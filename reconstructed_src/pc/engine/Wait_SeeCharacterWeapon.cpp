// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_SeeCharacterWeapon.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_SeeCharacterWeapon::vfunc_00 (0x005475F0, 183 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005475F0
// what: Sets the wait up: on heap 10 it makes the stimulus filter (0x5C bytes) and a listener of kind
// what: 6 for it, keeps both, and starts the listener with the second argument.
// how: the verified source of its Xbox twin (0x001387C0); on the PC the heap switch and the two `new`s give the function an exception frame
// tool: Claude Fable 5.2

// AICommandWaits::Wait_SeeCharacterWeapon::vfunc_00 (PC 0x005475F0, 183 bytes)
class Class_0043C730
{
public:
    Class_0043C730(int a1) { sub_0043C710(a1); }
    void sub_0043C710(int);
    ~Class_0043C730();
    int m_Field00;
};

class Class_00529250
{
public:
    Class_00529250();
    char m_pad00[0x5C];
};

class Class_00529130
{
public:
    Class_00529130(int kind, Class_00529250* filter);
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
    char m_pad04[0xC];
};

namespace AICommandWaits {

class Wait_SeeCharacterWeapon
{
public:
    void vfunc_00(int a1, int a2);
    char m_pad00[0xC];
    Class_00529250* m_Field0C;   // +0x0C
    Class_00529130* m_Field10; // +0x10
};

void Wait_SeeCharacterWeapon::vfunc_00(int a1, int a2)
{
    Class_0043C730 heap(10);
    m_Field0C = new Class_00529250();
    m_Field10 = new Class_00529130(6, m_Field0C);
    m_Field10->vfunc_01(a2);
}

}

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_SeeCharacterWeapon::vfunc_01 (0x005476B0, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005476B0
// tool: Claude Opus 5.5

// sub_005476B0 (PC 0x005476B0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Timer
{
    bool sub_0050C1E0();
    int sub_0050C1F0();
    void sub_0050C220();
};

struct Owner
{
    char m_pad00[0x8];
    Timer m_Timer;   // +0x08
    char m_pad09[0x4F];
    int m_Field58;   // +0x58
};

class Class_005476B0
{
public:
    bool sub_005476B0(int a1, int a2);
    char m_pad00[0xC];
    Owner* m_Owner;  // +0x0C
    char m_pad10[0x4];
    int m_Field14;   // +0x14
};

bool Class_005476B0::sub_005476B0(int a1, int a2)
{
    bool done = false;
    Owner* o = m_Owner;
    if (!o->m_Timer.sub_0050C1E0()) {
        if (m_Field14 == -1 || m_Owner->m_Timer.sub_0050C1F0() == m_Field14)
            done = true;
        m_Owner->m_Field58 = 1;
        m_Owner->m_Timer.sub_0050C220();
    }
    return done;
}

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_SeeCharacterWeapon::vfunc_03 (0x00547B70, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandWaits::Wait_SeeCharacterWeapon::vfunc_03 (0x00547B70, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00547570(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace AICommandWaits {

class Wait_SeeCharacterWeapon
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Wait_SeeCharacterWeapon* vfunc_03(int a1);
};

Wait_SeeCharacterWeapon* Wait_SeeCharacterWeapon::vfunc_03(int a1)
{
    sub_00547570();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

