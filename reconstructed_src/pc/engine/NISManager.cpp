// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISManager.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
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

