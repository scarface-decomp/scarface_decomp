// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/DWHenchman.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 8 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DWHenchman::vfunc_70 (0x0057C6C0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0057C6C0.cpp --va 0x0057C6C0 --bin pc --match 'vfunc_70@DWHenchman@@|vfunc_70@DWHenchman@'
// bin: pc
// va: 0x0057C6C0
// unit: byte twin of xb 0x0016E170 (DWHenchman::vfunc_70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DWHenchman::vfunc_70 (0x0016E170, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0053FC80();
};

extern "C" void __stdcall sub_00438400(int);

class DWHenchman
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
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70(int a1);
    int sub_00574150();
    char m_pad04[0x440];
    int m_Field444; // +0x444
    bool m_Field448; // +0x448
};

void DWHenchman::vfunc_70(int a1)
{
    sub_00438400(a1);
    m_Field448 = ((Object*)sub_00574150())->sub_0053FC80() != m_Field444;
}

// ============================================================================
// [VERIFIED] DWHenchman::vfunc_14 (0x0057CBE0, 66 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0057CBE0.cpp --va 0x0057CBE0 --bin pc --match 'vfunc_14@DWHenchman@@|vfunc_14@DWHenchman@'
// bin: pc
// va: 0x0057CBE0
// unit: byte twin of xb 0x0016E660 (DWHenchman::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DWHenchman::vfunc_14 (0x0016E660, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_30(int);
    int sub_004BF5D0(int);
};

extern "C" char DAT_00748984[];
extern "C" Object DAT_00825CF4;
extern "C" int DAT_00825CF8;
extern "C" void __cdecl sub_00492520(int, int, int);
extern "C" void __cdecl sub_00578160(void);

class DWHenchman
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
};

void DWHenchman::vfunc_14()
{
    sub_00578160();
    sub_00492520((int)this, 1, (int)DAT_00748984);
    ((Object*)DAT_00825CF4.sub_004BF5D0(DAT_00825CF8))->vfunc_30((int)this);
    sub_00492520((int)this, 1, (int)DAT_00748984);
}

// ============================================================================
// [VERIFIED] DWHenchman::vfunc_67 (0x0057CC30, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0057CC30.cpp --va 0x0057CC30 --bin pc --match 'vfunc_67@DWHenchman@@|vfunc_67@DWHenchman@'
// bin: pc
// va: 0x0057CC30
// unit: byte twin of xb 0x0016E6B0 (DWHenchman::vfunc_67): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DWHenchman::vfunc_67 (0x0016E6B0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_30(int);
    int sub_004BF5D0(int);
};

extern "C" Object DAT_0082FEE8;
extern "C" int DAT_0082FEEC;

class DWHenchman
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
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67(int a1, int a2);
    void sub_0057CB70(int, int);
};

void DWHenchman::vfunc_67(int a1, int a2)
{
    sub_0057CB70(a1, a2);
    ((Object*)DAT_0082FEE8.sub_004BF5D0(DAT_0082FEEC))->vfunc_30((int)this);
}

// ============================================================================
// [VERIFIED] DWHenchman::vfunc_72 (0x0057CC70, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0057CC70.cpp --va 0x0057CC70 --bin pc --match 'vfunc_72@DWHenchman@@|vfunc_72@DWHenchman@'
// bin: pc
// va: 0x0057CC70
// unit: byte twin of xb 0x0016E6F0 (DWHenchman::vfunc_72): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DWHenchman::vfunc_72 (0x0016E6F0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004F9D00();
};

class DWHenchman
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
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72(int a1, int a2, int a3);
    int sub_00574010();
    void sub_0046A2B0(int, int, int);
};

void DWHenchman::vfunc_72(int a1, int a2, int a3)
{
    sub_0046A2B0(a1, a2, a3);
    ((Object*)sub_00574010())->sub_004F9D00();
}

// ============================================================================
// [VERIFIED] DWHenchman::vfunc_71 (0x0057CCA0, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0057CCA0.cpp --va 0x0057CCA0 --bin pc --match 'vfunc_71@DWHenchman@@|vfunc_71@DWHenchman@'
// bin: pc
// va: 0x0057CCA0
// unit: byte twin of xb 0x0016E720 (DWHenchman::vfunc_71): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DWHenchman::vfunc_71 (0x0016E720, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004F9D00();
};

extern "C" void __stdcall sub_00438400(int);

class DWHenchman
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
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71(int a1);
    int sub_00574010();
};

void DWHenchman::vfunc_71(int a1)
{
    sub_00438400(a1);
    ((Object*)sub_00574010())->sub_004F9D00();
}

// ============================================================================
// [VERIFIED] DWHenchman::vfunc_00 (0x0057D870, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// DWHenchman::vfunc_00 (0x0057D870, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00826E70[];

class DWHenchman
{
public:
    virtual void* vfunc_00();
};

void* DWHenchman::vfunc_00()
{
    return DAT_00826E70;
}

// ============================================================================
// [VERIFIED] DWHenchman::vfunc_64 (0x0057D8B0, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0057D8B0.cpp --va 0x0057D8B0 --bin pc --match 'vfunc_64@DWHenchman@@|vfunc_64@DWHenchman@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0057D8B0
// unit: same source as xb 0x0016F3A0 (DWHenchman::vfunc_64): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DWHenchman::vfunc_64 (0x0016F3A0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00574150(void);

class DWHenchman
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
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64(int a1, int a2);
    void sub_0057ACA0(int, int);
    void sub_0057CCD0(int);
    char m_pad04[0x438];
    int m_Field43C; // +0x43C
};

void DWHenchman::vfunc_64(int a1, int a2)
{
    if (!*(bool*)(sub_00574150() + 1478)) {
        sub_0057CCD0(m_Field43C);
    }
    sub_0057ACA0(a1, a2);
}

// ============================================================================
// [VERIFIED] DWHenchman::vfunc_13 (0x0057DD20, 479 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0057DD20
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// DWHenchman::vfunc_13 (PC 0x0057DD20, 479 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 3 object(s) with destructors (reports/eh_frames_pc.json).
// Note: eax is not known here (left as 0).

struct Object
{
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
    virtual void vfunc_29(int);
    int sub_004BF5D0(int);
    void sub_004F9D10(int);
    void sub_004FDB50(int);
    void sub_004FEE50(int, int);
    void sub_0051D490(int);
    void sub_0051DCB0(int);
    int sub_00574010();
    void sub_0057CCD0(int);
};

// ScopedHeap, written under the name that carries its destructor's address
class Class_0043C730
{
public:
    Class_0043C730(int a1) { sub_0043C710(a1); }
    void sub_0043C710(int);
    ~Class_0043C730();
    char m_pad00[0x4];
};

extern "C" int DAT_0072F20C;
extern "C" char DAT_00748018[];
extern "C" char DAT_00749124[];
extern "C" char DAT_00749140[];
extern "C" double DAT_00749158;
extern "C" int DAT_00823A20;
extern "C" unsigned char DAT_00825CF0;
extern "C" Object DAT_0082FEE8;
extern "C" int DAT_0082FEEC;
int __cdecl sub_004920B0(int, int);
void __cdecl sub_00577F20(void);
void __cdecl sub_0057C880(int, int, int);
void __cdecl sub_0057D4D0(int, int);
void __cdecl sub_005AED20(int, int, int, int, int, int, int, int);

class DWHenchman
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
    void sub_00572730(int);
    void sub_00575260();
    void sub_005776B0(int);
    int sub_006E51D0();
};

void DWHenchman::vfunc_13()
{
    int local_14, local_18, r_edi, r_esi;
    float t4;

    r_esi = (int)this;
    *(int*)(r_esi + 176) = 1;
    sub_00577F20();
    ((Object*)DAT_00823A20)->sub_0051DCB0((int)this);
    if (DAT_00825CF0) {
        local_18 = sub_006E51D0();
        t4 = ((float (__cdecl*)(double))DAT_0072F20C)((double)(((float)local_18) * DAT_00749158));
        // TODO: fnstcw word ptr [esp+0x14]
        // TODO: or ah, 0xc
        local_14 = 0;
        // TODO: fldcw word ptr [esp+0x10]
        local_14 = (int)t4;
        r_edi = local_14;
        // TODO: fldcw word ptr [esp+0x10]
        sub_00572730(r_edi);
        sub_005776B0(r_edi);
        sub_00575260();
    }
    r_edi = ((Object*)r_esi)->sub_00574010();
    Class_0043C730 local_10(10);
    static int s_00825D98 = sub_004920B0((int)DAT_00749140, 0);
    sub_0057D4D0(r_esi, s_00825D98);
    sub_0057C880(r_esi, 3, 0);
    sub_0057C880(r_esi, 9, 0);
    static int s_00825D94 = sub_004920B0((int)DAT_00749124, 0);
    ((Object*)r_edi)->sub_004FEE50(s_00825D94, 1);
    ((Object*)DAT_00823A20)->sub_0051D490(r_esi);
    *(int*)(r_esi + 412) = 3;
    ((Object*)DAT_0082FEE8.sub_004BF5D0(DAT_0082FEEC))->vfunc_29(r_esi);
    ((Object*)r_edi)->sub_004FDB50(0);
    ((Object*)r_edi)->sub_004F9D10(1);
    if (*(int*)(r_esi + 1084)) {
        *(int*)(r_esi + 1084) = 0;
        if (*(unsigned char*)(r_esi + 1096)) goto L_19E;
        ((Object*)r_esi)->sub_0057CCD0(0);
    }
L_19E:
    r_esi = *(int*)(r_esi + 16);
    sub_005AED20(r_esi, 26, (int)DAT_00748018, 1, 0, 0, 1, 2000);
}

