// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/JointCollisionTrack.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] JointCollisionTrack::vfunc_15 (0x0041CD50, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041CD50.cpp --va 0x0041CD50 --bin pc --match 'vfunc_15@JointCollisionTrack@@|vfunc_15@JointCollisionTrack@'
// bin: pc
// va: 0x0041CD50
// unit: byte twin of xb 0x000E8330 (JointCollisionTrack::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as JointCollisionTrack::vfunc_15 (Proto 0x000D5EC0), which was matched first;
// its addresses and names were swapped for this function's.
// JointCollisionTrack::vfunc_15 (Proto 0x000E8330, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004096A0(int);

class JointCollisionTrack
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

void JointCollisionTrack::vfunc_15()
{
    m_Field20 = sub_004096A0((int)(&m_Field1C));
}

// ============================================================================
// [VERIFIED] JointCollisionTrack::vfunc_08 (0x0041CD90, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SpeedCondition::vfunc_08 (0x000DD280), which was matched first;
// its addresses and names were swapped for this function's.
// JointCollisionTrack::vfunc_08 (0x0041CD90, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD588;

class JointCollisionTrack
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
    virtual int vfunc_08(int a1);
};

int JointCollisionTrack::vfunc_08(int a1)
{
    return *(int*)(DAT_007FD588 + (a1 * 4));
}

// ============================================================================
// [VERIFIED] JointCollisionTrack::vfunc_20 (0x0041CDA0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as JointCollisionTrack::vfunc_20 (0x000E8380), which was matched first;
// its addresses and names were swapped for this function's.
// JointCollisionTrack::vfunc_20 (0x0041CDA0, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00418100(int, int);
};

extern "C" int DAT_007BD6D0;
extern "C" int __cdecl sub_0043CE20(int, int);

class JointCollisionTrack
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual int vfunc_20(int a1);
};

int JointCollisionTrack::vfunc_20(int a1)
{
    int t2;

    t2 = sub_0043CE20(28, DAT_007BD6D0);
    if (t2) {
        return ((Object*)t2)->sub_00418100((int)this, a1);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] JointCollisionTrack::vfunc_24 (0x0041CDD0, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0041CDD0
// what: Hands the track a time in thirtieths (the argument times 1/30) through 0x0040F330 and returns true.
// tool: Claude Fable 5.2

// JointCollisionTrack::vfunc_24 (PC 0x0041CDD0, 24 bytes)
class JointCollisionTrack
{
public:
    bool vfunc_24(float time);
    void sub_0040F330(float time);
};

bool JointCollisionTrack::vfunc_24(float time)
{
    sub_0040F330(time * (1.0f / 30.0f));
    return true;
}

// ============================================================================
// [VERIFIED] JointCollisionTrack::vfunc_03 (0x0041CE40, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// JointCollisionTrack::vfunc_03 (0x0041CE40, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0041CCF0(void);
extern "C" void __cdecl sub_006E9810(int);

class JointCollisionTrack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual JointCollisionTrack* vfunc_03(int a1);
};

JointCollisionTrack* JointCollisionTrack::vfunc_03(int a1)
{
    sub_0041CCF0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

