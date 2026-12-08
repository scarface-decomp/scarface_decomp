// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TriggeredSpawnObject.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TriggeredSpawnObject::vfunc_00 (0x00604BA0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TriggeredSpawnObject::vfunc_00 (0x00604BA0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BDE4[];

class TriggeredSpawnObject
{
public:
    virtual void* vfunc_00();
};

void* TriggeredSpawnObject::vfunc_00()
{
    return DAT_0082BDE4;
}

// ============================================================================
// [VERIFIED] TriggeredSpawnObject::vfunc_51 (0x00604BC0, 9 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TriggeredSpawnObject::vfunc_51 (0x001EA810), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00604BC0
// what: Reads flag bit 0 of the byte at +0x1F4.
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example)
class Class_00604BC0
{
public:
    bool sub_00604BC0();
    char m_pad00[0x1F4];
    unsigned char m_Flag0 : 1;
};

bool Class_00604BC0::sub_00604BC0()
{
    return m_Flag0;
}

// ============================================================================
// [VERIFIED] TriggeredSpawnObject::vfunc_56 (0x00604BD0, 39 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Clears a state flag and, if a second flag was set, notifies the given object by calling its virtual method with zero.
// ============================================================================
// bin: pc
// va: 0x00604BD0
// what: Clears a state flag and, if a second flag was set, notifies the given object by calling its virtual method with zero.
// tool: claude-haiku
struct VT
{
    virtual int v00() = 0;
    virtual int v01() = 0;
    virtual int v02() = 0;
    virtual int v03() = 0;
    virtual int v04() = 0;
    virtual int v05() = 0;
    virtual int v06() = 0;
    virtual int v07() = 0;
    virtual int v08() = 0;
    virtual int v09() = 0;
    virtual int v10() = 0;
    virtual int v11() = 0;
    virtual int v12() = 0;
    virtual int v13() = 0;
    virtual int v14() = 0;
    virtual int v15() = 0;
    virtual int v16() = 0;
    virtual int v17() = 0;
    virtual int v18() = 0;
    virtual int v19() = 0;
    virtual int v20() = 0;
    virtual int v21() = 0;
    virtual int v22() = 0;
    virtual int v23() = 0;
    virtual int v24() = 0;
    virtual int v25() = 0;
    virtual int v26() = 0;
    virtual int v27() = 0;
    virtual int v28() = 0;
    virtual int v29() = 0;
    virtual int v30() = 0;
    virtual int v31() = 0;
    virtual int v32() = 0;
    virtual int v33() = 0;
    virtual int v34() = 0;
    virtual int v35() = 0;
    virtual int v36() = 0;
    virtual int v37() = 0;
    virtual int v38() = 0;
    virtual int v39() = 0;
    virtual int v40() = 0;
    virtual int v41() = 0;
    virtual int v42() = 0;
    virtual int v43() = 0;
    virtual int v44() = 0;
    virtual int v45() = 0;
    virtual int v46() = 0;
    virtual int v47() = 0;
    virtual int v48() = 0;
    virtual int v49() = 0;
    virtual int v50() = 0;
    virtual int v51() = 0;
    virtual int v52() = 0;
    virtual int v53() = 0;
    virtual int v54() = 0;
    virtual int v55() = 0;
    virtual int v56() = 0;
    virtual int v57() = 0;
    virtual int v58() = 0;
    virtual int v59() = 0;
    virtual int v60() = 0;
    virtual void v61(int a) = 0;
};

class Class_00604BD0
{
public:
    void sub_00604BD0(int arg);
    char m_pad00[0x1f4];
    unsigned char m_Field1F4;
};

void Class_00604BD0::sub_00604BD0(int arg)
{
    m_Field1F4 &= 0xfe;
    if (m_Field1F4 & 2) {
        ((VT*)arg)->v61(0);
    }
}

// ============================================================================
// [VERIFIED] TriggeredSpawnObject::vfunc_39 (0x00604C10, 37 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the stored value if it is at least a fixed threshold, otherwise returns a fixed fallback value.
// ============================================================================
// bin: pc
// va: 0x00604C10
// what: Returns the stored value if it is at least a fixed threshold, otherwise returns a fixed fallback value.
// tool: claude-haiku
extern "C" const float DAT_0072f994;
extern "C" const float DAT_00750fa8;

class Class_00604C10
{
public:
    float sub_00604C10(int a1, int a2);
    char m_pad00[0xDC];
    float m_FieldDC;
};

float Class_00604C10::sub_00604C10(int a1, int a2)
{
    if (m_FieldDC >= DAT_0072f994)
        return m_FieldDC;
    return DAT_00750fa8;
}

// ============================================================================
// [VERIFIED] TriggeredSpawnObject::vfunc_01 (0x00604C60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// TriggeredSpawnObject::vfunc_01 (0x00604C60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00604BB0(void);
extern "C" void __cdecl sub_0043CE70(int);

class TriggeredSpawnObject
{
public:
    virtual void vfunc_00();
    virtual TriggeredSpawnObject* vfunc_01(int a1);
};

TriggeredSpawnObject* TriggeredSpawnObject::vfunc_01(int a1)
{
    sub_00604BB0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

