// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDElement2.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 6 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDElement2::vfunc_00 (0x005A3850, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDElement2::vfunc_00 (0x005A3850, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00827FB0[];

class HUDElement2
{
public:
    virtual void* vfunc_00();
};

void* HUDElement2::vfunc_00()
{
    return DAT_00827FB0;
}

// ============================================================================
// [VERIFIED] HUDElement2::vfunc_29 (0x005A3870, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: HUDCallout2: when page (+0x54) is set, looks it up (0x23EC0) into +0x44 and passes the flag (bit 4 at +0x60) to slot 17 of the result.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005A3870.cpp --va 0x005A3870 --bin pc --match 'vfunc_29@HUDCallout2@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A3870
// what: HUDCallout2: when page (+0x54) is set, looks it up (0x23EC0) into +0x44 and passes the flag (bit 4 at +0x60) to slot 17 of the result.
// how: twin
// unit: same source as xb 0x00193150 (xb_00193150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00438F20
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
};

extern "C" Class_00438F20* __cdecl sub_00438F20(const char* name);

class HUDCallout2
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
    char m_pad04[0x40];
    Class_00438F20* m_Field44;   // +0x44
    char m_pad48[0x0C];
    const char* m_page;          // +0x54
    char m_pad58[0x08];
    unsigned char m_Bits0 : 4;   // +0x60
    bool m_Flag4 : 1;
};

void HUDCallout2::vfunc_29()
{
    if (m_page) {
        m_Field44 = sub_00438F20(m_page);
        if (m_Field44) {
            m_Field44->vfunc_17(m_Flag4);
        }
    }
}

// ============================================================================
// [VERIFIED] HUDElement2::vfunc_54 (0x005A3990, 94 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably updates a controller's mode bits on its sub-object and runs follow-up checks when they allow.
// ============================================================================
// bin: pc
// va: 0x005A3990
// what: Probably updates a controller's mode bits on its sub-object and runs follow-up checks when they allow.
// tool: claude-haiku
struct Sub {
    void sub_0043B870(int a);
    unsigned char sub_0043AED0();
};

struct Self {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual unsigned char v40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual unsigned char v45(int a);
    virtual void d46();
    virtual unsigned char v47();
    char p0[0x58];
    Sub* f5c;
    unsigned char f60;
};

extern "C" void __fastcall sub_005A3990(void* self, int unused, int a1) {
    Self* s = (Self*)self;
    unsigned char al = s->f60;
    if ((al & 1) == 0) {
        return;
    }
    Sub* c = s->f5c;
    if (c == 0) {
        return;
    }
    if (al & 2) {
        c->sub_0043B870(1);
    } else {
        c->sub_0043B870(0);
    }
    if ((s->f60 & 2) == 0) {
        return;
    }
    if (s->f5c->sub_0043AED0() == 0) {
        return;
    }
    if (s->v45(1) != 0) {
        return;
    }
    if (s->v40() == 0) {
        return;
    }
    s->v47();
}

// ============================================================================
// [VERIFIED] HUDElement2::vfunc_44 (0x005A3D20, 111 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably advances a state machine, returning 1 once it is finished and 0 while it is still running.
// ============================================================================
// bin: pc
// va: 0x005A3D20
// what: Probably advances a state machine, returning 1 once it is finished and 0 while it is still running.
// tool: claude-haiku
class Class_005A3D20
{
public:
    virtual void vt00(); virtual void vt01(); virtual void vt02(); virtual void vt03(); virtual void vt04();
    virtual void vt05(); virtual void vt06(); virtual void vt07(); virtual void vt08(); virtual void vt09();
    virtual void vt10(); virtual void vt11(); virtual void vt12(); virtual void vt13(); virtual void vt14();
    virtual void vt15(); virtual void vt16(); virtual void vt17(); virtual void vt18(); virtual void vt19();
    virtual void vt20(); virtual void vt21(); virtual void vt22(); virtual void vt23(); virtual void vt24();
    virtual void vt25(); virtual void vt26(); virtual void vt27(); virtual void vt28(); virtual void vt29();
    virtual void vt30(); virtual void vt31(); virtual void vt32(); virtual void vt33(); virtual void vt34();
    virtual void vt35(); virtual void vt36(); virtual void vt37(int a, int b); virtual unsigned char vt38(); virtual void vt39();
    virtual void vt40(); virtual void vt41(); virtual void vt42(); virtual void vt43(); virtual void vt44();
    virtual void vt45(); virtual void vt46(); virtual void vt47(); virtual void vt48(); virtual void vt49();
    virtual void vt50(); virtual void vt51(); virtual void vt52(); virtual void vt53(); virtual void vt54();
    virtual void vt55(); virtual void vt56(); virtual void vt57();

    unsigned char sub_005A3D20(unsigned char a1);

    char m_pad04[0x1c];
    int m_20;
    char m_pad24[4];
    int m_28;
    char m_pad2c[0x34];
    unsigned char m_60;
};

unsigned char Class_005A3D20::sub_005A3D20(unsigned char a1)
{
    unsigned char f;

    f = m_60;
    if (f & 4) {
        if (f & 8) {
            if (a1) {
                vt37(1, 0);
            }
            return 1;
        }
    } else {
        return 1;
    }
    m_60 = (unsigned char)((f & 0xfd) | 9);
    if (vt38()) {
        m_20 = -2;
        m_28 = -1;
        vt57();
    }
    if (a1) {
        vt37(1, 0);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] HUDElement2::vfunc_45 (0x005A44F0, 134 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably updates a HUD panel and closes its modal when it finishes, returning whether it is still active.
// ============================================================================
// bin: pc
// va: 0x005A44F0
// what: Probably updates a HUD panel and closes its modal when it finishes, returning whether it is still active.
// tool: claude-haiku
extern "C" int DAT_00827508;
class B_0043AED0_005A44F0 { public: bool sub_0043AED0(); };
class HUDManager2 { public: void ToggleModal(int a, float b); };
class VA_005A44F0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(int a, int b);
    virtual bool v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51();
};

class Obj_005A44F0 {
public:
    char pad00[0x20];
    int m_Field20;
    char pad24[4];
    int m_Field28;
    char pad2c[0x1c];
    int m_Field48;
    char pad4c[0x10];
    int m_Field5c;
    unsigned char m_Field60;
    bool sub_005A44F0(int a1);
};

bool Obj_005A44F0::sub_005A44F0(int a1) {
    if ((m_Field60 & 4) && (m_Field60 & 8)) {
        if (m_Field5c != 0 && !((B_0043AED0_005A44F0*)m_Field5c)->sub_0043AED0()) {
            m_Field60 |= 2;
            return true;
        }
    } else {
        return true;
    }
    if (m_Field28 == -1)
        m_Field28 = 1;
    ((VA_005A44F0*)this)->v37(0, 0);
    if (m_Field20 != -2 && m_Field20 != -1)
        return true;
    m_Field60 &= 0xf5;
    if (!((VA_005A44F0*)this)->v38())
        return false;
    ((VA_005A44F0*)this)->v51();
    ((HUDManager2*)DAT_00827508)->ToggleModal(m_Field48, -1.0f);
    return false;
}

// ============================================================================
// [VERIFIED] HUDElement2::vfunc_01 (0x005A4770, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDElement2::vfunc_01 (0x005A4770, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A4720(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDElement2
{
public:
    virtual void vfunc_00();
    virtual HUDElement2* vfunc_01(int a1);
};

HUDElement2* HUDElement2::vfunc_01(int a1)
{
    sub_005A4720();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

