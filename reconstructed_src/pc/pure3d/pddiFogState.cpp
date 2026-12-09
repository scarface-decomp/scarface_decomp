// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/pddiFogState.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::pddiFogState::vfunc_00 (0x00658270, 49 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Passes the stored flag and three stored values to the target's two update hooks.
// ============================================================================
// bin: pc
// va: 0x00658270
// what: Passes the stored flag and three stored values to the target's two update hooks.
// how: read
// tool: claude-haiku
class Unk_00658270 {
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
    virtual void v34(void);
    virtual void v35(void);
    virtual void v36(void);
    virtual void v37(void);
    virtual void v38(void);
    virtual void v39(void);
    virtual void v40(void);
    virtual void v41(void);
    virtual void v42(void);
    virtual void v43(void);
    virtual void v44(void);
    virtual void v45(void);
    virtual void v46(void);
    virtual void v47(void);
    virtual void v48(void);
    virtual void v49(void);
    virtual void v50(void);
    virtual void v51(void);
    virtual void v52(void);
    virtual void v53(void);
    virtual void v54(void);
    virtual void v55(void);
    virtual void v56(void);
    virtual void v57(void);
    virtual void v58(void);
    virtual void v59(void);
    virtual void v60(void);
    virtual void v61(void);
    virtual void v62(void);
    virtual void v63(void);
    virtual void v64(void);
    virtual void v65(void);
    virtual void v66(void);
    virtual void v67(void);
    virtual void v68(void);
    virtual void v69(void);
    virtual void v70(void);
    virtual void v71(void);
    virtual void v72(void);
    virtual void v73(void);
    virtual void v74(void);
    virtual void v75(void);
    virtual void v76(void);
    virtual void v77(void);
    virtual void v78(void);
    virtual void v79(void);
    virtual void v80(void);
    virtual void v81(void);
    virtual void v82(void);
    virtual void v83(void);
    virtual void v84(void);
    virtual void v85(void);
    virtual void vfunc_86(char arg0);
    virtual void v87(void);
    virtual void vfunc_88(int arg0, int arg1, int arg2);
};

class Class_00658270 {
  public:
    void sub_00658270(Unk_00658270 *arg0);

    char pad_00[0x04]; /* off 0x00 */
    char unk04;        /* off 0x04 */
    char pad_05[0x03]; /* off 0x05 */
    int unk08;         /* off 0x08 */
    int unk0C;         /* off 0x0C */
    int unk10;         /* off 0x10 */
};

void Class_00658270::sub_00658270(Unk_00658270 *arg0) {
    arg0->vfunc_86(unk04);
    arg0->vfunc_88(unk08, unk0C, unk10);
}

