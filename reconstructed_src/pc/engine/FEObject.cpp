// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FEObject.cpp (12 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 12 of 13 functions matched (92.31%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FEObject::vfunc_00 (0x004378B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_00 (0x004378B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0080C2D4[];

class FEObject
{
public:
    virtual void* vfunc_00();
};

void* FEObject::vfunc_00()
{
    return DAT_0080C2D4;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_35 (0x004378D0, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Passes its two 16-bit arguments on, widened, to 0x248A70 of the object at +0x20.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004378D0.cpp --va 0x004378D0 --bin pc --match 'vfunc_35@FEObject@'
// bin: pc
// va: 0x004378D0
// what: Passes its two 16-bit arguments on, widened, to 0x248A70 of the object at +0x20.
// how: twin
// unit: byte twin of xb 0x00022A40 (xb_00022A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_006736A0
{
public:
    void sub_006736A0(int a1, int a2);
};

class FEObject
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
    virtual void vfunc_35(short a1, short a2);
    char m_pad04[0x1C];
    Class_006736A0* m_Field20;   // +0x20
};

void FEObject::vfunc_35(short a1, short a2)
{
    m_Field20->sub_006736A0(a1, a2);
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_36 (0x004378F0, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FEObject::vfunc_36 (0x00022A60), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_36 (0x004378F0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_006735F0(int, int);
};

class FEObject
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
    virtual void vfunc_36(int a1, int a2);
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
};

void FEObject::vfunc_36(int a1, int a2)
{
    int local_4, local_8;

    m_Field20->sub_006735F0((int)(&local_8), (int)(&local_4));
    *(unsigned short*)a1 = (unsigned short)local_8;
    *(unsigned short*)a2 = (unsigned short)local_4;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_33 (0x00437930, 83 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Stores a new pair of 16-bit values when they differ from the current ones and notifies the component if flagged.
// ============================================================================
// bin: pc
// va: 0x00437930
// what: Stores a new pair of 16-bit values when they differ from the current ones and notifies the component if flagged.
// how: read
// tool: gemini-4 (high effort)
struct Field20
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
    void sub_00673720(int, int);
    void sub_00673740(int*, int*);
};

class Class_00437930
{
public:
    void sub_00437930(short a1, short a2);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24;     // +0x24
};

void Class_00437930::sub_00437930(short a1, short a2)
{
    int local_4, local_8;

    m_Field20->sub_00673740(&local_4, &local_8);
    if (local_4 != a1 || local_8 != a2)
    {
        m_Field20->sub_00673720(a1, a2);
        if (m_Field24)
        {
            m_Field20->vfunc_08();
        }
    }
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_34 (0x00437990, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FEObject::vfunc_36 (0x00022A60), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_34 (0x00437990, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_00673740(int, int);
};

class FEObject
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
    virtual void vfunc_34(int a1, int a2);
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
};

void FEObject::vfunc_34(int a1, int a2)
{
    int local_4, local_8;

    m_Field20->sub_00673740((int)(&local_8), (int)(&local_4));
    *(unsigned short*)a1 = (unsigned short)local_8;
    *(unsigned short*)a2 = (unsigned short)local_4;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_17 (0x004379D0, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: FEObject: when the flag (bit 6 at +0x2C of the object at +0x20) differs from the argument, sets it and, if +0x24 is set, calls its slot 8.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004379D0.cpp --va 0x004379D0 --bin pc --match 'vfunc_17@FEObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004379D0
// what: FEObject: when the flag (bit 6 at +0x2C of the object at +0x20) differs from the argument, sets it and, if +0x24 is set, calls its slot 8.
// how: twin
// unit: same source as xb 0x00022B40 (xb_00022B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00248A70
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
    bool GetFlag6() { return m_Flag6; }
    void SetFlag6(bool value) { m_Flag6 = value; }
    char m_pad04[0x28];
    unsigned char m_Bits0 : 6;   // +0x2C
    bool m_Flag6 : 1;
};

class FEObject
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
    virtual void vfunc_17(bool value);
    char m_pad04[0x1C];
    Class_00248A70* m_Field20;   // +0x20
    bool m_Field24;              // +0x24
};

void FEObject::vfunc_17(bool value)
{
    if (m_Field20->GetFlag6() != value) {
        m_Field20->SetFlag6(value);
        if (m_Field24) {
            m_Field20->vfunc_08();
        }
    }
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_37 (0x00437A10, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437A10.cpp --va 0x00437A10 --bin pc --match 'vfunc_37@FEObject@@|vfunc_37@FEObject@'
// bin: pc
// va: 0x00437A10
// unit: byte twin of xb 0x00022B80 (FEObject::vfunc_37): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEObject::vfunc_37 (0x00022B80, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEObject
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
    virtual int vfunc_37(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int FEObject::vfunc_37(int a1)
{
    int t1;

    t1 = m_Field20;
    *(unsigned char*)a1 = (unsigned char)(((unsigned char)(*(bool*)(m_Field20 + 44) >> 6)) & 1);
    return t1;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_38 (0x00437A30, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437A30.cpp --va 0x00437A30 --bin pc --match 'vfunc_38@FEObject@@|vfunc_38@FEObject@'
// bin: pc
// va: 0x00437A30
// unit: byte twin of xb 0x00022BA0 (FEObject::vfunc_38): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEObject::vfunc_38 (0x00022BA0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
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
};

class FEObject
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
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
};

void FEObject::vfunc_38()
{
    m_Field20->vfunc_08();
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_30 (0x00437F30, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437F30.cpp --va 0x00437F30 --bin pc --match 'vfunc_30@FEObject@@|vfunc_30@FEObject@'
// bin: pc
// va: 0x00437F30
// unit: byte twin of xb 0x00022A20 (FEObject::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEObject::vfunc_30 (0x00022A20, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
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
    virtual bool vfunc_10();
};

class FEObject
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
    virtual void vfunc_30(int a1);
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
};

void FEObject::vfunc_30(int a1)
{
    *(unsigned char*)a1 = m_Field20->vfunc_10();
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_31 (0x00438360, 65 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Packs three byte values into one signed value and updates the component when it differs, notifying if flagged.
// ============================================================================
// bin: pc
// va: 0x00438360
// what: Packs three byte values into one signed value and updates the component when it differs, notifying if flagged.
// how: read
// tool: claude-haiku
// sub_00438360 (0x00438360, 65 bytes)

class Unk_00438360 {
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
    void sub_006735E0(int arg0);
    char m_pad04[0x10]; /* off 0x04 */
    int m_Field14;      /* off 0x14 */
};

class Class_00438360 {
  public:
    void sub_00438360(unsigned char arg0, unsigned char arg1, unsigned char arg2);
    char m_pad00[0x20];      /* off 0x00 */
    Unk_00438360 *m_Field20; /* off 0x20 */
    bool m_Field24;          /* off 0x24 */
};

void Class_00438360::sub_00438360(unsigned char arg0, unsigned char arg1, unsigned char arg2) {
    int value = ((((arg0 | -256) << 8) | arg1) << 8) | arg2;
    if (m_Field20->m_Field14 != value) {
        m_Field20->sub_006735E0(value);
        if (m_Field24) {
            m_Field20->vfunc_08();
        }
    }
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_32 (0x004383B0, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004383B0.cpp --va 0x004383B0 --bin pc --match 'vfunc_32@FEObject@@|vfunc_32@FEObject@'
// bin: pc
// va: 0x004383B0
// unit: byte twin of xb 0x00023450 (FEObject::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEObject::vfunc_32 (0x00023450, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEObject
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
    virtual int vfunc_32(int a1, int a2, int a3);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int FEObject::vfunc_32(int a1, int a2, int a3)
{
    int t1;

    t1 = *(int*)(m_Field20 + 20);
    *(unsigned char*)a1 = (unsigned char)(((unsigned int)*(int*)(m_Field20 + 20)) >> 16);
    *(unsigned char*)a2 = (unsigned char)(((unsigned int)t1) >> 8);
    *(unsigned char*)a3 = (unsigned char)t1;
    return t1;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_01 (0x004383E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_01 (0x004383E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004378C0(void);
extern "C" void __cdecl sub_0043CE70(int);

class FEObject
{
public:
    virtual void vfunc_00();
    virtual FEObject* vfunc_01(int a1);
};

FEObject* FEObject::vfunc_01(int a1)
{
    sub_004378C0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

