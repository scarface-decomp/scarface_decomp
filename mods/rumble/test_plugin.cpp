// test_plugin.cpp: runs the whole plug-in (scarface_rumble.cpp) on a computer without Windows, the game or a pad.
//
// Everything the plug-in asks Windows for is a stand-in written here: the clock, the ini file, the log file,
// XInput with pads that come and go, and the HID device list with a DualShock 4 and a DualSense on USB, a DualSense
// Edge on Bluetooth and a mouse. The game's rumble data is put at the addresses the PC game keeps it at, and a few
// lines below step it the way the game's update (0x0042D620) does. The test then plays a session and checks
// what the plug-in sent to which pad and when.
//
// It shows the plug-in's own logic holds together. It cannot show that a real pad accepts the packets.
//
//     c++ -std=c++11 -DSCARFACE_RUMBLE_TEST -o test_plugin test_plugin.cpp && ./test_plugin && ./test_plugin swap
//
// Needs a 64-bit Linux or similar (it maps memory at the game's addresses).

#include <setjmp.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <string>
#include <vector>
#include <sys/mman.h>

#define __declspec(x)
#define __stdcall
#define __cdecl
#include "scarface_rumble.cpp"

static int failures = 0;
#define CHECK(what) do { if (!(what)) { printf("FAILED line %d: %s\n", __LINE__, #what); failures++; } } while (0)

// ---- the pretend computer ---------------------------------------------------------------------------------

static DWORD gNow = 1000000;            // the clock, in milliseconds
static DWORD gStart = 0;
static bool gSwapRun = false;
static jmp_buf gDone;
static std::string gLogText;
static std::vector<std::string> gOpened;    // every device path the plug-in opened

static char gLogHandle, gSetHandle;
struct FakeDevice { const char* path; u16 vendor, product, inputBytes, outputBytes; bool present; int opens; };
enum { kDevices = 4 };
static FakeDevice gDevices[kDevices] = {
    { "\\\\?\\hid#vid_046d&pid_c077#7&1&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}", 0x046D, 0xC077, 8, 0, true, 0 },
    { "\\\\?\\hid#vid_054c&pid_09cc&mi_03#8&1b5f6b4&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}", 0x054C, 0x09CC, 64, 32, true, 0 },
    { "\\\\?\\hid#{00001124-0000-1000-8000-00805f9b34fb}_vid&0002054c_pid&0df2#9&2b5a03a&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}", 0x054C, 0x0DF2, 78, 547, true, 0 },
    { "\\\\?\\HID#VID_054C&PID_0CE6&MI_03#9&aa&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}", 0x054C, 0x0CE6, 64, 48, true, 0 },
};
static bool gXPadThere[4] = { true, false, false, false };

struct Sent { DWORD at; int device; int heavy; int light; std::vector<u8> bytes; };   // device 0..3 = XInput pad, 10+n = gDevices[n]
static std::vector<Sent> gSent;

// ---- the pretend game -------------------------------------------------------------------------------------

struct GameData { GameRumble rumble; };
static GameRumble* const game = (GameRumble*)0x00806BF0;
static int* const gameClock = (int*)0x00806C14;
static u8* const gameLoop = (u8*)0x00806C18;
static u8* const gamePlaying = (u8*)0x00806C19;
static u8* const gameDisabled = (u8*)0x00806C1A;
static bool gGameRuns = true;
static GameOutput gOutput = { "Joystick0", "0", (void*)1, (void*)1 };
static GameOutput* gOutputItems[1] = { &gOutput };
static GameOutputList gOutputList = { gOutputItems, 0, 0 };

static void Map(unsigned long address)
{
    void* got = mmap((void*)address, 0x1000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED_NOREPLACE, -1, 0);
    if (got != (void*)address) {
        printf("cannot map memory at 0x%08lX on this system\n", address);
        exit(2);
    }
}

static void StartRumble(int p1, int p2, float m0p1, float m0p2, float m1p1, float m1p2, bool loop)     // as 0x0042CB10
{
    *gameLoop = loop;
    game->pulse1Ms = p1; game->pulse2Ms = p2;
    game->motor1Pulse1 = m1p1; game->motor1Pulse2 = m1p2; game->motor0Pulse1 = m0p1; game->motor0Pulse2 = m0p2;
    *gamePlaying = 1;
    *gameClock = 0;
}

static void StopRumble()        // as 0x0042CB70
{
    *gameClock = 0; *gamePlaying = 0;
    game->motor1Pulse1 = 0; game->motor0Pulse1 = 0; game->motor1Pulse2 = 0; game->motor0Pulse2 = 0;
}

static void GameFrame(int elapsed)      // the clock part of 0x0042D620
{
    *gameClock += elapsed;
    if (*gameClock > game->pulse1Ms + game->pulse2Ms) {
        *gameClock = 0;
        if (!*gameLoop) {
            StopRumble();
        }
    }
}

// What happens when, in milliseconds since the plug-in started.
static void Step(DWORD from, DWORD to)
{
#define AT(t) if (from < (DWORD)(t) && (DWORD)(t) <= to)
    AT(300) memcpy((void*)0x0042D628, kUpdateBytes, sizeof(kUpdateBytes));          // the game's code appears
    AT(1000) StartRumble(100, 200, 1.0f, 0.0f, 0.25f, 0.5f, false);
    AT(2000) StartRumble(1000, 1000, 0.5f, 0.5f, 0.5f, 0.5f, true);
    AT(2500) *gameDisabled = 1;
    AT(2700) *gameDisabled = 0;
    AT(3000) gGameRuns = false;
    AT(4000) gGameRuns = true;
    AT(4500) gOutputList.count = 1;                 // the game now has a motor of its own
    AT(5000) gXPadThere[1] = true;
    AT(5500) gDevices[1].present = false;           // the DualShock 4 is unplugged
    AT(6000) gDevices[1].present = true;
    AT(7500) StopRumble();
    AT(8000) longjmp(gDone, 1);
#undef AT
}

// ---- stand-ins for Windows --------------------------------------------------------------------------------

extern "C" {

DWORD GetTickCount() { return gNow; }

void Sleep(DWORD milliseconds)
{
    for (DWORD i = 0; i < milliseconds; i += 8) {       // the game runs a frame every 8 ms
        DWORD before = gNow - gStart;
        gNow += 8;
        if (gGameRuns && memcmp((void*)0x0042D628, kUpdateBytes, 16) == 0) {
            GameFrame(8);
        }
        Step(before, gNow - gStart);
    }
}

unsigned int VirtualQuery(const void* address, MEMORY_BASIC_INFORMATION* info, unsigned int size)
{
    unsigned long a = (unsigned long)address & ~0xFFFul;
    bool ours = a == 0x0042D000 || a == 0x00806000 || a == 0x0080A000 || address == &gOutputList || address == gOutputItems || address == &gOutput;
    info->BaseAddress = ours && a > 0x00900000 ? (void*)address : (void*)a;
    info->RegionSize = 0x1000;
    info->State = ours ? 0x1000 : 0x10000;
    info->Protect = ours ? 0x04 : 0;
    return size;
}

DWORD GetModuleFileNameA(void*, char* name, DWORD) { strcpy(name, "C:\\Game\\scarface_rumble.asi"); return strlen(name); }

DWORD GetPrivateProfileStringA(const char* section, const char* key, const char* fallback, char* out, DWORD, const char* file)
{
    CHECK(!strcmp(section, "Rumble") && !strcmp(file, "C:\\Game\\scarface_rumble.ini"));
    const char* value = fallback;
    if (gSwapRun) {
        if (!strcmp(key, "XInput")) value = "1";
        if (!strcmp(key, "PlayStation")) value = " 1";
        if (!strcmp(key, "PlayStationBluetooth")) value = "1";
        if (!strcmp(key, "Strength")) value = "50";
        if (!strcmp(key, "SwapMotors")) value = "1";
    } else if (!strcmp(key, "XInput")) {
        value = "Auto";
    }
    strcpy(out, value);
    return strlen(out);
}

BOOL DisableThreadLibraryCalls(void*) { return 1; }
HANDLE CreateThread(void*, unsigned int, DWORD (*)(void*), void*, DWORD, DWORD*) { return 0; }
BOOL CloseHandle(HANDLE) { return 1; }
DWORD SetFilePointer(HANDLE, long, long*, DWORD) { return 0; }

HANDLE CreateFileA(const char* name, DWORD, DWORD, void*, DWORD creation, DWORD, HANDLE)
{
    if (!strcmp(name, "C:\\Game\\scarface_rumble.log")) {
        if (creation == 2) {
            gLogText.clear();
        }
        return &gLogHandle;
    }
    gOpened.push_back(name);
    for (int i = 0; i < kDevices; i++) {
        if (!strcmp(name, gDevices[i].path) && gDevices[i].present) {
            gDevices[i].opens++;
            return &gDevices[i];
        }
    }
    return (HANDLE)(-1);
}

BOOL WriteFile(HANDLE file, const void* data, DWORD bytes, DWORD* written, void*)
{
    if (file == &gLogHandle) {
        gLogText.append((const char*)data, bytes);
        *written = bytes;
        return 1;
    }
    for (int i = 0; i < kDevices; i++) {
        if (file == &gDevices[i]) {
            if (!gDevices[i].present) {
                return 0;
            }
            const u8* p = (const u8*)data;
            Sent sent;
            sent.at = gNow - gStart;
            sent.device = 10 + i;
            sent.bytes.assign(p, p + bytes);
            bool usbDualSense = gDevices[i].product == 0x0CE6;
            sent.light = usbDualSense ? p[3] : p[4];
            sent.heavy = usbDualSense ? p[4] : p[5];
            gSent.push_back(sent);
            *written = bytes;
            return 1;
        }
    }
    CHECK(!"a write to something that was never opened");
    return 0;
}

}

static DWORD FakeXInputSetState(DWORD pad, XInputVibration* vibration)
{
    if (pad >= 4 || !gXPadThere[pad]) {
        return 1167;
    }
    Sent sent;
    sent.at = gNow - gStart;
    sent.device = (int)pad;
    sent.heavy = vibration->leftMotor;
    sent.light = vibration->rightMotor;
    gSent.push_back(sent);
    return 0;
}
static void FakeGetGuid(Guid* guid) { memset(guid, 0x44, sizeof(*guid)); }
static u8 FakeGetAttributes(HANDLE device, HidAttributes* a) { FakeDevice* d = (FakeDevice*)device; a->vendor = d->vendor; a->product = d->product; return 1; }
static u8 FakeGetPreparsed(HANDLE device, void** data) { *data = device; return 1; }
static u8 FakeFreePreparsed(void*) { return 1; }
static long FakeGetCaps(void* data, HidCaps* caps) { FakeDevice* d = (FakeDevice*)data; caps->inputBytes = d->inputBytes; caps->outputBytes = d->outputBytes; return 0x00110000; }
static HANDLE FakeGetDevs(const Guid*, const char*, void*, DWORD flags) { CHECK(flags == 0x12); return &gSetHandle; }
static BOOL FakeEnum(HANDLE, void*, const Guid*, DWORD index, InterfaceData* data)
{
    DWORD seen = 0;
    for (int i = 0; i < kDevices; i++) {
        if (gDevices[i].present && seen++ == index) {
            data->reserved = i;
            return 1;
        }
    }
    return 0;
}
static BOOL FakeDetail(HANDLE, InterfaceData* data, InterfaceDetail* detail, DWORD size, DWORD*, void*)
{
    CHECK(detail->size == 5 && size > strlen(gDevices[data->reserved].path));
    strcpy(detail->path, gDevices[data->reserved].path);
    return 1;
}
static BOOL FakeDestroy(HANDLE) { return 1; }

extern "C" {
void* LoadLibraryA(const char* name)
{
    if (!strcmp(name, "xinput1_4.dll")) return 0;       // as on Windows 7
    return (void*)name;
}
void* GetProcAddress(void* module, const char* name)
{
    const char* library = (const char*)module;
    if (!strcmp(library, "xinput1_3.dll") && !strcmp(name, "XInputSetState")) return (void*)FakeXInputSetState;
    if (!strcmp(library, "hid.dll")) {
        if (!strcmp(name, "HidD_GetHidGuid")) return (void*)FakeGetGuid;
        if (!strcmp(name, "HidD_GetAttributes")) return (void*)FakeGetAttributes;
        if (!strcmp(name, "HidD_GetPreparsedData")) return (void*)FakeGetPreparsed;
        if (!strcmp(name, "HidD_FreePreparsedData")) return (void*)FakeFreePreparsed;
        if (!strcmp(name, "HidP_GetCaps")) return (void*)FakeGetCaps;
    }
    if (!strcmp(library, "setupapi.dll")) {
        if (!strcmp(name, "SetupDiGetClassDevsA")) return (void*)FakeGetDevs;
        if (!strcmp(name, "SetupDiEnumDeviceInterfaces")) return (void*)FakeEnum;
        if (!strcmp(name, "SetupDiGetDeviceInterfaceDetailA")) return (void*)FakeDetail;
        if (!strcmp(name, "SetupDiDestroyDeviceInfoList")) return (void*)FakeDestroy;
    }
    return 0;
}
}

// ---- looking at what was sent -----------------------------------------------------------------------------

// What a device was last told at or before a moment (-1, -1 if nothing yet).
static void StateAt(int device, DWORD at, int* heavy, int* light)
{
    *heavy = -1; *light = -1;
    for (size_t i = 0; i < gSent.size(); i++) {
        if (gSent[i].device == device && gSent[i].at <= at) {
            *heavy = gSent[i].heavy; *light = gSent[i].light;
        }
    }
}
static bool Is(int device, DWORD at, int heavy, int light)
{
    int h, l;
    StateAt(device, at, &h, &l);
    if (h != heavy || l != light) {
        printf("  device %d at %lu ms: heavy %d light %d, expected %d %d\n", device, (unsigned long)at, h, l, heavy, light);
    }
    return h == heavy && l == light;
}
static int CountBetween(int device, DWORD from, DWORD to)
{
    int n = 0;
    for (size_t i = 0; i < gSent.size(); i++) {
        n += gSent[i].device == device && gSent[i].at > from && gSent[i].at <= to;
    }
    return n;
}
static bool Logged(const char* text) { return gLogText.find(text) != std::string::npos; }

int main(int argc, char** argv)
{
    gSwapRun = argc > 1 && !strcmp(argv[1], "swap");
    Map(0x0042D000);
    Map(0x00806000);
    Map(0x0080A000);
    *(GameOutputList**)0x0080A2B0 = &gOutputList;
    gStart = gNow;

    if (!setjmp(gDone)) {
        DllMain((void*)1, 1, 0);
        Run(0);
        CHECK(!"the plug-in's loop ended by itself");
    }
    DWORD end = gNow - gStart;

    const int X1 = 0, X2 = 1, DS4 = 11, EDGE_BT = 12, DUALSENSE = 13;
    CHECK(Logged("scarface_rumble plug-in started") && !Logged("doing nothing"));
    CHECK(Logged("XInput: using xinput1_3.dll") && Logged("XInput: pad 1 connected"));
    CHECK(Logged("PlayStation: DualShock 4 (USB) connected") && Logged("PlayStation: DualSense (USB) connected"));
    CHECK(Logged("the game asked for rumble"));

    // Only Sony pads were ever opened, never the mouse; and the Bluetooth pad only when the settings ask for it.
    for (size_t i = 0; i < gOpened.size(); i++) {
        CHECK(gOpened[i] == gDevices[1].path || gOpened[i] == gDevices[3].path || (gSwapRun && gOpened[i] == gDevices[2].path));
    }
    CHECK(gDevices[0].opens == 0 && gDevices[3].opens == 1 && gDevices[2].opens == (gSwapRun ? 1 : 0));
    CHECK(Logged("a pad on Bluetooth was found and left alone") == !gSwapRun);
    CHECK(Logged("PlayStation: DualSense (Bluetooth) connected") == gSwapRun);
    CHECK(gSwapRun || CountBetween(EDGE_BT, 0, end) == 0);

    // Packets are whole and well-formed.
    for (size_t i = 0; i < gSent.size(); i++) {
        const std::vector<u8>& b = gSent[i].bytes;
        if (gSent[i].device == DS4) {
            CHECK(b.size() == 32 && b[0] == 0x05 && b[1] == 0x01);
        }
        if (gSent[i].device == DUALSENSE) {
            CHECK(b.size() == 48 && b[0] == 0x02 && b[1] == 0x03 && b[2] == 0);
        }
        if (gSent[i].device == EDGE_BT) {
            CHECK(b.size() == 547 && b[0] == 0x31 && b[1] == 0x02 && b[2] == 0x03);
            const u8 header = 0xA2;
            u32 crc = rumble::Crc32(rumble::Crc32(0, &header, 1), &b[0], 74);
            CHECK(b[74] == (u8)crc && b[75] == (u8)(crc >> 8) && b[76] == (u8)(crc >> 16) && b[77] == (u8)(crc >> 24));
            for (size_t k = 78; k < b.size(); k++) {
                CHECK(b[k] == 0);
            }
        }
    }

    if (!gSwapRun) {
        CHECK(Logged("settings: XInput auto, PlayStation 1, PlayStationBluetooth 0, Strength 100, SwapMotors 0"));
        // Nothing but silence before the first rumble.
        CHECK(Is(X1, 990, 0, 0) && Is(DS4, 990, 0, 0) && Is(DUALSENSE, 990, 0, 0));
        // First rumble: 100 ms of heavy 1.0 / light 0.25, then 200 ms of heavy 0 / light 0.5, then off.
        CHECK(Is(X1, 1030, 65535, 16384) && Is(DS4, 1030, 255, 64) && Is(DUALSENSE, 1030, 255, 64));
        CHECK(Is(X1, 1150, 0, 32768) && Is(DS4, 1150, 0, 128) && Is(DUALSENSE, 1150, 0, 128));
        CHECK(Is(X1, 1350, 0, 0) && Is(DS4, 1350, 0, 0) && Is(DUALSENSE, 1350, 0, 0));
        CHECK(CountBetween(X1, 1350, 1990) == 0 && CountBetween(DS4, 1350, 1990) == 0);     // silence is not repeated
        // Looping rumble at half strength; repeated to the pad about twice a second while it lasts.
        CHECK(Is(X1, 2030, 32768, 32768) && Is(DS4, 2030, 128, 128) && Is(DUALSENSE, 2030, 128, 128));
        CHECK(CountBetween(DS4, 2030, 2490) == 0);
        // Vibration switched off in the game and on again.
        CHECK(Is(X1, 2530, 0, 0) && Is(DS4, 2530, 0, 0) && Is(DUALSENSE, 2530, 0, 0));
        CHECK(Is(X1, 2730, 32768, 32768) && Is(DS4, 2730, 128, 128));
        CHECK(Logged("vibration is switched off in the game") && Logged("vibration is switched on in the game"));
        // The game stops running frames at 3000: motors off half a second later, back when it goes on.
        CHECK(Is(X1, 3400, 32768, 32768) && Is(X1, 3600, 0, 0) && Is(DS4, 3600, 0, 0) && Is(DUALSENSE, 3600, 0, 0));
        CHECK(Is(X1, 4050, 32768, 32768) && Is(DS4, 4050, 128, 128));
        CHECK(Logged("the game stopped running its frames"));
        // From 4500 the game has its own motor: XInput = auto lets go within a second, the Sony pads carry on.
        CHECK(Is(X1, 5600, 0, 0) && CountBetween(X1, 5600, end) == 0 && CountBetween(X2, 0, end) == 0);
        CHECK(Is(DUALSENSE, 5600, 128, 128) && CountBetween(DUALSENSE, 5600, 7400) >= 3);
        CHECK(Logged("the game has 1 rumble motor(s) of its own") && Logged("XInput: left to the game"));
        // The DualShock 4 is away from 5500 to 6000 and gets the rumble again once the next look finds it.
        CHECK(CountBetween(DS4, 5510, 6000) == 0 && Logged("PlayStation: DualShock 4 (USB) gone"));
        CHECK(Is(DS4, 7400, 128, 128) && gDevices[1].opens == 2);
        // Stopped by the game at 7500.
        CHECK(Is(DS4, 7600, 0, 0) && Is(DUALSENSE, 7600, 0, 0));
    } else {
        CHECK(Logged("settings: XInput 1, PlayStation 1, PlayStationBluetooth 1, Strength 50, SwapMotors 1"));
        // Motors the other way round and at half strength.
        CHECK(Is(X1, 1030, 8192, 32768) && Is(DS4, 1030, 32, 128) && Is(DUALSENSE, 1030, 32, 128) && Is(EDGE_BT, 1030, 32, 128));
        CHECK(Is(X1, 1150, 16384, 0) && Is(DS4, 1150, 64, 0));
        CHECK(Is(X1, 2030, 16384, 16384) && Is(DS4, 2030, 64, 64));
        // XInput = 1 keeps driving the Xbox pads although the game has its own motor, and picks up a second pad.
        CHECK(Is(X1, 7400, 16384, 16384) && Is(X2, 7400, 16384, 16384) && Logged("XInput: pad 2 connected"));
        CHECK(CountBetween(X2, 0, 5000) == 0);
        CHECK(Is(X1, 7600, 0, 0) && Is(X2, 7600, 0, 0) && Is(DS4, 7600, 0, 0) && Is(EDGE_BT, 7600, 0, 0) && Is(EDGE_BT, 7400, 64, 64));
    }

    // The game closing in the middle of a rumble stops every motor.
    StartRumble(1000, 1000, 1.0f, 1.0f, 1.0f, 1.0f, true);
    if (!setjmp(gDone)) {
        gStart = gNow - 7900;       // run the loop for 100 ms more
        Run(0);
    }
    size_t before = gSent.size();
    DllMain((void*)1, 0, (void*)1);
    CHECK(gSent.size() > before);
    for (size_t i = before; i < gSent.size(); i++) {
        CHECK(gSent[i].heavy == 0 && gSent[i].light == 0);
    }

    if (failures) {
        printf("%d check(s) failed\n---- log ----\n%s", failures, gLogText.c_str());
        return 1;
    }
    printf("all checks passed (%s run, %zu packets and XInput calls looked at)\n", gSwapRun ? "swap" : "main", gSent.size());
    return 0;
}
