// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TraceFireTemplate.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TraceFireTemplate::vfunc_00 (0x00619F50, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TraceFireTemplate::vfunc_00 (0x00619F50, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D134[];

class TraceFireTemplate
{
public:
    virtual void* vfunc_00();
};

void* TraceFireTemplate::vfunc_00()
{
    return DAT_0082D134;
}

// ============================================================================
// [VERIFIED] TraceFireTemplate::vfunc_10 (0x00619F70, 31 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Looks up and caches a value from the stored key on first use, then sets a flag.
// ============================================================================
// bin: pc
// va: 0x00619F70
// what: Looks up and caches a value from the stored key on first use, then sets a flag.
// tool: claude-haiku
class CSub00619F70
{
public:
    void sub_00619F70();
    char pad0[0x20];
    unsigned short m_Field20;
    unsigned char m_Field22;
    int m_Field24;
};

extern "C" __cdecl int sub_0047E750(unsigned short);

void CSub00619F70::sub_00619F70()
{
    if (!m_Field24)
    {
        m_Field24 = sub_0047E750(m_Field20);
    }
    m_Field22 = 1;
}

