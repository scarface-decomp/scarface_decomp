// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/SequenceTrack_.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FightTree::FightActionController<fight::SequenceTrack>::vfunc_03 (0x00435BC0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_03 (0x000227A0), which was matched first;
// its addresses and names were swapped for this function's.
// FightTree::FightActionController<fight::SequenceTrack>::vfunc_03 (0x00435BC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00435BE0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace fight { class SequenceTrack; }

namespace FightTree { 
template <class T0> class FightActionController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual FightActionController<fight::SequenceTrack>* vfunc_03(int a1);
};
}

template <> FightTree::FightActionController<fight::SequenceTrack>* FightTree::FightActionController<fight::SequenceTrack>::vfunc_03(int a1)
{
    sub_00435BE0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] FightTree::FightActionController<fight::SequenceTrack>::vfunc_08 (0x006490A0, 16 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FightTree::FightActionController<fight::SequenceTrack>::vfunc_08 (Proto 0x001FC020), which was matched first;
// its addresses and names were swapped for this function's.
// FightTree::FightActionController<fight::SequenceTrack>::vfunc_08 (Proto 0x006490A0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0083088C;

namespace fight { class SequenceTrack; }

namespace FightTree { 
template <class T0> class FightActionController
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
}

template <> int FightTree::FightActionController<fight::SequenceTrack>::vfunc_08(int a1)
{
    return *(int*)(DAT_0083088C + (a1 * 4));
}

// ============================================================================
// [VERIFIED] FightTree::FightActionController<fight::SequenceTrack>::vfunc_20 (0x00649400, 102 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00649400
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// sub_00649400 (PC 0x00649400, 102 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

class Class_006491E0
{
public:
    Class_006491E0(int, int);
    char m_pad00[0x10];
};

class Class_00649400
{
public:
    void* sub_00649400(int a1);
};

void* Class_00649400::sub_00649400(int a1)
{
    return new Class_006491E0((int)this, a1);
}

