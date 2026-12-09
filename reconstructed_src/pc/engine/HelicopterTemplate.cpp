// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/HelicopterTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterTemplate::vfunc_00 (0x0061CCA0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterTemplate::vfunc_00 (0x0061CCA0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D65C[];

class HelicopterTemplate
{
public:
    virtual void* vfunc_00();
};

void* HelicopterTemplate::vfunc_00()
{
    return DAT_0082D65C;
}

// ============================================================================
// [VERIFIED] HelicopterTemplate::vfunc_01 (0x0061CCC0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterTemplate::vfunc_01 (0x0061CCC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061CCB0(void);
extern "C" void __cdecl sub_0043CE70(int);

class HelicopterTemplate
{
public:
    virtual void vfunc_00();
    virtual HelicopterTemplate* vfunc_01(int a1);
};

HelicopterTemplate* HelicopterTemplate::vfunc_01(int a1)
{
    sub_0061CCB0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HelicopterTemplate::vfunc_04 (0x0061CCE0, 89 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Refreshes two cached result fields from handle lookups, each offset by 112 when found, and returns the second.
// ============================================================================
// bin: pc
// va: 0x0061CCE0
// what: Refreshes two cached result fields from handle lookups, each offset by 112 when found, and returns the second.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __stdcall sub_0062E510(int);

class Class_0061CCE0
{
public:
    int sub_0061CCE0(int a1);
    char m_pad00[0x94];
    int m_Field94; // +0x94
    int m_Field98; // +0x98
    char m_pad9C[0x50];
    int m_FieldEC; // +0xEC
    int m_FieldF0; // +0xF0
};

int Class_0061CCE0::sub_0061CCE0(int a1)
{
    int r_eax;

    r_eax = a1;
    sub_0062E510(a1);
    r_eax = sub_00443A00(m_Field94);
    if (r_eax) {
        r_eax += 112;
    } else {
        r_eax = 0;
    }
    m_FieldEC = r_eax;
    r_eax = sub_00443A00(m_Field98);
    if (r_eax) {
        r_eax += 112;
    } else {
        r_eax = 0;
    }
    m_FieldF0 = r_eax;
    return r_eax;
}

