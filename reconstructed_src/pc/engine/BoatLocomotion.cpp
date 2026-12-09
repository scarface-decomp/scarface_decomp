// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/BoatLocomotion.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 7 functions matched (71.43%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatLocomotion::vfunc_03 (0x004C7150, 65 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C7150.cpp --va 0x004C7150 --bin pc --match 'vfunc_03@BoatLocomotion@@|vfunc_03@BoatLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C7150
// unit: same source as xb 0x000A1210 (BoatLocomotion::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as BoatLocomotion::vfunc_05 (Proto 0x00095560), which was matched first;
// its addresses and names were swapped for this function's.

// BoatLocomotion::vfunc_03 (Proto 0x000A1210, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004C6B70();
    int sub_004C6C20();
};

struct Field0C
{
    void sub_004E0330(int, int, int);
};

extern "C" void __cdecl sub_005E1BB0(void);

class BoatLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    Field0C m_Field0C; // +0x0C
};

void BoatLocomotion::vfunc_03()
{
    int t3, t4;

    sub_005E1BB0();
    if (!m_Field04) goto L_40;
    if (!m_Field08) goto L_40;
    t3 = m_Field08->sub_004C6B70();
    t4 = m_Field08->sub_004C6C20();
    if (t3) {
        if (!t4) goto L_3F;
        m_Field0C.sub_004E0330(t3, t4, m_Field04 + 52);
    }
L_3F:
L_40:
    ;
}

// ============================================================================
// [VERIFIED] BoatLocomotion::vfunc_05 (0x004C71A0, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C71A0.cpp --va 0x004C71A0 --bin pc --match 'vfunc_05@BoatLocomotion@@|vfunc_05@BoatLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C71A0
// unit: same source as xb 0x000A1260 (BoatLocomotion::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BoatLocomotion::vfunc_05 (0x000A1260, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BoatLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1);
    char m_pad04[0xC];
    bool m_Field10; // +0x10
};

bool BoatLocomotion::vfunc_05(int a1)
{
    m_Field10 = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] BoatLocomotion::vfunc_00 (0x004C72A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// BoatLocomotion::vfunc_00 (0x004C72A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004C70F0(void);
extern "C" void __cdecl sub_0043CE70(int);

class BoatLocomotion
{
public:
    virtual BoatLocomotion* vfunc_00(int a1);
};

BoatLocomotion* BoatLocomotion::vfunc_00(int a1)
{
    sub_004C70F0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BoatLocomotion::vfunc_02 (0x004C72C0, 78 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls a shared helper, then forwards two derived values and a flag to a sub-handler when both are present.
// ============================================================================
// bin: pc
// va: 0x004C72C0
// what: Calls a shared helper, then forwards two derived values and a flag to a sub-handler when both are present.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
struct Unk_004C72C0 {
    char pad_00[0x34];  /* off 0x00 */
    int unk34;          /* off 0x34 */
    char pad_38[0x4F5]; /* off 0x38 */
    bool unk52D;        /* off 0x52D */
};

struct Field0C {
    void sub_004E03D0(int, int, bool);
};

struct Field08 {
    int sub_004C6B70();
    int sub_004C6C20();
};

extern "C" void __stdcall sub_00438400(int);

class Class_004C72C0 {
  public:
    void sub_004C72C0(int arg0);
    char m_pad00[0x4];       /* off 0x00 */
    Unk_004C72C0 *m_Field04; /* off 0x04 */
    Field08 *m_Field08;      /* off 0x08 */
    Field0C m_Field0C;       /* off 0x0C */
};

void Class_004C72C0::sub_004C72C0(int arg0) {
    int value1;
    int value2;

    sub_00438400(arg0);
    if (m_Field04 && m_Field08) {
        value1 = m_Field08->sub_004C6B70();
        value2 = m_Field08->sub_004C6C20();
        if (value1 && value2) {
            m_Field0C.sub_004E03D0((int)&m_Field04->unk34, value2, m_Field04->unk52D);
        }
    }
}

// ============================================================================
// [VERIFIED] BoatLocomotion::vfunc_04 (0x004C7310, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as BoatLocomotion::vfunc_04 (0x000A13A0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatLocomotion::vfunc_04 (0x004C7310, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004C6B10();
};

struct Field0C
{
    int sub_004DD8F0(int);
};

extern "C" void __cdecl sub_005E1BB0(void);

class BoatLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    Field0C m_Field0C; // +0x0C
};

int BoatLocomotion::vfunc_04()
{
    int r_eax;

    sub_005E1BB0();
    if (m_Field08) {
        m_Field08->sub_004C6B10();
    }
    r_eax = m_Field04;
    if (r_eax) {
        r_eax += 100;
        r_eax = m_Field0C.sub_004DD8F0(r_eax);
    }
    return r_eax;
}

