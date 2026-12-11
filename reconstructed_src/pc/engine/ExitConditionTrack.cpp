// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ExitConditionTrack.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 9 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_26 (0x0041C130, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041C130.cpp --va 0x0041C130 --bin pc --match 'sub_0041C130'
// bin: pc
// va: 0x0041C130
// unit: byte twin of xb 0x00184E90 (sub_00184E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041C130 (0x00184E90, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041C130
{
public:
    bool sub_0041C130(int a1);
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

bool Class_0041C130::sub_0041C130(int a1)
{
    m_Field20 = a1;
    return true;
}

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_08 (0x0041DF40, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SpeedCondition::vfunc_08 (0x000DD280), which was matched first;
// its addresses and names were swapped for this function's.
// ExitConditionTrack::vfunc_08 (0x0041DF40, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD5A8;

class ExitConditionTrack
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

int ExitConditionTrack::vfunc_08(int a1)
{
    return *(int*)(DAT_007FD5A8 + (a1 * 4));
}

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_33 (0x0041E040, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlobalVehicleSound::vfunc_12 (0x00065430), which was matched first;
// its addresses and names were swapped for this function's.
// ExitConditionTrack::vfunc_33 (0x0041E040, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD5B0;

class ExitConditionTrack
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual int vfunc_33();
};

int ExitConditionTrack::vfunc_33()
{
    return DAT_007FD5B0;
}

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_17 (0x0041E050, 47 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0041E050
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// ExitConditionTrack::vfunc_17 (PC 0x0041E050, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_007495E8;

class ExitConditionTrack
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual float vfunc_17();
    char m_pad04[0x18];
    float m_Field1C; // +0x1C
    float m_Field20; // +0x20
    char m_pad24[0x8];
    float m_Field2C; // +0x2C
};

float ExitConditionTrack::vfunc_17()
{
    if (m_Field20 < m_Field1C) {
        return DAT_007495E8;
    }
    if (m_Field2C > m_Field20) {
        return m_Field2C - m_Field1C;
    }
    return m_Field20 - m_Field1C;
}

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_20 (0x0041E080, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0041E080
// what: When the track is switched on (+0x39), makes the action it plays: an ExitConditionAction for this
// what: track and the argument given (0x00418FE0, 32 bytes from heap 10). 0 otherwise.
// tool: Claude Opus 5.5

extern "C" void* __cdecl AllocateInHeap(unsigned int size, int heap);

inline void* operator new(unsigned int size, int heap)
{
    return AllocateInHeap(size, heap);
}

class ExitConditionTrack;

// ExitConditionAction, named for its constructor.
class Class_00418FE0
{
public:
    Class_00418FE0(ExitConditionTrack* track, int a2) throw();
    char m_Pad00[0x20];
};

class ExitConditionTrack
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual Class_00418FE0* vfunc_20(int a1);
    char m_Pad04[0x35];
    bool m_Enabled;     // +0x39
};

Class_00418FE0* ExitConditionTrack::vfunc_20(int a1)
{
    Class_00418FE0* action = 0;
    if (m_Enabled) {
        action = new (10) Class_00418FE0(this, a1);
    }
    return action;
}

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_03 (0x0041E0C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ExitConditionTrack::vfunc_03 (0x0041E0C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0041DFE0(void);
extern "C" void __cdecl sub_006E9810(int);

class ExitConditionTrack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ExitConditionTrack* vfunc_03(int a1);
};

ExitConditionTrack* ExitConditionTrack::vfunc_03(int a1)
{
    sub_0041DFE0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_24 (0x00649070, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00649070.cpp --va 0x00649070 --bin pc --match 'sub_00649070'
// bin: pc
// va: 0x00649070
// unit: byte twin of xb 0x000E8090 (sub_000E8090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00649070 (0x000E8090, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00649070
{
public:
    bool sub_00649070(int a1);
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
};

bool Class_00649070::sub_00649070(int a1)
{
    m_Field1C = a1;
    return true;
}

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_25 (0x006736E0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ExitConditionTrack::vfunc_25 (Proto 0x000D5B40), which was matched first;
// its addresses and names were swapped for this function's.
// ExitConditionTrack::vfunc_25 (Proto 0x006736E0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExitConditionTrack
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual float vfunc_25();
    char m_pad04[0x1C];
    float m_Field20; // +0x20
};

float ExitConditionTrack::vfunc_25()
{
    return m_Field20;
}

// ============================================================================
// [VERIFIED] ExitConditionTrack::vfunc_23 (0x00673710, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ExitConditionTrack::vfunc_23 (Proto 0x000D5B30), which was matched first;
// its addresses and names were swapped for this function's.
// ExitConditionTrack::vfunc_23 (Proto 0x00673710, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExitConditionTrack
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual float vfunc_23();
    char m_pad04[0x18];
    float m_Field1C; // +0x1C
};

float ExitConditionTrack::vfunc_23()
{
    return m_Field1C;
}

