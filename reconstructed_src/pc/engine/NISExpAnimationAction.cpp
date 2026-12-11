// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISExpAnimationAction.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISExpAnimationAction::vfunc_03 (0x00591D90, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISExpAnimationAction::vfunc_03 (0x00591D90, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005914C0(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISExpAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISExpAnimationAction* vfunc_03(int a1);
};

NISExpAnimationAction* NISExpAnimationAction::vfunc_03(int a1)
{
    sub_005914C0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NISExpAnimationAction::vfunc_12 (0x00593210, 180 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably updates a timed target when its check passes, returning 1; otherwise sets a flag and returns 0.
// ============================================================================
// bin: pc
// va: 0x00593210
// what: Probably updates a timed target when its check passes, returning 1; otherwise sets a flag and returns 0.
// how: read
// tool: claude-sonnet-5-5 (high effort)
struct V {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(float);
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26();
    virtual int v27();
};
struct Inner { char pad[0x14]; unsigned v; };
struct Mid { char pad[0x1c]; Inner* in; };
struct Q { char pad[0xc8]; unsigned c8, cc; };
struct Timer { float sub_00440FA0(); };
struct G { char pad[0xa8]; Timer t; char pad2[0xac - 0xa8 - 1]; Q* q; };
extern "C" G* DAT_0080ECF4;
extern "C" float __cdecl sub_00591A50(float, Mid*, int);

struct Cls {
    char sub_00593210(int);
    char sub_005928B0();
    char pad[0x10];
    V* f10;
    Mid* f14;
    char f18;
};

char Cls::sub_00593210(int)
{
    if (f10 != 0) {
        float t = DAT_0080ECF4->t.sub_00440FA0();
        if (!((f14 != 0 && !((float)f14->in->v <= t)) || sub_005928B0() != 0)) {
            if (DAT_0080ECF4->q->cc >= DAT_0080ECF4->q->c8) {
                f18 = 1;
                return 0;
            }
        } else {
            int r = f10->v27();
            float f = sub_00591A50(t, f14, r);
            f10->v14(f);
            f10->v9();
        }
        return 1;
    }
    f18 = 1;
    return 0;
}

// ============================================================================
// [VERIFIED] NISExpAnimationAction::vfunc_04 (0x0065EF30, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NISExpAnimationAction::vfunc_04 (Proto 0x0015E260), which was matched first;
// its addresses and names were swapped for this function's.
// NISExpAnimationAction::vfunc_04 (Proto 0x0065EF30, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISExpAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0x14];
    bool m_Field18; // +0x18
};

bool NISExpAnimationAction::vfunc_04()
{
    return m_Field18;
}

