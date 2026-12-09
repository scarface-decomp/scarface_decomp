// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/WheelCollisionCalculator.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WheelCollisionCalculator::vfunc_02 (0x004D6DE0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as WheelCollisionCalculator::vfunc_02 (Proto 0x0007CEB0), which was matched first;
// its addresses and names were swapped for this function's.
// WheelCollisionCalculator::vfunc_02 (Proto 0x004D6DE0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class WheelCollisionCalculator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    char m_pad04[0x24];
    int m_Field28; // +0x28
};

int WheelCollisionCalculator::vfunc_02()
{
    return m_Field28;
}

// ============================================================================
// [VERIFIED] WheelCollisionCalculator::vfunc_00 (0x004D6DF0, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: If m_Field04 is non-null, calls sub_000BCAD0 and stores its negated float result at +0x08.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D6DF0.cpp --va 0x004D6DF0 --bin pc --match 'vfunc_00@WheelCollisionCalculator@@|vfunc_00@WheelCollisionCalculator@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D6DF0
// what: If m_Field04 is non-null, calls sub_000BCAD0 and stores its negated float result at +0x08.
// how: twin
// unit: same source as xb 0x000B2080 (WheelCollisionCalculator::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class WheelCollisionCalculator
{
public:
    virtual void vfunc_00();
    float sub_004E1200();
    int m_Field04; // +0x04
    float m_Field08; // +0x08
};

void WheelCollisionCalculator::vfunc_00()
{
    if (m_Field04) {
        m_Field08 = -sub_004E1200();
    }
}

// ============================================================================
// [VERIFIED] WheelCollisionCalculator::vfunc_01 (0x004D6E10, 74 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: When a handler is present, updates a value, runs a callback with stored state, and resets a counter.
// ============================================================================
// bin: pc
// va: 0x004D6E10
// what: When a handler is present, updates a value, runs a callback with stored state, and resets a counter.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_004D6E10.cpp --va 0x004D6E10 --bin pc --match 'sub_004D6E10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// unit: same source as xb 0x000B5310 (sub_000B5310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D6E10 (0x000B5310, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1C
{
    float sub_006605D0();
};

struct Field04
{
    void sub_004E3AA0(bool, int, int, int);
};

extern "C" float __cdecl sub_004E1200(void);

class Class_004D6E10
{
public:
    void sub_004D6E10(int a1);
    char m_pad00[0x4];
    Field04* m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    char m_pad14[0x8];
    Field1C m_Field1C; // +0x1C
};

void Class_004D6E10::sub_004D6E10(int a1)
{
    float t1;

    if (m_Field04) {
        if (m_Field0C > 0) {
            t1 = m_Field1C.sub_006605D0();
        }
        m_Field04->sub_004E3AA0(m_Field0C > 0, m_Field08, (int)(&m_Field10), (int)(&m_Field1C));
        *(float*)&m_Field08 = -(float)sub_004E1200();
        m_Field0C = 0;
    }
}

