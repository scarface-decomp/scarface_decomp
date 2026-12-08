// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISManager.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISManager::vfunc_01 (0x0043EDC0, 127 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably handles an input event code: one code updates a related display object's state, another forwards the event.
// ============================================================================
// bin: pc
// va: 0x0043EDC0
// what: Probably handles an input event code: one code updates a related display object's state, another forwards the event.
// tool: claude-haiku
extern "C" float __cdecl sub_0042DB40(int a);
extern "C" int DAT_0080AC04;
extern "C" unsigned char DAT_00822C14;
extern "C" int DAT_00822C18;

class Obj_0043EDC0
{
public:
    char m_pad00[0x4C];
    unsigned char m_Field4C;
};

class Obj2_0043EDC0
{
public:
    void sub_004F1C40(int a);
};

class Class_0043EDC0
{
public:
    int sub_0043EDC0(int a1, int a2);
    void sub_0043E270(int a1, int a2);
    char m_pad00[0x295];
    unsigned char m_Field295;
    char m_pad296;
    unsigned char m_Field297;
};

int Class_0043EDC0::sub_0043EDC0(int a1, int a2)
{
    if (m_Field295) {
        sub_0042DB40(1);
    }
    if (!m_Field297) {
        if (a2 == 0x40) {
            Obj_0043EDC0* g = (Obj_0043EDC0*)DAT_0080AC04;
            if (g->m_Field4C & 0x10) {
                Obj2_0043EDC0* p = (Obj2_0043EDC0*)DAT_00822C18;
                if (DAT_00822C14)
                    p->sub_004F1C40(3);
                else
                    p->sub_004F1C40(0);
                return 1;
            }
        } else if (a2 == 0x10) {
            sub_0043E270(a1, a2);
        }
    }
    return 1;
}

// ============================================================================
// [VERIFIED] NISManager::vfunc_02 (0x0043FB50, 209 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs the cutscene manager's update for this frame, calling the step that matches its current state.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043FB50.cpp --va 0x0043FB50 --bin pc --match 'vfunc_02@NISManager@@|vfunc_02@NISManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043FB50
// what: Runs the cutscene manager's update for this frame, calling the step that matches its current state.
// how: twin
// unit: same source as xb 0x000CD660 (NISManager::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the xb match), carried over by port_twins.py

extern "C" unsigned char DAT_0080AC04[];
extern "C" unsigned char DAT_00825A78[];
extern "C" unsigned char DAT_008234F4[];
struct C_000cbd90 { void sub_0043E270(unsigned int, unsigned int); };
struct C_000cbe10 { void sub_0043E2F0(unsigned int, unsigned int); };
struct C_000cc2e0 { void sub_0043E7E0(unsigned int, unsigned int); };
struct C_000cc420 { int sub_0043EA50(unsigned int, unsigned int); };
struct C_000ccf10 { void sub_0043F380(unsigned int, unsigned int); };
struct C_0010ec60 { int sub_00436610(unsigned int); };
extern "C" int __cdecl sub_005E1BB0(...);

extern "C" void __fastcall sub_0043FB50(char* value, int unused, int value2, int value3, int unused2)
{
    int ptr;
    int ptr2;
    int value4;
    unsigned char flag;
    int value5;
    int ptr3;
    unsigned char flag2;
    int value6;
    int value7;
    int ptr4;
    int ptr5;
    int value8;
    int value9;
    int ptr6;
    int ptr7;
    int ptr8;
    int value10;
    int ptr9;
    ptr = (int)value;
    sub_005E1BB0((unsigned int)2);
    ptr2 = *(int*)DAT_00825A78;
    do {
        if (ptr2 != 0) {
            value4 = *(int*)((char*)ptr2 + 0x1ac);
            if (value4 != 0) {
                value4 = *(int*)((char*)ptr2 + 0x108);
                if (value4 != 0) {
                    flag = 1;
                    break;
                }
            }
        }
        flag = 0;
    } while (0);
    value5 = *(int*)((char*)ptr + 0x270);
    if (value5 == 1) {
        ptr3 = *(int*)DAT_008234F4;
        flag2 = *(unsigned char*)((char*)ptr3 + 0x90);
        if (flag2 == 0) {
            if (flag != 0) {
                value6 = ptr + 132;
                value7 = ptr + 4;
                ptr4 = ptr;
                ((C_000cc420*)ptr4)->sub_0043EA50((unsigned int)value7, (unsigned int)value6);
                return;
            }
        }
    }
    if (value5 == 2) {
        ptr5 = *(int*)DAT_0080AC04;
        ((C_0010ec60*)ptr5)->sub_00436610((unsigned int)16);
        return;
    }
    value8 = value2;
    value9 = value3;
    if (value5 == 3) {
        ptr6 = ptr;
        ((C_000cbd90*)ptr6)->sub_0043E270((unsigned int)value8, (unsigned int)value9);
    }
    if (*(int*)((char*)ptr + 0x270) == 4) {
        ptr7 = ptr;
        ((C_000cbe10*)ptr7)->sub_0043E2F0((unsigned int)value8, (unsigned int)value9);
    }
    if (*(int*)((char*)ptr + 0x270) == 5) {
        ptr8 = ptr;
        ((C_000ccf10*)ptr8)->sub_0043F380((unsigned int)value8, (unsigned int)value9);
    }
    value10 = *(int*)((char*)ptr + 0x270);
    if (value10 == 0) {
        ptr9 = ptr;
        ((C_000cc2e0*)ptr9)->sub_0043E7E0((unsigned int)value8, (unsigned int)value9);
    }
    sub_005E1BB0();
    return;
}

// ============================================================================
// [VERIFIED] NISManager::vfunc_03 (0x0043FC30, 179 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably handles an input event for a sub-object, counting repeated triggers and reporting whether it was consumed.
// ============================================================================
// bin: pc
// va: 0x0043FC30
// what: Probably handles an input event for a sub-object, counting repeated triggers and reporting whether it was consumed.
// tool: claude-haiku
extern "C" char* DAT_0080AC04;
extern "C" int DAT_0080ED08;
extern "C" int DAT_00822C18;

struct D {
    bool sub_004F1C80(int a);
    void sub_004F1C40(int a);
    bool sub_0043F380(int a, int b);
};

class Class_0043FC30
{
public:
    int sub_0043FC30(int a1, int a2);
};

int Class_0043FC30::sub_0043FC30(int a1, int a2)
{
    char* self = (char*)this;
    if (self[0x297] == 0) {
        if (a2 == 0x40) {
            char* g = DAT_0080AC04;
            if ((g[0x48] & 0x10) != 0 && (self[0x274] & 0x20) != 0) {
                if (!((D*)DAT_00822C18)->sub_004F1C80(4)) {
                    if (*(int*)(self + 0x28c) == 0) {
                        ((D*)DAT_00822C18)->sub_004F1C40(4);
                        *(int*)(self + 0x28c) = 1;
                    }
                    DAT_0080ED08 += 1;
                    return 2;
                }
                *(int*)(self + 0x28c) = 0;
                DAT_0080ED08 = 0;
                return 1;
            }
        } else if (a2 == 0x10) {
            if (((D*)this)->sub_0043F380(a1, a2)) return 2;
        }
    }
    return 1;
}

// ============================================================================
// [VERIFIED] NISManager::vfunc_00 (0x0043FD20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISManager::vfunc_00 (0x0043FD20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043FA40(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISManager
{
public:
    virtual NISManager* vfunc_00(int a1);
};

NISManager* NISManager::vfunc_00(int a1)
{
    sub_0043FA40();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

