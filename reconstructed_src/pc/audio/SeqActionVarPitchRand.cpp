// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqActionVarPitchRand.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionVarPitchRand::vfunc_00 (0x006F9880, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionVarPitchRand::vfunc_00 (0x006F9880, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00772F80[];
extern "C" char DAT_007F7AA0[];
extern "C" void __cdecl sub_006EE890(int, int);

namespace audio {

class SeqActionVarPitchRand
{
public:
    virtual SeqActionVarPitchRand* vfunc_00(int a1);
};

SeqActionVarPitchRand* SeqActionVarPitchRand::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00772F80;
    if (a1 & 1) {
        sub_006EE890((int)DAT_007F7AA0, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionVarPitchRand::vfunc_06 (0x006F9940, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006F9940
// what: Starts this action on a player: picks a random pitch in the range the action's data keeps at +8
// what: (0x0042B070 on the generator at 0x00831660) and stores it at +0x30 of the player's +4.
// tool: Claude Fable 5.2

// audio::SeqActionVarPitchRand::vfunc_06 (PC 0x006F9940, 51 bytes)
struct Class_006F9940_Range
{
    float m_Low;
    float m_High;
};

class Class_006F9940_Random
{
public:
    float sub_0042B070(float low, float high);
};

extern "C" Class_006F9940_Random* DAT_00831660;

inline float Random(float low, float high)
{
    return DAT_00831660->sub_0042B070(low, high);
}

namespace audio {

struct Class_006F9940_Voice
{
    char m_pad00[0x30];
    float m_Value;            // +0x30
};

struct Class_006F9940_Player
{
    int m_Field00;
    Class_006F9940_Voice* m_Voice;    // +0x04
};

struct Class_006F9940_Data
{
    char m_pad00[0x8];
    Class_006F9940_Range m_Range;     // +0x08
};

class SeqActionVarPitchRand
{
public:
    void vfunc_06(Class_006F9940_Player* player);
    int m_Field00;
    Class_006F9940_Data* m_Data;      // +0x04
};

void SeqActionVarPitchRand::vfunc_06(Class_006F9940_Player* player)
{
    Class_006F9940_Data* data = m_Data;
    float high = data->m_Range.m_High;
    float low = data->m_Range.m_Low;
    Class_006F9940_Voice* voice = player->m_Voice;
    voice->m_Value = Random(low, high);
}

}

