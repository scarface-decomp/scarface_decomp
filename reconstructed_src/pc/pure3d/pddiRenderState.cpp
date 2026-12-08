// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/pddiRenderState.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::pddiRenderState::vfunc_00 (0x006580D0, 109 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sends six stored settings to a rendering interface through its individual setter methods.
// ============================================================================
// bin: pc
// va: 0x006580D0
// what: Sends six stored settings to a rendering interface through its individual setter methods.
// tool: claude-haiku
class VA_006580D0
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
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
    virtual void v60(); virtual void v61(); virtual void v62(int a); virtual void v63();
    virtual void v64(unsigned char a, unsigned char b, unsigned char c, unsigned char d); virtual void v65();
    virtual void v66(unsigned char a); virtual void v67();
    virtual void v68(int a); virtual void v69();
    virtual void v70(unsigned char a); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(int a);
};

class Class_006580D0
{
public:
    void sub_006580D0(VA_006580D0* a1);
    char m_pad00[4];
    int m_Field04;
    unsigned char m_Field08;
    char m_pad09[3];
    int m_Field0C;
    unsigned char m_Field10;
    char m_pad11[3];
    int m_Field14;
    unsigned char m_Field18;
    unsigned char m_Field19;
    unsigned char m_Field1A;
    unsigned char m_Field1B;
};

void Class_006580D0::sub_006580D0(VA_006580D0* a1)
{
    a1->v62(m_Field04);
    a1->v64(m_Field18, m_Field19, m_Field1A, m_Field1B);
    a1->v66(m_Field08);
    a1->v68(m_Field0C);
    a1->v70(m_Field10);
    a1->v84(m_Field14);
}

