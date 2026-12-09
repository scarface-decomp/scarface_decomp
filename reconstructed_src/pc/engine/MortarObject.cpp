// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/MortarObject.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 7 functions matched (85.71%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MortarObject::vfunc_05 (0x00606B50, 56 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Signals the paired object when its value reaches the threshold, then forwards the argument to the manager.
// ============================================================================
// bin: pc
// va: 0x00606B50
// what: Signals the paired object when its value reaches the threshold, then forwards the argument to the manager.
// how: read
// tool: claude-haiku
extern "C" float DAT_00763FFC;

class Sub_00606B50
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
    virtual void vfunc_17(int);
    float sub_006099C0(void);
};

class Mgr_0060A250
{
public:
    void sub_0060A250(int);
};

class Class_00606B50
{
public:
    void sub_00606B50(int a1);
};

void Class_00606B50::sub_00606B50(int a1)
{
    Sub_00606B50 *s = (Sub_00606B50*)((char*)this - 0xA8);
    if (s->sub_006099C0() >= DAT_00763FFC) {
        s->vfunc_17(0);
    }
    ((Mgr_0060A250*)this)->sub_0060A250(a1);
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_64 (0x00606B90, 47 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Builds a request from three values with its flag set, then sends it to a handler routine.
// ============================================================================
// bin: pc
// va: 0x00606B90
// what: Builds a request from three values with its flag set, then sends it to a handler routine.
// tool: model not recorded
// verify: python portal/verify.py reports/to_submit/pc_00606B90.cpp --va 0x00606B90 --bin pc --match 'sub_00606B90'
// bin: pc
// va: 0x00606B90
// what: Builds a 0x10-byte request (three values, then a flag set) and hands its address to 0x9A610.
// how: twin
// unit: byte twin of xb 0x001EC770 (xb_001EC770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Struct_00606B90
{
    int m_Field04;
    int m_Field08;
    int m_Field00;
    bool m_Field10;     // +0x10
};

extern "C" void __cdecl sub_004A66A0(Struct_00606B90* request);

void __stdcall sub_00606B90(int a1, int a2, int a3)
{
    Struct_00606B90 request;
    request.m_Field00 = a1;
    request.m_Field04 = a2;
    request.m_Field08 = a3;
    request.m_Field10 = true;
    sub_004A66A0(&request);
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_00 (0x00606C80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// MortarObject::vfunc_00 (0x00606C80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082C150[];

class MortarObject
{
public:
    virtual void* vfunc_00();
};

void* MortarObject::vfunc_00()
{
    return DAT_0082C150;
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_04 (0x00606D00, 87 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Updates an associated value when set, releases the cached handle, and passes the argument to a helper.
// ============================================================================
// bin: pc
// va: 0x00606D00
// what: Updates an associated value when set, releases the cached handle, and passes the argument to a helper.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_00606D00.cpp --va 0x00606D00 --bin pc --match 'sub_00606D00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// unit: same source as xb 0x001EBB50 (sub_001EBB50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00606D00 (0x001EBB50, 89 bytes)

struct Unk_00606D00 {
    void sub_004BF5B0(int);
    int field_00; /* off 0x00 */
};

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007DCE70[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_00444540(int, int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class Class_00606D00 {
  public:
    void sub_00606D00(int arg0);
    void sub_0060B760(int);
    char m_pad00[0xBC];      /* off 0x00 */
    int m_FieldBC;           /* off 0xBC */
    char m_padC0[0x6C];      /* off 0xC0 */
    Unk_00606D00 m_Field12C; /* off 0x12C */
};

void Class_00606D00::sub_00606D00(int arg0) {
    int value = m_FieldBC;
    if (value) {
        int val = sub_00444540(value, 0);
        m_Field12C.sub_004BF5B0(sub_007027CC(val, 0, (int)DAT_007B8C70, (int)DAT_007DCE70, 0));
    }
    sub_00443A00(m_Field12C.field_00);
    sub_0060B760(arg0);
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_01 (0x00606E80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// MortarObject::vfunc_01 (0x00606E80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00606C90(void);
extern "C" void __cdecl sub_0043CE70(int);

class MortarObject
{
public:
    virtual void vfunc_00();
    virtual MortarObject* vfunc_01(int a1);
};

MortarObject* MortarObject::vfunc_01(int a1)
{
    sub_00606C90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_32 (0x0060BEC0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as MeleeWeaponStateProp::vfunc_30 (0x001F13F0), which was matched first;
// its addresses and names were swapped for this function's.
// MortarObject::vfunc_32 (0x0060BEC0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004ADEC0(int);
};

extern "C" void __stdcall sub_00442090(int);

class MortarObject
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
    virtual void vfunc_32(int a1);
    char m_pad04[0xC4];
    FieldC8* m_FieldC8; // +0xC8
};

void MortarObject::vfunc_32(int a1)
{
    sub_00442090(a1);
    if (m_FieldC8) {
        m_FieldC8->sub_004ADEC0((int)this + 52);
    }
}

