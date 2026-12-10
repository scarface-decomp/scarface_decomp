// scarface_rumble.cpp: a plug-in (.asi) for Scarface: The World Is Yours, PC version 1.00.2 (US), that makes
// the game's own rumble reach Xbox pads (through XInput) and Sony's DualShock 4 and DualSense (through HID).
//
// The PC game works its rumble out every frame like the consoles do, but only hands it to DirectInput
// force feedback, which none of those pads offer by themselves. The rumble is kept in plain data:
//
//      0x00806BF0  the rumble playing: two pulse lengths and four strengths (see rumble_core.h)
//      0x00806C14  milliseconds into it
//      0x00806C1A  the script variable $g_DisableVibration      0x00806C1B  "off for now" (loading screens)
//      0x0080A2B0  the DirectInput outputs the game itself found (a non-empty one = the game already has a motor)
//
// This plug-in reads those from its own thread, picks the strengths the way the game's update at 0x0042D620
// does, and sends them to the pads. It changes no game code and no game data, and hooks nothing.
//
// Not part of the decompilation and not checked by the project's portal. The addresses and their meaning come
// from functions of the decompilation that match the game byte for byte: 0x0042D620 (the update), 0x0042CB10
// (start), 0x0042CB70 (stop), 0x0042CBD0 ($g_DisableVibration) and 0x0042F2F0 (the output list).
// Built and unit-tested (test_core.cpp), but NOT yet tried in the game or on a real pad. See README.md.
//
// Build as a 32-bit DLL and name it scarface_rumble.asi (see README.md). Plain C++, Win32 only, no run-time library.

#include "rumble_core.h"

using rumble::u8;
using rumble::u16;
using rumble::u32;

extern "C" {
    typedef void* HANDLE;
    typedef int BOOL;
    typedef unsigned long DWORD;
    struct MEMORY_BASIC_INFORMATION {
        void* BaseAddress; void* AllocationBase; DWORD AllocationProtect; unsigned int RegionSize;
        DWORD State; DWORD Protect; DWORD Type;
    };
    __declspec(dllimport) HANDLE __stdcall CreateThread(void* security, unsigned int stack, DWORD (__stdcall* start)(void*), void* parameter, DWORD flags, DWORD* id);
    __declspec(dllimport) BOOL __stdcall CloseHandle(HANDLE handle);
    __declspec(dllimport) void __stdcall Sleep(DWORD milliseconds);
    __declspec(dllimport) DWORD __stdcall GetTickCount();
    __declspec(dllimport) unsigned int __stdcall VirtualQuery(const void* address, MEMORY_BASIC_INFORMATION* info, unsigned int size);
    __declspec(dllimport) DWORD __stdcall GetModuleFileNameA(void* module, char* name, DWORD size);
    __declspec(dllimport) DWORD __stdcall GetPrivateProfileStringA(const char* section, const char* key, const char* fallback, char* out, DWORD size, const char* file);
    __declspec(dllimport) BOOL __stdcall DisableThreadLibraryCalls(void* module);
    __declspec(dllimport) HANDLE __stdcall CreateFileA(const char* name, DWORD access, DWORD share, void* security, DWORD creation, DWORD flags, HANDLE model);
    __declspec(dllimport) BOOL __stdcall WriteFile(HANDLE file, const void* data, DWORD bytes, DWORD* written, void* overlapped);
    __declspec(dllimport) DWORD __stdcall SetFilePointer(HANDLE file, long distance, long* high, DWORD method);
    __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
    __declspec(dllimport) void* __stdcall GetProcAddress(void* module, const char* name);
}

#ifndef SCARFACE_RUMBLE_TEST    // test_plugin.cpp builds this file on another system, with a run-time library
// The plug-in uses no C run-time library; the compiler only wants this symbol to exist when floats are used.
extern "C" int _fltused = 0;

// A compiler may turn a plain loop or a struct copy into a call to these two; with no run-time library they
// have to exist here.
extern "C" void* __cdecl memset(void* to, int value, unsigned int size);
extern "C" void* __cdecl memcpy(void* to, const void* from, unsigned int size);
#if defined(_MSC_VER) && !defined(__clang__)
#pragma function(memset, memcpy)
#endif
extern "C" void* __cdecl memset(void* to, int value, unsigned int size)
{
    volatile u8* p = (volatile u8*)to;
    while (size--) {
        *p++ = (u8)value;
    }
    return to;
}
extern "C" void* __cdecl memcpy(void* to, const void* from, unsigned int size)
{
    volatile u8* p = (volatile u8*)to;
    const u8* q = (const u8*)from;
    while (size--) {
        *p++ = *q++;
    }
    return to;
}
#endif

namespace {

// ---- Windows pieces this file needs, declared by hand -------------------------------------------------

HANDLE const kNoHandle = (HANDLE)(-1);
const DWORD MEM_COMMIT_ = 0x1000;
const DWORD PAGE_NOACCESS_ = 0x01;
const DWORD PAGE_GUARD_ = 0x100;
const DWORD GENERIC_READ_ = 0x80000000;
const DWORD GENERIC_WRITE_ = 0x40000000;
const DWORD FILE_SHARE_READ_WRITE_ = 0x3;
const DWORD CREATE_ALWAYS_ = 2;
const DWORD OPEN_EXISTING_ = 3;
const DWORD OPEN_ALWAYS_ = 4;

// xinput*.dll
struct XInputVibration { u16 leftMotor; u16 rightMotor; };     // left = the heavy motor, right = the light one
typedef DWORD (__stdcall* XInputSetStateFn)(DWORD pad, XInputVibration* vibration);

// hid.dll and setupapi.dll
struct Guid { u32 a; u16 b; u16 c; u8 d[8]; };
struct HidAttributes { DWORD size; u16 vendor; u16 product; u16 version; };
struct HidCaps { u16 usage; u16 usagePage; u16 inputBytes; u16 outputBytes; u16 featureBytes; u16 rest[27]; };
struct InterfaceData { DWORD size; Guid guid; DWORD flags; DWORD reserved; };
struct InterfaceDetail { DWORD size; char path[1]; };          // size is 5 for a 32-bit program
typedef void (__stdcall* HidGetGuidFn)(Guid* guid);
typedef u8 (__stdcall* HidGetAttributesFn)(HANDLE device, HidAttributes* attributes);
typedef u8 (__stdcall* HidGetPreparsedFn)(HANDLE device, void** data);
typedef u8 (__stdcall* HidFreePreparsedFn)(void* data);
typedef long (__stdcall* HidGetCapsFn)(void* data, HidCaps* caps);
typedef HANDLE (__stdcall* SetupGetDevsFn)(const Guid* guid, const char* enumerator, void* window, DWORD flags);
typedef BOOL (__stdcall* SetupEnumFn)(HANDLE set, void* info, const Guid* guid, DWORD index, InterfaceData* data);
typedef BOOL (__stdcall* SetupDetailFn)(HANDLE set, InterfaceData* data, InterfaceDetail* detail, DWORD size, DWORD* needed, void* info);
typedef BOOL (__stdcall* SetupDestroyFn)(HANDLE set);
const long HIDP_STATUS_SUCCESS_ = 0x00110000;

// The sizes Windows expects of these in a 32-bit program (the build stops here if one is off).
typedef char CheckGuid[(sizeof(void*) != 4 || sizeof(Guid) == 16) ? 1 : -1];
typedef char CheckAttributes[(sizeof(void*) != 4 || sizeof(HidAttributes) == 12) ? 1 : -1];
typedef char CheckCaps[sizeof(HidCaps) == 64 ? 1 : -1];
typedef char CheckInterface[(sizeof(void*) != 4 || sizeof(InterfaceData) == 28) ? 1 : -1];
typedef char CheckVibration[sizeof(XInputVibration) == 4 ? 1 : -1];
const DWORD DIGCF_PRESENT_AND_INTERFACE_ = 0x02 | 0x10;

// ---- the game (PC 1.00.2) ------------------------------------------------------------------------------

// Sixteen bytes from inside the game's rumble update (0x0042D620 + 8). They are there only in the version the
// addresses below belong to. The function's first bytes are left out so another plug-in's hook does not matter.
const u8* const kUpdateCode = (const u8*)0x0042D628;
const u8 kUpdateBytes[16] = { 0x0F, 0xBF, 0x40, 0x08, 0x53, 0x33, 0xDB, 0x85, 0xC0, 0x89, 0x44, 0x24, 0x0C, 0x0F, 0x8E, 0x05 };

struct GameRumble           // at 0x00806BF0
{
    int pulse1Ms;
    int pulse2Ms;
    float motor1Pulse1;
    float motor1Pulse2;
    float motor0Pulse1;
    float motor0Pulse2;
};
const GameRumble* const kRumble = (const GameRumble*)0x00806BF0;
const int* const kClock = (const int*)0x00806C14;
const u8* const kDisabled = (const u8*)0x00806C1A;
const u8* const kOffForNow = (const u8*)0x00806C1B;

// The outputs the game found for itself (filled by 0x0042F2F0): motors of DirectInput force-feedback devices.
struct GameOutput { const char* device; const char* name; void* controller; void* motor; };
struct GameOutputList { GameOutput** items; int field04; short count; };
GameOutputList* const* const kOutputs = (GameOutputList* const*)0x0080A2B0;

// ---- settings (scarface_rumble.ini) --------------------------------------------------------------------

enum { kOff = 0, kOn = 1, kAuto = 2 };
int gXInputMode = kAuto;
int gPlayStation = kOn;
int gPlayStationBluetooth = kOff;
int gStrength = 100;        // percent
int gSwapMotors = 0;
int gLog = 1;

// ---- state ----------------------------------------------------------------------------------------------

void* gModule = 0;
char gPath[600];            // the plug-in's own path; its ending is swapped for .ini and .log
int gPathLength = 0;
bool gLogStarted = false;
int gLogLines = 0;

XInputSetStateFn gXInputSetState = 0;
struct XPad { bool connected; bool sent; u16 heavy; u16 light; DWORD retryAt; DWORD sentAt; };
XPad gXPads[4];
bool gXInputActive = false;

HidGetGuidFn gHidGetGuid = 0;
HidGetAttributesFn gHidGetAttributes = 0;
HidGetPreparsedFn gHidGetPreparsed = 0;
HidFreePreparsedFn gHidFreePreparsed = 0;
HidGetCapsFn gHidGetCaps = 0;
SetupGetDevsFn gSetupGetDevs = 0;
SetupEnumFn gSetupEnum = 0;
SetupDetailFn gSetupDetail = 0;
SetupDestroyFn gSetupDestroy = 0;

enum { kMaxPads = 4, kPathSize = 400 };
struct SonyPad
{
    HANDLE handle;          // 0 = free slot
    rumble::PadKind kind;
    bool bluetooth;
    bool sent;
    u8 heavy;
    u8 light;
    u16 outputBytes;
    DWORD sentAt;
    char path[kPathSize];
};
SonyPad gSonyPads[kMaxPads];
union { InterfaceDetail detail; char room[4 + 600]; } gDetail;     // room for one device path from Windows
bool gBluetoothNoted = false;
u8 gPacket[1024];           // one packet, padded to the size the device asks for

// ---- small helpers --------------------------------------------------------------------------------------

int Length(const char* text)
{
    int n = 0;
    while (text[n]) {
        n++;
    }
    return n;
}

char Lower(char c)
{
    return (c >= 'A' && c <= 'Z') ? (char)(c + 32) : c;
}

bool SameText(const char* a, const char* b)
{
    while (*a && Lower(*a) == Lower(*b)) {
        a++;
        b++;
    }
    return *a == *b;
}

// Text for one log line, built piece by piece.
struct Line
{
    char text[300];
    int used;
    Line() : used(0) {}
    Line& operator<<(const char* piece)
    {
        while (*piece && used < (int)sizeof(text) - 3) {
            text[used++] = *piece++;
        }
        return *this;
    }
    Line& operator<<(int number)
    {
        char digits[12];
        int count = 0;
        unsigned int value = number < 0 ? (unsigned int)(-number) : (unsigned int)number;
        do {
            digits[count++] = (char)('0' + value % 10);
            value /= 10;
        } while (value);
        if (number < 0) {
            digits[count++] = '-';
        }
        while (count && used < (int)sizeof(text) - 3) {
            text[used++] = digits[--count];
        }
        return *this;
    }
};

// Puts a three-letter ending on the plug-in's own path ("...\scarface_rumble." + "ini").
const char* PathWith(const char* ending)
{
    for (int i = 0; i < 4; i++) {
        gPath[gPathLength + i] = ending[i];
    }
    return gPath;
}

// Adds a line to scarface_rumble.log. The file starts again each time the game starts and stops growing
// after 400 lines.
void Log(Line& line)
{
    if (!gLog || !gPathLength || gLogLines >= 400) {
        return;
    }
    gLogLines++;
    if (gLogLines == 400) {
        line.used = 0;
        line << "(no more lines are written this session)";
    }
    line.text[line.used++] = '\r';
    line.text[line.used++] = '\n';
    HANDLE file = CreateFileA(PathWith("log"), GENERIC_WRITE_, FILE_SHARE_READ_WRITE_, 0, gLogStarted ? OPEN_ALWAYS_ : CREATE_ALWAYS_, 0, 0);
    if (file == kNoHandle) {
        return;
    }
    gLogStarted = true;
    SetFilePointer(file, 0, 0, 2);      // to the end
    DWORD written = 0;
    WriteFile(file, line.text, (DWORD)line.used, &written, 0);
    CloseHandle(file);
}

void Log(const char* text)
{
    Line line;
    line << text;
    Log(line);
}

// True when the bytes at an address can be read in this process.
bool Readable(const void* address, unsigned int size)
{
    MEMORY_BASIC_INFORMATION info;
    if (!address || VirtualQuery(address, &info, sizeof(info)) != sizeof(info)) {
        return false;
    }
    if (info.State != MEM_COMMIT_ || (info.Protect & (PAGE_NOACCESS_ | PAGE_GUARD_)) || !(info.Protect & 0xFF)) {
        return false;
    }
    unsigned int left = (unsigned int)info.RegionSize - (unsigned int)((const u8*)address - (const u8*)info.BaseAddress);
    return size <= left;
}

// ---- settings -------------------------------------------------------------------------------------------

// One setting: a whole number, or the word "auto" where that is allowed.
int Setting(const char* key, int fallback, bool autoAllowed)
{
    char text[32];
    text[0] = 0;
    GetPrivateProfileStringA("Rumble", key, "", text, sizeof(text), PathWith("ini"));
    const char* p = text;
    while (*p == ' ' || *p == '\t') {
        p++;
    }
    if (autoAllowed && Lower(p[0]) == 'a') {
        return kAuto;
    }
    if (*p < '0' || *p > '9') {
        return fallback;
    }
    int value = 0;
    while (*p >= '0' && *p <= '9' && value < 100000) {
        value = value * 10 + (*p - '0');
        p++;
    }
    return value;
}

void ReadSettings()
{
    gLog = Setting("Log", 1, false) != 0;
    gXInputMode = Setting("XInput", kAuto, true);
    if (gXInputMode > kAuto) {
        gXInputMode = kOn;
    }
    gPlayStation = Setting("PlayStation", 1, false) != 0;
    gPlayStationBluetooth = Setting("PlayStationBluetooth", 0, false) != 0;
    gStrength = Setting("Strength", 100, false);
    if (gStrength > 200) {
        gStrength = 200;
    }
    gSwapMotors = Setting("SwapMotors", 0, false) != 0;
}

// ---- the game's side ------------------------------------------------------------------------------------

// True once the game's code is in memory and is the version this plug-in knows.
bool GameIsThere()
{
    if (!Readable(kUpdateCode, sizeof(kUpdateBytes)) || !Readable(kRumble, 0x2C) || !Readable(kOutputs, 4)) {
        return false;
    }
    for (unsigned int i = 0; i < sizeof(kUpdateBytes); i++) {
        if (kUpdateCode[i] != kUpdateBytes[i]) {
            return false;
        }
    }
    return true;
}

// How many motors the game found for itself through DirectInput. (Xidi, if installed, shows an Xbox pad to
// the game as such a device and passes the game's force feedback on to the pad.)
int GameMotors()
{
    GameOutputList* list = *kOutputs;
    if (!Readable(list, sizeof(GameOutputList))) {
        return 0;
    }
    int count = list->count;
    GameOutput** items = list->items;
    if (count <= 0 || count > 64 || !Readable(items, (unsigned int)count * sizeof(GameOutput*))) {
        return 0;
    }
    int motors = 0;
    for (int i = 0; i < count; i++) {
        GameOutput* output = items[i];
        if (Readable(output, sizeof(GameOutput)) && output->controller && output->motor) {
            motors++;
        }
    }
    return motors;
}

// ---- Xbox pads (XInput) ---------------------------------------------------------------------------------

void LoadXInput()
{
    static const char* const names[3] = { "xinput1_4.dll", "xinput1_3.dll", "xinput9_1_0.dll" };
    for (int i = 0; i < 3 && !gXInputSetState; i++) {
        void* library = LoadLibraryA(names[i]);
        if (library) {
            gXInputSetState = (XInputSetStateFn)GetProcAddress(library, "XInputSetState");
            if (gXInputSetState) {
                Line line;
                line << "XInput: using " << names[i];
                Log(line);
            }
        }
    }
    if (!gXInputSetState) {
        Log("XInput: no xinput DLL found on this computer; Xbox pads are left alone");
    }
}

// Sends the two strengths to every connected Xbox pad that does not have them yet. A pad that is not there
// is tried again every two seconds, so one plugged in later starts working by itself.
void SendXInput(u16 heavy, u16 light, DWORD now)
{
    if (!gXInputSetState) {
        return;
    }
    for (DWORD i = 0; i < 4; i++) {
        XPad& pad = gXPads[i];
        if (!pad.connected && (int)(now - pad.retryAt) < 0) {
            continue;
        }
        bool nonZero = heavy || light;
        if (pad.connected && pad.sent && pad.heavy == heavy && pad.light == light && !(nonZero && now - pad.sentAt >= 500)) {
            continue;
        }
        XInputVibration vibration;
        vibration.leftMotor = heavy;
        vibration.rightMotor = light;
        if (gXInputSetState(i, &vibration) == 0) {
            if (!pad.connected) {
                Line line;
                line << "XInput: pad " << (int)i + 1 << " connected";
                Log(line);
            }
            pad.connected = true;
            pad.sent = true;
            pad.heavy = heavy;
            pad.light = light;
            pad.sentAt = now;
        } else {
            if (pad.connected) {
                Line line;
                line << "XInput: pad " << (int)i + 1 << " gone";
                Log(line);
            }
            pad.connected = false;
            pad.sent = false;
            pad.retryAt = now + 2000;
        }
    }
}

// ---- DualShock 4 and DualSense (HID) --------------------------------------------------------------------

void LoadHid()
{
    void* hid = LoadLibraryA("hid.dll");
    void* setup = LoadLibraryA("setupapi.dll");
    if (hid && setup) {
        gHidGetGuid = (HidGetGuidFn)GetProcAddress(hid, "HidD_GetHidGuid");
        gHidGetAttributes = (HidGetAttributesFn)GetProcAddress(hid, "HidD_GetAttributes");
        gHidGetPreparsed = (HidGetPreparsedFn)GetProcAddress(hid, "HidD_GetPreparsedData");
        gHidFreePreparsed = (HidFreePreparsedFn)GetProcAddress(hid, "HidD_FreePreparsedData");
        gHidGetCaps = (HidGetCapsFn)GetProcAddress(hid, "HidP_GetCaps");
        gSetupGetDevs = (SetupGetDevsFn)GetProcAddress(setup, "SetupDiGetClassDevsA");
        gSetupEnum = (SetupEnumFn)GetProcAddress(setup, "SetupDiEnumDeviceInterfaces");
        gSetupDetail = (SetupDetailFn)GetProcAddress(setup, "SetupDiGetDeviceInterfaceDetailA");
        gSetupDestroy = (SetupDestroyFn)GetProcAddress(setup, "SetupDiDestroyDeviceInfoList");
    }
    if (!gHidGetGuid || !gHidGetAttributes || !gHidGetPreparsed || !gHidFreePreparsed || !gHidGetCaps
        || !gSetupGetDevs || !gSetupEnum || !gSetupDetail || !gSetupDestroy) {
        gHidGetGuid = 0;
        Log("PlayStation: hid.dll or setupapi.dll could not be used; DualShock 4 and DualSense pads are left alone");
    }
}

const char* KindName(const SonyPad& pad)
{
    if (pad.kind == rumble::kDs4) {
        return pad.bluetooth ? "DualShock 4 (Bluetooth)" : "DualShock 4 (USB)";
    }
    return pad.bluetooth ? "DualSense (Bluetooth)" : "DualSense (USB)";
}

void ClosePad(SonyPad& pad, const char* why)
{
    Line line;
    line << "PlayStation: " << KindName(pad) << " " << why;
    Log(line);
    CloseHandle(pad.handle);
    pad.handle = 0;
}

// Opens one device Windows listed, if it is a Sony pad this plug-in knows and is not open already.
void TryPad(const char* path)
{
    rumble::PadKind kind = rumble::KindFromPath(path);
    if (kind == rumble::kNotAPad || Length(path) >= kPathSize) {
        return;
    }
    // A Sony pad on Bluetooth changes the way it reports its buttons and sticks once it is sent a rumble
    // packet, and stays that way until it is switched off. A game that reads the pad through DirectInput,
    // as this one does, then no longer sees its buttons. So Bluetooth pads are not touched unless asked for.
    if (!gPlayStationBluetooth && rumble::PathIsBluetooth(path)) {
        if (!gBluetoothNoted) {
            gBluetoothNoted = true;
            Log("PlayStation: a pad on Bluetooth was found and left alone (PlayStationBluetooth = 0). See README.md before switching that on; a USB cable needs no setting");
        }
        return;
    }
    SonyPad* slot = 0;
    for (int i = 0; i < kMaxPads; i++) {
        if (gSonyPads[i].handle) {
            if (SameText(gSonyPads[i].path, path)) {
                return;
            }
        } else if (!slot) {
            slot = &gSonyPads[i];
        }
    }
    if (!slot) {
        return;
    }
    HANDLE handle = CreateFileA(path, GENERIC_READ_ | GENERIC_WRITE_, FILE_SHARE_READ_WRITE_, 0, OPEN_EXISTING_, 0, 0);
    if (handle == kNoHandle) {
        handle = CreateFileA(path, GENERIC_WRITE_, FILE_SHARE_READ_WRITE_, 0, OPEN_EXISTING_, 0, 0);
    }
    if (handle == kNoHandle || !handle) {
        return;     // in use by a program that keeps it to itself (DS4Windows can), or just unplugged
    }
    HidAttributes attributes;
    attributes.size = sizeof(attributes);
    attributes.vendor = 0;
    attributes.product = 0;
    attributes.version = 0;
    HidCaps caps;
    caps.inputBytes = 0;
    caps.outputBytes = 0;
    void* parsed = 0;
    bool good = gHidGetAttributes(handle, &attributes) && rumble::KindOf(attributes.vendor, attributes.product) == kind
        && gHidGetPreparsed(handle, &parsed) && parsed;
    if (good) {
        good = gHidGetCaps(parsed, &caps) == HIDP_STATUS_SUCCESS_ && caps.outputBytes != 0;
        gHidFreePreparsed(parsed);
    }
    if (!good) {
        CloseHandle(handle);
        return;
    }
    bool bluetooth = rumble::IsBluetooth(caps.inputBytes);
    if (bluetooth && !gPlayStationBluetooth) {      // Bluetooth after all, though the path did not say so
        CloseHandle(handle);
        return;
    }
    slot->handle = handle;
    slot->kind = kind;
    slot->bluetooth = bluetooth;
    slot->sent = false;
    slot->heavy = 0;
    slot->light = 0;
    slot->outputBytes = caps.outputBytes;
    slot->sentAt = 0;
    int length = Length(path);
    for (int at = 0; at <= length; at++) {
        slot->path[at] = path[at];
    }
    Line line;
    line << "PlayStation: " << KindName(*slot) << " connected";
    Log(line);
}

// Looks through the HID devices Windows has right now for Sony pads. Only a path with Sony's vendor number
// and one of the known pads' product numbers in it is opened; every other device is left untouched.
void FindSonyPads()
{
    if (!gHidGetGuid) {
        return;
    }
    Guid guid;
    gHidGetGuid(&guid);
    HANDLE set = gSetupGetDevs(&guid, 0, 0, DIGCF_PRESENT_AND_INTERFACE_);
    if (set == kNoHandle) {
        return;
    }
    for (DWORD index = 0; index < 512; index++) {
        InterfaceData data;
        data.size = sizeof(data);
        if (!gSetupEnum(set, 0, &guid, index, &data)) {
            break;
        }
        gDetail.detail.size = 5;
        DWORD needed = 0;
        if (gSetupDetail(set, &data, &gDetail.detail, sizeof(gDetail.room) - 1, &needed, 0)) {
            gDetail.room[sizeof(gDetail.room) - 1] = 0;
            TryPad(gDetail.detail.path);
        }
    }
    gSetupDestroy(set);
}

// Sends the two strengths to every open Sony pad that does not have them yet.
void SendSony(u8 heavy, u8 light, DWORD now)
{
    for (int i = 0; i < kMaxPads; i++) {
        SonyPad& pad = gSonyPads[i];
        if (!pad.handle) {
            continue;
        }
        bool nonZero = heavy || light;
        if (pad.sent && pad.heavy == heavy && pad.light == light && !(nonZero && now - pad.sentAt >= 500)) {
            continue;
        }
        u32 size = rumble::Packet(gPacket, pad.kind, pad.bluetooth, heavy, light);
        u32 whole = pad.outputBytes;        // Windows wants a write as long as the device's longest report
        if (whole > sizeof(gPacket)) {
            whole = sizeof(gPacket);
        }
        if (whole < size) {
            whole = size;
        }
        for (u32 at = size; at < whole; at++) {
            gPacket[at] = 0;
        }
        DWORD written = 0;
        if (!WriteFile(pad.handle, gPacket, whole, &written, 0)) {
            ClosePad(pad, "gone");
            continue;
        }
        pad.sent = true;
        pad.heavy = heavy;
        pad.light = light;
        pad.sentAt = now;
    }
}

// ---- the plug-in's thread -------------------------------------------------------------------------------

void StopEverything(DWORD now)
{
    if (gXInputActive) {
        SendXInput(0, 0, now);
    }
    SendSony(0, 0, now);
}

DWORD __stdcall Run(void*)
{
    gPathLength = (int)GetModuleFileNameA(gModule, gPath, sizeof(gPath) - 8);
    while (gPathLength > 0 && gPath[gPathLength - 1] != '.') {
        gPathLength--;
    }
    ReadSettings();
    Log("scarface_rumble plug-in started");

    // The game's code may still be unpacking when plug-ins load: give it half a minute.
    bool there = false;
    for (int tries = 0; tries < 300 && !there; tries++) {
        there = GameIsThere();
        if (!there) {
            Sleep(100);
        }
    }
    if (!there) {
        Log("this is not the PC game version 1.00.2 the plug-in knows (the rumble update at 0x0042D620 is different): doing nothing");
        return 0;
    }
    {
        Line line;
        line << "settings: XInput " << (gXInputMode == kAuto ? "auto" : gXInputMode ? "1" : "0") << ", PlayStation " << gPlayStation
             << ", PlayStationBluetooth " << gPlayStationBluetooth
             << ", Strength " << gStrength << ", SwapMotors " << gSwapMotors;
        Log(line);
    }
    if (gXInputMode != kOff) {
        LoadXInput();
    }
    if (gPlayStation) {
        LoadHid();
    }

    DWORD start = GetTickCount();
    DWORD checkedAt = start - 60000;
    DWORD scannedAt = start - 60000;
    DWORD clockMovedAt = start;
    int lastClock = *kClock;
    int lastMotors = -1;
    int lastDisabled = -1;
    int reported = 0;
    bool wasNonZero = false;
    bool frozenLogged = false;

    for (;;) {
        DWORD now = GetTickCount();

        // Once a second: does the game drive a motor itself? Then XInput = auto stays out of the way.
        if (now - checkedAt >= 1000) {
            checkedAt = now;
            int motors = GameMotors();
            bool active = gXInputSetState && (gXInputMode == kOn || (gXInputMode == kAuto && motors == 0));
            if (motors != lastMotors) {
                lastMotors = motors;
                Line line;
                if (motors) {
                    line << "the game has " << motors << " rumble motor(s) of its own through DirectInput (a force-feedback device, or Xidi passing an Xbox pad on)";
                } else {
                    line << "the game has no rumble motor of its own";
                }
                Log(line);
                if (gXInputSetState) {
                    Log(active ? "XInput: this plug-in drives the Xbox pads" : gXInputMode == kAuto
                        ? "XInput: left to the game (XInput = auto). If an Xbox pad stays still, set XInput = 1 in scarface_rumble.ini"
                        : "XInput: off");
                }
            }
            if (gXInputActive && !active) {
                SendXInput(0, 0, now);
            }
            gXInputActive = active;
        }

        // Every three seconds: any Sony pad plugged in since?
        if (gPlayStation && now - scannedAt >= 3000) {
            scannedAt = now;
            FindSonyPads();
        }

        rumble::GameState state;
        state.pulse1Ms = kRumble->pulse1Ms;
        state.pulse2Ms = kRumble->pulse2Ms;
        state.motor1Pulse1 = kRumble->motor1Pulse1;
        state.motor1Pulse2 = kRumble->motor1Pulse2;
        state.motor0Pulse1 = kRumble->motor0Pulse1;
        state.motor0Pulse2 = kRumble->motor0Pulse2;
        state.clock = *kClock;
        state.disabled = *kDisabled != 0;
        state.offForNow = *kOffForNow != 0;
        rumble::Gains gains = rumble::Select(state);

        if ((int)state.disabled != lastDisabled) {
            lastDisabled = state.disabled;
            Log(state.disabled ? "vibration is switched off in the game ($g_DisableVibration): nothing will rumble until it is switched on"
                               : "vibration is switched on in the game");
        }

        // The game moves its rumble clock every frame. If a rumble is on and the clock stands still for half a
        // second, the game is not running its frames (stuck, crashed, or sitting in a message box): stop the
        // motors until it goes on.
        bool wanted = gains.motor0 > 0.0f || gains.motor1 > 0.0f;
        if (state.clock != lastClock || !wanted) {
            lastClock = state.clock;
            clockMovedAt = now;
        }
        bool frozen = now - clockMovedAt >= 500;
        if (frozen) {
            gains.motor0 = 0.0f;
            gains.motor1 = 0.0f;
            if (!frozenLogged) {
                frozenLogged = true;
                Log("the game stopped running its frames in the middle of a rumble: motors stopped until it goes on");
            }
        }

        // The game's motor "0" is taken to be the heavy one and "1" the light one; SwapMotors turns that round.
        float heavyGain = gSwapMotors ? gains.motor1 : gains.motor0;
        float lightGain = gSwapMotors ? gains.motor0 : gains.motor1;

        bool nonZero = heavyGain > 0.0f || lightGain > 0.0f;
        if (nonZero && !wasNonZero && reported < 8) {
            reported++;
            Line line;
            line << "the game asked for rumble: heavy " << (int)rumble::Scale(heavyGain, 100, 100) << "%, light "
                 << (int)rumble::Scale(lightGain, 100, 100) << "% (pulses of " << state.pulse1Ms << " and " << state.pulse2Ms << " ms)";
            Log(line);
        }
        wasNonZero = nonZero;

        if (gXInputActive) {
            SendXInput((u16)rumble::Scale(heavyGain, gStrength, 65535), (u16)rumble::Scale(lightGain, gStrength, 65535), now);
        }
        SendSony((u8)rumble::Scale(heavyGain, gStrength, 255), (u8)rumble::Scale(lightGain, gStrength, 255), now);

        Sleep(8);
    }
}

}

extern "C" BOOL __stdcall DllMain(void* module, DWORD reason, void*)
{
    if (reason == 1) {      // DLL_PROCESS_ATTACH
        gModule = module;
        DisableThreadLibraryCalls(module);
        HANDLE thread = CreateThread(0, 0, Run, 0, 0, 0);
        if (thread) {
            CloseHandle(thread);
        }
    } else if (reason == 0) {       // DLL_PROCESS_DETACH: the game is closing; do not leave a motor running
        gLog = 0;
        StopEverything(GetTickCount());
    }
    return 1;
}
