// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqCommandLogicRepeat.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqCommandLogicRepeat::vfunc_01 (0x006FAB60, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqCommandLogicRepeat::vfunc_01 (0x006FAB60, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007730E0[];
extern "C" char DAT_007F7D00[];
extern "C" void __cdecl sub_006EE890(int, int);

namespace audio {

class SeqCommandLogicRepeat
{
public:
    virtual SeqCommandLogicRepeat* vfunc_01(int a1);
};

SeqCommandLogicRepeat* SeqCommandLogicRepeat::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_007730E0;
    if (a1 & 1) {
        sub_006EE890((int)DAT_007F7D00, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqCommandLogicRepeat::vfunc_00 (0x006FAB90, 114 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Forwards a value to the current item, then advances the iterator to the next item.
// ============================================================================
// bin: pc
// va: 0x006FAB90
// what: Forwards a value to the current item, then advances the iterator to the next item.
// tool: claude-haiku
class VN_006FAB90 {
public:
    virtual void f0();
    virtual void f1();
    virtual void v2(int a);
};

struct Arg_006FAB90 {
    void sub_00700770(void* t);
};

class sub_006FAB90_Obj {
public:
    void sub_006FAB90(int a1);
    char pad0[8];
    int m8;
    int mc;
    int m10;
    int m14;
};

void sub_006FAB90_Obj::sub_006FAB90(int a1)
{
    if (m14 == 0) {
        ((Arg_006FAB90*)a1)->sub_00700770(this);
        return;
    }
    ((VN_006FAB90*)m14)->v2(a1);
    int a = (m14 != 0) ? m14 + 4 : 0;
    int b = *(int*)a;
    int c = (b != 0) ? b - 4 : 0;
    m14 = c;
    if (c != 0) return;
    if (m10 != -1) {
        mc += 1;
    }
    if ((unsigned int)mc >= (unsigned int)m10) return;
    int e = *(int*)((char*)m8 + 8);
    m14 = (e != 0) ? e - 4 : e;
}

