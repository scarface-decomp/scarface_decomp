// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ShadowObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ShadowObject::vfunc_00 (0x005EB050, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// ShadowObject::vfunc_00 (0x005EB050, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082B0F0[];

class ShadowObject
{
public:
    virtual void* vfunc_00();
};

void* ShadowObject::vfunc_00()
{
    return DAT_0082B0F0;
}

// ============================================================================
// [VERIFIED] ShadowObject::vfunc_04 (0x005EB060, 131 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably updates a stored handle and allocation based on flags and the linked data.
// ============================================================================
// bin: pc
// va: 0x005EB060
// what: Probably updates a stored handle and allocation based on flags and the linked data.
// tool: claude-haiku
extern "C" void __cdecl sub_00462340(int* p);
extern "C" int __cdecl sub_0047E700(int a);
extern "C" int __cdecl sub_00467210(char* a, int b, int c, int d);

class Global_005EB060
{
public:
    void* sub_005DDA30();
};

extern "C" Global_005EB060* DAT_0082A2C4;

class Mid_005EB060
{
public:
    int sub_005DCB20();
};

class Class_005EB060
{
public:
    void sub_005EB060(int a1);
    void sub_004430D0(int a1);

    char m_pad00[0xa5];
    unsigned char m_a5;
    char m_pada6[2];
    int m_a8;
    char m_padac[4];
    char* m_b0;
};

void Class_005EB060::sub_005EB060(int a1)
{
    void* r1;
    int r2;
    int r3;
    int r4;

    sub_004430D0(a1);
    if (m_a8 != 0) {
        if (m_a5 & 1) {
            sub_00462340(&m_a8);
            m_a8 = 0;
        }
    }
    if (m_b0 != 0) {
        if (*m_b0 != 0) {
            if (m_a8 == 0) {
                r1 = DAT_0082A2C4->sub_005DDA30();
                r2 = ((Mid_005EB060*)r1)->sub_005DCB20();
                r3 = sub_0047E700(r2);
                r4 = sub_00467210(m_b0, r3, 0, 4);
                m_a5 = (unsigned char)(m_a5 | 2);
                m_a8 = r4;
            }
        }
    }
}

// ============================================================================
// [VERIFIED] ShadowObject::vfunc_01 (0x005EB160, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ShadowObject::vfunc_01 (0x005EB160, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005EB040(void);
extern "C" void __cdecl sub_0043CE70(int);

class ShadowObject
{
public:
    virtual void vfunc_00();
    virtual ShadowObject* vfunc_01(int a1);
};

ShadowObject* ShadowObject::vfunc_01(int a1)
{
    sub_005EB040();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

