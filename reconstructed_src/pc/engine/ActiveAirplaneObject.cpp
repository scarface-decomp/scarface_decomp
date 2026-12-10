// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ActiveAirplaneObject.cpp (11 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 11 of 15 functions matched (73.33%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_10 (0x00632280, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveAirplaneObject::vfunc_10 (0x00213440), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveAirplaneObject::vfunc_10 (0x00632280, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C33D0();
};

class ActiveAirplaneObject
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
};

void ActiveAirplaneObject::vfunc_10()
{
    ((Object*)(int)this + 1656)->sub_004C33D0();
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_03 (0x00632290, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveAirplaneObject::vfunc_03 (0x00213450), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveAirplaneObject::vfunc_03 (0x00632290, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00638D50(void);

class ActiveAirplaneObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    char m_pad04[0x6F8];
    bool m_Field6FC; // +0x6FC
};

void ActiveAirplaneObject::vfunc_03()
{
    sub_00638D50();
    m_Field6FC = false;
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_18 (0x006322B0, 109 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006322B0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// ActiveAirplaneObject::vfunc_18 (PC 0x006322B0, 109 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

class Class_004C1E40
{
public:
    Class_004C1E40(int, int);
    char m_pad00[0x60];
};

class ActiveAirplaneObject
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
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x34];
    int m_Field48; // +0x48
    char m_pad4C[0x614];
    int m_Field660; // +0x660
};

void ActiveAirplaneObject::vfunc_18()
{
    m_Field10 = (int)(new Class_004C1E40((int)(&m_Field48), (int)(&m_Field660)));
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_09 (0x00632320, 113 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00632320
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// ActiveAirplaneObject::vfunc_09 (PC 0x00632320, 113 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Field6E0
{
    void sub_004CB1E0(int, int);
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

class ActiveAirplaneObject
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
    void sub_00639CE0();
    char m_pad04[0x3C];
    int m_Field40; // +0x40
    char m_pad44[0x4];
    int m_Field48; // +0x48
    char m_pad4C[0x614];
    int m_Field660; // +0x660
    char m_pad664[0x7C];
    Field6E0 m_Field6E0; // +0x6E0
};

void ActiveAirplaneObject::vfunc_09()
{
    Class_0043C730 local_10(13);
    sub_00639CE0();
    m_Field6E0.sub_004CB1E0((int)(&m_Field660), (int)(&m_Field48));
    m_Field40 = (int)(&m_Field6E0);
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_00 (0x006324E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveAirplaneObject::vfunc_00 (0x006324E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00632210(void);
extern "C" void __cdecl sub_0043CE70(int);

class ActiveAirplaneObject
{
public:
    virtual ActiveAirplaneObject* vfunc_00(int a1);
};

ActiveAirplaneObject* ActiveAirplaneObject::vfunc_00(int a1)
{
    sub_00632210();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_01 (0x00632830, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveAirplaneObject::vfunc_01 (0x002136F0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveAirplaneObject::vfunc_01 (0x00632830, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field660
{
    void sub_004C1C40(int);
};

extern "C" void __stdcall sub_0063A650(int);

class ActiveAirplaneObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
    void sub_00632500();
    char m_pad04[0x65C];
    Field660 m_Field660; // +0x660
};

void ActiveAirplaneObject::vfunc_01(int a1)
{
    sub_0063A650(a1);
    m_Field660.sub_004C1C40(a1);
    sub_00632500();
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_08 (0x00634A30, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveAirplaneObject::vfunc_08 (0x00214DB0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveAirplaneObject::vfunc_08 (0x00634A30, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field660
{
    void sub_004C0380(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_006364F0(void);

class ActiveAirplaneObject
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
    char m_pad04[0x658];
    int m_Field65C; // +0x65C
    Field660 m_Field660; // +0x660
};

void ActiveAirplaneObject::vfunc_08()
{
    sub_006364F0();
    if (sub_00443A00(m_Field65C)) {
        m_Field660.sub_004C0380(sub_00443A00(m_Field65C) + 236);
    }
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_19 (0x00636560, 47 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Passes a stored byte to a sub-object routine and then to a linked interface, if one exists.
// ============================================================================
// bin: pc
// va: 0x00636560
// what: Passes a stored byte to a sub-object routine and then to a linked interface, if one exists.
// tool: claude-haiku
class Iface_00636560
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(unsigned char b);
};

class Sub48_00636560
{
public:
    void sub_004D3D10(unsigned char b);
};

class Obj_00636560
{
public:
    char m_pad00[0x10];
    Iface_00636560* m_10;
    char m_pad14[0x34];
    int m_48;
    char m_pad4c[0x5F1];
    unsigned char m_63d;
    void sub_00636560(int a1);
};

void Obj_00636560::sub_00636560(int a1)
{
    ((Sub48_00636560*)((char*)this + 0x48))->sub_004D3D10(m_63d);
    if (m_10 != 0)
        m_10->v06(m_63d);
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_02 (0x00638BB0, 162 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveAirplaneObject::vfunc_02 (0x00219970), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveAirplaneObject::vfunc_02 (0x00638BB0, 162 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_004D5D60(int, int);
    void sub_004D61F0(int);
};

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
    virtual int vfunc_72(int);
    bool sub_004444E0(int);
};

extern "C" char DAT_0073A460[];
extern "C" char DAT_007643EC[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00492520(int, int, int);

class ActiveAirplaneObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    char m_pad0C[0x3C];
    Field48 m_Field48; // +0x48
    char m_pad49[0x607];
    int m_Field650; // +0x650
};

void ActiveAirplaneObject::vfunc_02(int a1)
{
    int local_4, r_edi;

    r_edi = (int)(&m_Field48);
    local_4 = (int)DAT_007643EC;
    m_Field48.sub_004D5D60((int)(&local_4), a1);
    m_Field48.sub_004D61F0(a1);
    if (!sub_00443A00(m_Field08)) goto L_9B;
    r_edi = ((Object*)sub_00443A00(m_Field08))->vfunc_72(1);
    if (r_edi == m_Field650) goto L_9B;
    if (r_edi == 1) {
        if (!((Object*)sub_00443A00(m_Field08))->sub_004444E0(24)) goto L_95;
        sub_00492520(sub_00443A00(m_Field08), r_edi, (int)DAT_0073A460);
    }
L_95:
    m_Field650 = r_edi;
L_9B:
    ;
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_07 (0x0063A030, 72 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs the update step and, when its target is valid, performs cleanup and notifies its sub-objects.
// ============================================================================
// bin: pc
// va: 0x0063A030
// what: Runs the update step and, when its target is valid, performs cleanup and notifies its sub-objects.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_0063A030.cpp --va 0x0063A030 --bin pc --match 'sub_0063A030' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// unit: same source as xb 0x0021B000 (sub_0021B000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

struct Unk_0063A030 {
    char pad_00[0x9C]; /* off 0x00 */
    int unk9C;         /* off 0x9C */
};

struct Field10 {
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

struct Field48 {
    void sub_004D39C0();
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00637420(void);

class Class_0063A030 {
  public:
    void sub_0063A030();
    void sub_006392F0();
    char m_pad00[0xC];       /* off 0x00 */
    Unk_0063A030 *m_Field0C; /* off 0x0C */
    Field10 *m_Field10;      /* off 0x10 */
    char m_pad14[0x30];      /* off 0x14 */
    bool m_Field44;          /* off 0x44 */
    char m_pad45[0x3];       /* off 0x45 */
    Field48 m_Field48;       /* off 0x48 */
};

void Class_0063A030::sub_0063A030() {
    sub_00637420();
    if (m_Field0C && sub_00443A00(m_Field0C->unk9C)) {
        sub_006392F0();
        if (m_Field10) {
            m_Field10->vfunc_08();
        }
        if (m_Field44) {
            m_Field48.sub_004D39C0();
        }
    }
}

// ============================================================================
// [VERIFIED] ActiveAirplaneObject::vfunc_16 (0x0063A900, 86 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Creates a handle for the stored value once, looks up its name, and runs the follow-up step on success.
// ============================================================================
// bin: pc
// va: 0x0063A900
// what: Creates a handle for the stored value once, looks up its name, and runs the follow-up step on success.
// how: read
// tool: gemini-4 (high effort)
struct SubObj_0C
{
    char m_pad00[0xD0];
    int m_FieldD0; // +0xD0
};

struct Arg_0049C970
{
    int m_00;
    unsigned char m_04;
};

extern "C" char DAT_007646A0[];
extern "C" int __cdecl sub_0049C970(Arg_0049C970*);
extern "C" int __cdecl sub_0049B8C0(const char*);

class Class_0063A900
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();

    void sub_0063A900();
    char m_pad04[0x8];
    SubObj_0C* m_Field0C; // +0x0C
    int m_Field10;        // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

void Class_0063A900::sub_0063A900()
{
    if (m_Field0C->m_FieldD0 && !m_Field18)
    {
        Arg_0049C970 arg;
        arg.m_00 = m_Field0C->m_FieldD0;
        arg.m_04 = 0;
        m_Field18 = sub_0049C970(&arg);
        m_Field14 = sub_0049B8C0(DAT_007646A0);
        if (m_Field18)
        {
            v17();
        }
    }
}

