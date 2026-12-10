// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqEventClip.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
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

// ============================================================================
// [VERIFIED] audio::SeqEventClip::vfunc_02 (0x006FBD10, 79 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006FBD10
// what: Makes this event's command: takes memory from its command pool at 0x007F7EB4, sets the command up
// what: for this event there, and adds it (or nothing, when the pool is empty) to the list.
// tool: Claude Fable 5.2

// audio::SeqEventClip::vfunc_02 (PC 0x006FBD10, 79 bytes)
extern "C" char DAT_007F7EB4[];   // the pool these commands come from
extern "C" char DAT_00773958[];   // the command's virtual table

void* __cdecl sub_006EE870(void* pool);

inline void* operator new(unsigned int size, void* pool)
{
    return sub_006EE870(pool);
}

namespace audio {

class SeqEventClip;

struct Command
{
    Command(SeqEventClip* event)
    {
        m_Event = event;
        m_Field0C = 0;
        m_Field10 = false;
        m_Table = DAT_00773958;
        m_Field14 = 0;
        m_Field18 = 0;
        m_Field1C = 0;
        m_Field20 = false;
    }
    void* m_Table;      // +0x00
    SeqEventClip* m_Event;   // +0x04
    int m_Field08;      // +0x08
    int m_Field0C;      // +0x0C
    bool m_Field10;     // +0x10
    int m_Field14;      // +0x14
    int m_Field18;      // +0x18
    int m_Field1C;      // +0x1C
    bool m_Field20;     // +0x20
};

class Class_007007A0
{
public:
    void sub_007007A0(Command* command);
};

class SeqEventClip
{
public:
    void vfunc_02(Class_007007A0* a1);

};

void SeqEventClip::vfunc_02(Class_007007A0* a1)
{
    a1->sub_007007A0(new (DAT_007F7EB4) Command(this));
}

}

