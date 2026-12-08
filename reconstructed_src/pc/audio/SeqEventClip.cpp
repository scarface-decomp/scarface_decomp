// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqEventClip.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqEventClip::vfunc_01 (0x006FB790, 65 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns 1 only if three checks all pass for the argument; otherwise 0.
// ============================================================================
// bin: pc
// va: 0x006FB790
// what: Returns 1 only if three checks all pass for the argument; otherwise 0.
// tool: claude-haiku
struct Sub10 { char sub_00559000(void* a); };
extern "C" char __cdecl sub_006F3330(void* a, unsigned char b);

struct Obj {
    char pad[0xc];
    unsigned char b;
    char pad2[0x10 - 0x0d];
    Sub10 s10;
    char sub_006F5760(void* a);
    int sub_006FB790(void* arg);
};

int Obj::sub_006FB790(void* arg) {
    if (sub_006F5760(arg)) {
        if (sub_006F3330(arg, b)) {
            if (s10.sub_00559000(arg)) {
                return 1;
            }
        }
    }
    return 0;
}

// ============================================================================
// [VERIFIED] audio::SeqEventClip::vfunc_03 (0x006FB970, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::SeqEventNestTrack::vfunc_03 (PC 0x006F6960), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x006FB970
// what: Returns a value kept in the game's data.
// tool: Claude Fable 5.2 (look-alike of pc 0x006DF7F0, names and addresses swapped)
// audio::SeqEventClip::vfunc_03 (0x006FB970, 6 bytes)
extern "C" int DAT_0085D55C;

namespace audio {

class SeqEventClip
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
};

int SeqEventClip::vfunc_03()
{
    return DAT_0085D55C;
}

}

// ============================================================================
// [VERIFIED] audio::SeqEventClip::vfunc_04 (0x006FB980, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::StatePropSoundPlayer::vfunc_00 (0x00082430), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqEventClip::vfunc_04 (0x006FB980, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007F7EAC[];
extern "C" void __cdecl sub_006F5730(void);
extern "C" void __cdecl sub_006EE890(int, int);

namespace audio {

class SeqEventClip
{
public:
    virtual SeqEventClip* vfunc_04(int a1);
};

SeqEventClip* SeqEventClip::vfunc_04(int a1)
{
    sub_006F5730();
    if (a1 & 1) {
        sub_006EE890((int)DAT_007F7EAC, (int)this);
    }
    return this;
}

}

