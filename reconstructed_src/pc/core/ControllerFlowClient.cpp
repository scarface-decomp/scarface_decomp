// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/ControllerFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ControllerManager::ControllerFlowClient::vfunc_00 (0x0042DC40, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// ControllerManager::ControllerFlowClient::vfunc_00 (0x0042DC40, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0042DAB0(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace ControllerManager {

class ControllerFlowClient
{
public:
    virtual ControllerFlowClient* vfunc_00(int a1);
};

ControllerFlowClient* ControllerFlowClient::vfunc_00(int a1)
{
    sub_0042DAB0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] ControllerManager::ControllerFlowClient::vfunc_02 (0x0042DD50, 1003 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Reads the first joystick found ("Joystick0" to "Joystick7") and the keyboard into the menu's input values:
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0042DD50.cpp --va 0x0042DD50 --bin pc --match 'sub_0042DD50@'
// bin: pc
// va: 0x0042DD50
// what: Reads the first joystick found ("Joystick0" to "Joystick7") and the keyboard into the menu's input values:
// what: the X, Start and Triangle buttons and which way the hat switch points.
// tool: Claude Opus 5.5

#define _DLL
#include <stdio.h>

// One input of a device (a button, an axis, a hat).
class InputPoint
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual float vfunc_10(int a1);                      // its value
};

class InputDevice
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();                              // its button-name table
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual InputPoint* vfunc_10(const char* name, int a2);  // an input by name
    virtual InputPoint* vfunc_11(int id);                // an input by number
    virtual InputPoint* vfunc_12(int id);                // a mapped input
};

class InputSystem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual InputDevice* vfunc_06(const char* name);     // a device by name
};

InputSystem* __cdecl sub_006DCDB0();
void __cdecl sub_006DCDC0();
int __cdecl sub_0042EBB0(int table, const char* name);   // a button's number in a device's table
int __cdecl sub_00437550(float value);                    // float to int
void __cdecl sub_0042CED0(int a1);
void __cdecl sub_0042DC60();
void __cdecl sub_0042D620(int a1);
void __cdecl sub_005E1BB0(...);

class Class_004B4250
{
public:
    Class_004B4250(int a1) { sub_005E1BB0(a1); }
    ~Class_004B4250() { sub_005E1BB0(); }
    char m_pad00[0x4];
};

// The keyboard keys the menu uses, by the game's key mapping.
struct KeyMapping
{
    char m_pad00[0x70];
    int m_Key70;            // +0x70
    char m_pad74[0x2AC];
    int m_Key320;           // +0x320
    char m_pad324[0x8];
    int m_Key32C;           // +0x32C
    char m_pad330[0x4];
    int m_Key334;           // +0x334
};

extern "C" const char* DAT_007BC58C;    // the keyboard's device name
extern "C" KeyMapping* DAT_007F58A4;
extern "C" bool DAT_00806D73;
extern "C" bool DAT_00806D74;
extern "C" bool DAT_00806D75;
extern "C" float DAT_00806D78;
extern "C" float DAT_00806D7C;
extern "C" float DAT_00806D80;
extern "C" float DAT_00806D84;
extern "C" float DAT_00806D88;
extern "C" bool DAT_00806D8C;
extern "C" bool DAT_00806D8D;
extern "C" bool DAT_00806D8E;

namespace ControllerManager {

class ControllerFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void sub_0042DD50(int a1, int a2, int a3);
};

void ControllerFlowClient::sub_0042DD50(int a1, int a2, int a3)
{
    Class_004B4250 guard(3);
    sub_006DCDC0();
    if (DAT_00806D75) {
        sub_006DCDC0();
        DAT_00806D75 = false;
    }
    DAT_00806D74 = true;
    DAT_00806D73 = true;
    DAT_00806D78 = 0.0f;
    DAT_00806D7C = 0.0f;
    DAT_00806D80 = 0.0f;
    DAT_00806D84 = 0.0f;
    DAT_00806D88 = 0.0f;
    InputDevice* device = 0;
    for (int i = 0; i < 8; ++i) {
        if (device)
            break;
        char name[32];
        sprintf(name, "Joystick%d", i);
        device = sub_006DCDB0()->vfunc_06(name);
        if (!device)
            continue;
        static int table = device->vfunc_05();
        int id = sub_0042EBB0(table, "X");
        if (!id || !device->vfunc_11(id))
            continue;
        float value = device->vfunc_11(id)->vfunc_10(0);
        if (DAT_00806D8C) {
            if (value < 0.5f) {
                DAT_00806D8C = false;
                DAT_00806D78 = value;
            }
        } else {
            DAT_00806D78 = value;
        }
        id = sub_0042EBB0(table, "Start");
        if (!id || !device->vfunc_11(id))
            continue;
        value = device->vfunc_11(id)->vfunc_10(0);
        if (DAT_00806D8D) {
            if (value < 0.5f) {
                DAT_00806D8D = false;
                DAT_00806D7C = value;
            }
        } else {
            DAT_00806D7C = value;
        }
        id = sub_0042EBB0(table, "Triangle");
        if (!id || !device->vfunc_11(id))
            continue;
        value = device->vfunc_11(id)->vfunc_10(0);
        if (!DAT_00806D8E || value < 0.5f) {
            if (DAT_00806D8E)
                DAT_00806D8E = false;
            DAT_00806D80 = value;
        }
        InputPoint* hat = device->vfunc_10("POV", 0);
        if (hat)
            value = hat->vfunc_10(0);
        DAT_00806D84 = 0.0f;
        DAT_00806D88 = 0.0f;
        int direction = 1 << sub_00437550(value * 8.0f);
        if (direction & 0xE0) {
            DAT_00806D84 = 1.0f;
            DAT_00806D88 = 0.0f;
        } else if (direction & 0x0E) {
            DAT_00806D84 = 0.0f;
            DAT_00806D88 = 1.0f;
        }
        break;
    }
    InputDevice* keyboard = sub_006DCDB0()->vfunc_06(DAT_007BC58C);
    if (keyboard) {
        InputPoint* key = keyboard->vfunc_12(DAT_007F58A4->m_Key70);
        if (!key)
            return;
        float value = key->vfunc_10(0);
        if (DAT_00806D8C) {
            if (value < 0.5f) {
                DAT_00806D8C = false;
                DAT_00806D78 = value;
            }
        } else {
            DAT_00806D78 = value;
        }
        key = keyboard->vfunc_12(DAT_007F58A4->m_Key320);
        if (!key)
            return;
        value = key->vfunc_10(0);
        if (DAT_00806D80 < 0.5f)
            DAT_00806D80 = value;
        key = keyboard->vfunc_12(DAT_007F58A4->m_Key32C);
        if (!key)
            return;
        value = key->vfunc_10(0);
        if (DAT_00806D84 < 0.5f)
            DAT_00806D84 = value;
        key = keyboard->vfunc_12(DAT_007F58A4->m_Key334);
        if (!key)
            return;
        value = key->vfunc_10(0);
        if (DAT_00806D88 < 0.5f)
            DAT_00806D88 = value;
    }
    sub_0042CED0(a1);
    sub_0042DC60();
    sub_0042D620(a1);
}

}

