// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GamePlayScene.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 6 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::GamePlayScene::vfunc_05 (0x00468A90, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls 0x00458A10 on the object the member at +0x20 points to.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00468A90.cpp --va 0x00468A90 --bin pc --match sub_00468A90
// bin: pc
// va: 0x00468A90
// what: Calls 0x00458A10 on the object the member at +0x20 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00468A90_Target
{
public:
    void sub_00458A10();
};

class Class_00468A90
{
public:
    char m_Pad00[0x20];
    Class_00468A90_Target* m_Field20;
    void sub_00468A90();
};

void Class_00468A90::sub_00468A90()
{
    m_Field20->sub_00458A10();
}

// ============================================================================
// [VERIFIED] renderer::GamePlayScene::vfunc_03 (0x00468AA0, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00468AA0.cpp --va 0x00468AA0 --bin pc --match 'vfunc_03@GamePlayScene@renderer@@|vfunc_03@GamePlayScene@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00468AA0
// unit: same source as xb 0x0004D5B0 (renderer::GamePlayScene::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as renderer::GamePlayScene::vfunc_03 (Proto 0x00045F00), which was matched first;
// its addresses and names were swapped for this function's.

// renderer::GamePlayScene::vfunc_03 (Proto 0x0004D5B0, 16 bytes)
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
};

namespace renderer {

class GamePlayScene
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    char m_pad04[0xC];
    bool m_Field10; // +0x10
    char m_pad11[0xF];
    Field20* m_Field20; // +0x20
};

void GamePlayScene::vfunc_03()
{
    if (m_Field10) {
        m_Field20->vfunc_09();
        return;
    }
}

}

// ============================================================================
// [VERIFIED] renderer::GamePlayScene::vfunc_04 (0x00468C50, 111 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00468C50.cpp --va 0x00468C50 --bin pc --match 'vfunc_04@GamePlayScene@renderer@@|vfunc_04@GamePlayScene@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00468C50
// unit: same source as xb 0x0004D7F0 (renderer::GamePlayScene::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// renderer::GamePlayScene::vfunc_04 (0x0004D7F0, 111 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_0045AD10(int);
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
    virtual void vfunc_09(int);
    virtual void vfunc_10();
    void sub_004740C0(int);
};

namespace renderer {

class GamePlayScene
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    bool m_Field10; // +0x10
    char m_pad11[0x7];
    int m_Field18; // +0x18
    char m_pad1C[0x4];
    Field20* m_Field20; // +0x20
};

void GamePlayScene::vfunc_04(int a1)
{
    int r_ebp, r_ebx, r_edi, t2;

    if (!m_Field10) goto L_6B;
    r_ebx = a1;
    r_ebp = m_Field08;
    r_ebp -= m_Field04;
    r_ebp >>= 2;
    r_edi = 0;
    if (r_ebp <= 0) goto L_5F;
L_22:
    if (*(int*)(m_Field04 + (r_edi * 4))) {
        ((Object*)*(int*)(m_Field04 + (r_edi * 4)))->sub_004740C0(r_ebx);
        t2 = *(int*)(m_Field04 + (r_edi * 4));
        if (!(*(unsigned char*)(*(int*)(m_Field04 + (r_edi * 4)) + 128) & 16)) goto L_5A;
        if (!(m_Field18 & *(int*)(t2 + 84))) goto L_5A;
        ((Object*)t2)->vfunc_09(r_ebx);
        ((Object*)*(int*)(m_Field04 + (r_edi * 4)))->vfunc_10();
    }
L_5A:
    r_edi += 1;
    if (r_edi < r_ebp) goto L_22;
L_5F:
    m_Field20->sub_0045AD10(r_ebx);
L_6B:
    ;
}

}

// ============================================================================
// [VERIFIED] renderer::GamePlayScene::vfunc_01 (0x00468CC0, 65 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Handles a window message by forwarding it and then reacting to the object's state value.
// ============================================================================
// bin: pc
// va: 0x00468CC0
// what: Handles a window message by forwarding it and then reacting to the object's state value.
// tool: claude-haiku
extern "C" void __stdcall sub_00468AC0(int a);

struct G_00468CC0 {
  void sub_00467950(int a, bool b);
};

extern int DAT_008111d0;

class Obj_00468CC0 {
public:
  char pad00[0x54];
  int m54;
  char pad58[0x2c];
  bool m84;
  char pad85[3];
  bool m88;
  void sub_00475760();
};

extern "C" void __stdcall sub_00468CC0(int a1) {
  sub_00468AC0(a1);
  Obj_00468CC0* o = (Obj_00468CC0*)a1;
  if (o->m54 == 0x100) {
    if (o->m84) {
      o->sub_00475760();
    }
  }
  if (o->m54 == 1) {
    ((G_00468CC0*)DAT_008111d0)->sub_00467950(a1, o->m88);
  }
}

// ============================================================================
// [VERIFIED] renderer::GamePlayScene::vfunc_02 (0x00468D10, 66 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Handles a message by forwarding it, then reacting to the object's state and flag.
// ============================================================================
// bin: pc
// va: 0x00468D10
// what: Handles a message by forwarding it, then reacting to the object's state and flag.
// tool: claude-haiku
extern "C" int DAT_008111D0;
extern "C" void __stdcall sub_00468B20(int);

struct Obj { void sub_00475820() throw(...); };
struct Mgr { void sub_00467950(int x, bool y) throw(...); };

extern "C" void __stdcall sub_00468D10(int a1)
{
    sub_00468B20(a1);
    if (*(int*)(a1 + 84) == 256) {
        if (*(bool*)(a1 + 132) == 0) {
        } else {
            ((Obj*)a1)->sub_00475820();
        }
    }
    if (*(int*)(a1 + 84) == 1) {
        ((Mgr*)DAT_008111D0)->sub_00467950(0, *(bool*)(a1 + 136));
    }
}

// ============================================================================
// [VERIFIED] renderer::GamePlayScene::vfunc_00 (0x00469050, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::GamePlayScene::vfunc_00 (0x00469050, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00468E60(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace renderer {

class GamePlayScene
{
public:
    virtual GamePlayScene* vfunc_00(int a1);
};

GamePlayScene* GamePlayScene::vfunc_00(int a1)
{
    sub_00468E60();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

