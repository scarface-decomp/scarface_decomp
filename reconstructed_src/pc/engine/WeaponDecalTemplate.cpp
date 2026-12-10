// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WeaponDecalTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WeaponDecalTemplate::vfunc_00 (0x0061A5E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponDecalTemplate::vfunc_00 (0x0061A5E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D1F0[];

class WeaponDecalTemplate
{
public:
    virtual void* vfunc_00();
};

void* WeaponDecalTemplate::vfunc_00()
{
    return DAT_0082D1F0;
}

// ============================================================================
// [VERIFIED] WeaponDecalTemplate::vfunc_10 (0x0061A5F0, 158 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0061A5F0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// WeaponDecalTemplate::vfunc_10 (PC 0x0061A5F0, 158 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00465840(int, int, int);
extern "C" int __cdecl sub_00465C80(int, int);
extern "C" int __cdecl sub_0047E700(unsigned short);
extern "C" void __cdecl sub_005E8060(int);

class WeaponDecalTemplate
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
    char m_pad04[0x1C];
    unsigned short m_Field20; // +0x20
    unsigned short Get20() { return m_Field20; }
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    int m_Field24; // +0x24
};

void WeaponDecalTemplate::vfunc_10()
{
    int r_ebx, r_esi, t1, t3, t6, t10;

    r_esi = (int)(&m_Field24);
    r_ebx = 9;
L_10:
    t1 = *(int*)r_esi;
    if (*(int*)r_esi) {
        if (!*(unsigned char*)t1) goto L_34;
        t3 = sub_0047E700(Get20());
        *(int*)(r_esi + 16) = sub_00465C80(*(int*)r_esi, t3);
    }
L_34:
    t6 = *(int*)(r_esi + 4);
    if (*(int*)(r_esi + 4)) {
        if (!*(unsigned char*)t6) goto L_5A;
        *(int*)(r_esi + 20) = sub_00465C80(*(int*)(r_esi + 4), sub_0047E700(Get20()));
    }
L_5A:
    t10 = *(int*)(r_esi + 24);
    if (*(int*)(r_esi + 24)) {
        if (!*(unsigned char*)t10) goto L_85;
        *(int*)(r_esi + 36) = sub_00465840(*(int*)(r_esi + 24), sub_0047E700(Get20()), 1);
    }
L_85:
    r_esi += 40;
    r_ebx -= 1;
    if (r_ebx) goto L_10;
    sub_005E8060((int)this);
    m_Field22 = true;
}

// ============================================================================
// [VERIFIED] WeaponDecalTemplate::vfunc_11 (0x0061A690, 91 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0061A690.cpp --va 0x0061A690 --bin pc --match 'vfunc_11@WeaponDecalTemplate@@|vfunc_11@WeaponDecalTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0061A690
// unit: same source as xb 0x001FF530 (WeaponDecalTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as WeaponDecalTemplate::vfunc_12 (Proto 0x001C3FD0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponDecalTemplate::vfunc_11 (Proto 0x001FF530, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00462340(int);
extern "C" void __cdecl sub_005E1BB0(int);

class WeaponDecalTemplate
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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x15];
    int m_Field38; // +0x38
};

void WeaponDecalTemplate::vfunc_11()
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field38);
    r_edi = 9;
    do {
        if (*(int*)(r_esi + -4)) {
            sub_00462340(r_esi + -4);
        }
        if (*(int*)r_esi) {
            sub_00462340(r_esi);
        }
        if (*(int*)(r_esi + 16)) {
            sub_00462340(r_esi + 16);
        }
        r_esi += 40;
        r_edi -= 1;
    } while (r_edi);
    sub_005E1BB0((int)this);
    m_Field22 = false;
}

