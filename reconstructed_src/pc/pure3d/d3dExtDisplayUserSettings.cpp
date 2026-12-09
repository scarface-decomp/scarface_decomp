// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dExtDisplayUserSettings.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtDisplayUserSettings::vfunc_05 (0x0064DA30, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls 0x006540E0 on the object the member at +0x20 points to.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0064DA30.cpp --va 0x0064DA30 --bin pc --match sub_0064DA30
// bin: pc
// va: 0x0064DA30
// what: Calls 0x006540E0 on the object the member at +0x20 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0064DA30_Target
{
public:
    void sub_006540E0();
};

class Class_0064DA30
{
public:
    char m_Pad00[0x20];
    Class_0064DA30_Target* m_Field20;
    void sub_0064DA30();
};

void Class_0064DA30::sub_0064DA30()
{
    m_Field20->sub_006540E0();
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtDisplayUserSettings::vfunc_03 (0x0064DA40, 74 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably notifies one helper with the argument, then bumps a counter on a second helper and runs its setup and finish.
// ============================================================================
// bin: pc
// va: 0x0064DA40
// what: Probably notifies one helper with the argument, then bumps a counter on a second helper and runs its setup and finish.
// how: read
// tool: claude-haiku
class ObjA_0064DA40 {
  public:
    virtual void v00(void);
    virtual void v01(void);
    virtual void v02(void);
    virtual void v03(void);
    virtual void v04(void);
    virtual void v05(void);
    virtual void v06(void);
    virtual void v07(void);
    virtual void v08(void);
    virtual void v09(void);
    virtual void v10(void);
    virtual void v11(void);
    virtual void v12(void);
    virtual void v13(void);
    virtual void v14(void);
    virtual void v15(void);
    virtual void v16(void);
    virtual void v17(void);
    virtual void v18(void);
    virtual void v19(void);
    virtual void v20(void);
    virtual void v21(void);
    virtual void v22(void);
    virtual void v23(void);
    virtual void v24(void);
    virtual void v25(void);
    virtual void v26(void);
    virtual void v27(void);
    virtual void v28(void);
    virtual void v29(void);
    virtual void v30(void);
    virtual void v31(void);
    virtual void v32(void);
    virtual void v33(void);
    virtual void vfunc_34(int a);
};

class ObjB_0064DA40 {
  public:
    virtual void v000(void);
    virtual void v001(void);
    virtual void v002(void);
    virtual void v003(void);
    virtual void v004(void);
    virtual void v005(void);
    virtual void v006(void);
    virtual void v007(void);
    virtual void v008(void);
    virtual void v009(void);
    virtual void v010(void);
    virtual void v011(void);
    virtual void v012(void);
    virtual void v013(void);
    virtual void v014(void);
    virtual void v015(void);
    virtual void v016(void);
    virtual void v017(void);
    virtual void v018(void);
    virtual void v019(void);
    virtual void v020(void);
    virtual void v021(void);
    virtual void v022(void);
    virtual void v023(void);
    virtual void v024(void);
    virtual void v025(void);
    virtual void v026(void);
    virtual void v027(void);
    virtual void v028(void);
    virtual void v029(void);
    virtual void v030(void);
    virtual void v031(void);
    virtual void v032(void);
    virtual void v033(void);
    virtual void v034(void);
    virtual void v035(void);
    virtual void v036(void);
    virtual void v037(void);
    virtual void v038(void);
    virtual void v039(void);
    virtual void v040(void);
    virtual void v041(void);
    virtual void v042(void);
    virtual void v043(void);
    virtual void v044(void);
    virtual void v045(void);
    virtual void v046(void);
    virtual void v047(void);
    virtual void v048(void);
    virtual void v049(void);
    virtual void v050(void);
    virtual void v051(void);
    virtual void v052(void);
    virtual void v053(void);
    virtual void v054(void);
    virtual void v055(void);
    virtual void v056(void);
    virtual void v057(void);
    virtual void v058(void);
    virtual void v059(void);
    virtual void v060(void);
    virtual void v061(void);
    virtual void v062(void);
    virtual void v063(void);
    virtual void v064(void);
    virtual void v065(void);
    virtual void v066(void);
    virtual void v067(void);
    virtual void v068(void);
    virtual void v069(void);
    virtual void v070(void);
    virtual void v071(void);
    virtual void v072(void);
    virtual void v073(void);
    virtual void v074(void);
    virtual void v075(void);
    virtual void v076(void);
    virtual void v077(void);
    virtual void v078(void);
    virtual void v079(void);
    virtual void v080(void);
    virtual void v081(void);
    virtual void v082(void);
    virtual void v083(void);
    virtual void v084(void);
    virtual void v085(void);
    virtual void v086(void);
    virtual void v087(void);
    virtual void v088(void);
    virtual void v089(void);
    virtual void v090(void);
    virtual void v091(void);
    virtual void v092(void);
    virtual void v093(void);
    virtual void v094(void);
    virtual void v095(void);
    virtual void v096(void);
    virtual void v097(void);
    virtual void v098(void);
    virtual void v099(void);
    virtual void v100(void);
    virtual void v101(void);
    virtual void v102(void);
    virtual void v103(void);
    virtual void v104(void);
    virtual void v105(void);
    virtual void v106(void);
    virtual void v107(void);
    virtual void v108(void);
    virtual void v109(void);
    virtual void v110(void);
    virtual void v111(void);
    virtual void v112(void);
    virtual void v113(void);
    virtual void v114(void);
    virtual void v115(void);
    virtual void v116(void);
    virtual void v117(void);
    virtual void v118(void);
    virtual void v119(void);
    virtual void v120(void);
    virtual void v121(void);
    virtual void v122(void);
    virtual void vfunc_123(int a);
};

class Dummy_0064DA40 {
  public:
    void sub_0064AB30(void);
    void sub_00656AC0(void);
    void sub_00656C20(void);
};

struct Unk_0064DA40 {
    char pad_00[0x20];    /* off 0x0 */
    ObjA_0064DA40 *unk20; /* off 0x20 */
    ObjB_0064DA40 *unk24; /* off 0x24 */
};

struct Unk_0064DA40_2 {
    char pad_00[0x214];     /* off 0x0 */
    int unk214;             /* off 0x214 */
    Dummy_0064DA40 *unk218; /* off 0x218 */
    char pad_21C[0xB8];     /* off 0x21C */
    Dummy_0064DA40 *unk2D4; /* off 0x2D4 */
};

class Owner_0064DA40 {
  public:
    void sub_0064DA40(int a1);
};

void Owner_0064DA40::sub_0064DA40(int arg0) {
    Unk_0064DA40 *self = (Unk_0064DA40 *)this;
    ObjA_0064DA40 *ptr0 = self->unk20;
    ptr0->vfunc_34(arg0);
    ObjB_0064DA40 *ptr1 = self->unk24;
    Unk_0064DA40_2 *obj = (Unk_0064DA40_2 *)ptr1;
    obj->unk214 += 1;
    ((Dummy_0064DA40 *)ptr1)->sub_0064AB30();
    obj->unk218->sub_00656AC0();
    ptr1->vfunc_123(-1);
    obj->unk2D4->sub_00656C20();
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtDisplayUserSettings::vfunc_06 (0x0064DA90, 79 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably sends four values to one helper, then bumps a counter on a second helper and runs its setup and finish steps.
// ============================================================================
// bin: pc
// va: 0x0064DA90
// what: Probably sends four values to one helper, then bumps a counter on a second helper and runs its setup and finish steps.
// how: read
// tool: glm
class Obj_DA90 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(int, int, int, int); // slot 0x24
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
    virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
    virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
    virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
    virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
    virtual void v120(); virtual void v121(); virtual void v122();
    virtual void v123(int); // slot 0x1ec
};
class Inner_DA90 {
public:
    int m0; int m4; int m8; int mc; int m10;
    char pad1[0x214 - 0x14];
    int m214;
    Inner_DA90* m218;
    char pad2[0x2d4 - 0x21c];
    Inner_DA90* m2d4;
    void sub_0064AB30();
    void sub_00656AC0();
    void sub_00656C20();
};

class Self_DA90 {
public:
    int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c;
    Obj_DA90* f20; Inner_DA90* f24;
    void sub_DA90_helper();
    void sub_0064DA90(int a1);
};

void Self_DA90::sub_DA90_helper()
{
    f20->v9(f4, f8, f10, f1c);
    Inner_DA90* s = f24;
    s->m214++;
    s->sub_0064AB30();
    s->m218->sub_00656AC0();
    ((Obj_DA90*)(void*)s)->v123(-1);
    s->m2d4->sub_00656C20();
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtDisplayUserSettings::vfunc_01 (0x0067BA40, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0067BA40.cpp --va 0x0067BA40 --bin pc --match 'sub_0067BA40'
// bin: pc
// va: 0x0067BA40
// unit: byte twin of xb 0x00021880 (sub_00021880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0067BA40 (0x00021880, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0067BA40
{
public:
    int sub_0067BA40(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

int Class_0067BA40::sub_0067BA40(int a1)
{
    m_Field10 = a1;
    return a1;
}

