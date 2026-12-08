// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/MemStream.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemStream::vfunc_03 (0x004979B0, 29 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Says whether any of the given mask bits is set in the flags at +0x10 (bit 2 counted as always set); false when the state at +0x04 is 4.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004979B0.cpp --va 0x004979B0 --bin pc --match 'vfunc_03@MemStream@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004979B0
// what: Says whether any of the given mask bits is set in the flags at +0x10 (bit 2 counted as always set); false when the state at +0x04 is 4.
// how: twin
// unit: same source as xb 0x000756F0 (xb_000756F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class MemStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03(unsigned int mask);
    int m_Field04;               // +0x04
    char m_pad08[0x08];
    unsigned int m_Field10;      // +0x10
};

bool MemStream::vfunc_03(unsigned int mask)
{
    if (m_Field04 == 4) {
        return false;
    }
    return ((m_Field10 | 4) & mask) != 0;
}

// ============================================================================
// [VERIFIED] MemStream::vfunc_05 (0x004979E0, 50 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Stores a new value and sets a status code, returning false if the value exceeds the stored maximum.
// ============================================================================
// bin: pc
// va: 0x004979E0
// what: Stores a new value and sets a status code, returning false if the value exceeds the stored maximum.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_004979E0.cpp --va 0x004979E0 --bin pc --match 'sub_004979E0'
// bin: pc
// va: 0x004979E0
// unit: byte twin of xb 0x00075420 (sub_00075420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004979E0 (0x00075420, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004979E0
{
public:
    bool sub_004979E0(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x8];
    int m_Field14; // +0x14
};

bool Class_004979E0::sub_004979E0(int a1)
{
    int t1;

    t1 = m_Field08;
    m_Field14 = a1;
    if ((unsigned int)a1 > (unsigned int)m_Field08) {
        m_Field04 = 5;
        return false;
    }
    m_Field04 = ((a1 != t1) - 1) & 2;
    return true;
}

// ============================================================================
// [VERIFIED] MemStream::vfunc_00 (0x00497B20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// MemStream::vfunc_00 (0x00497B20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00497980(void);
extern "C" void __cdecl sub_0043CE70(int);

class MemStream
{
public:
    virtual MemStream* vfunc_00(int a1);
};

MemStream* MemStream::vfunc_00(int a1)
{
    sub_00497980();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

