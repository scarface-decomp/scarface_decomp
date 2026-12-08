// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/PropSpawnObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PropSpawnObject::vfunc_00 (0x005FD910, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PropSpawnObject::vfunc_00 (0x005FD910, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BBA8[];

class PropSpawnObject
{
public:
    virtual void* vfunc_00();
};

void* PropSpawnObject::vfunc_00()
{
    return DAT_0082BBA8;
}

// ============================================================================
// [VERIFIED] PropSpawnObject::vfunc_41 (0x005FDAE0, 98 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005FDAE0.cpp --va 0x005FDAE0 --bin pc --match 'vfunc_41@PropSpawnObject@@|vfunc_41@PropSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005FDAE0
// unit: same source as xb 0x001E4650 (PropSpawnObject::vfunc_41): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// PropSpawnObject::vfunc_41 (0x001E4650, 100 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field88
{
    int sub_005FD310();
};

extern "C" void __cdecl sub_005FD720(int);

class PropSpawnObject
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
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41(int a1, int a2);
    char m_pad04[0x80];
    int m_Field84; // +0x84
    Field88* m_Field88; // +0x88
    char m_pad8C[0x8];
    int m_Field94; // +0x94
    char m_pad98[0x8];
    int m_FieldA0; // +0xA0
    char m_padA4[0x1];
    unsigned char m_FieldA5; // +0xA5
};

void PropSpawnObject::vfunc_41(int a1, int a2)
{
    int t2, t4, t5;
    unsigned char t3;

    sub_005FD720(a1);
    t2 = m_Field84;
    if (m_FieldA0 > m_Field84) {
        if (t2 > -1) goto L_60;
    }
    t3 = m_FieldA5;
    if (!(m_FieldA5 & 1)) {
        m_FieldA5 = (unsigned char)(t3 | 2);
        return;
    }
    m_Field94 = (int)m_Field88;
    t4 = m_Field88->sub_005FD310();
    t5 = *(int*)(t4 + 4);
    if ((unsigned int)*(int*)(t4 + 4) < (unsigned int)*(int*)(t4 + 8)) {
        *(int*)(t4 + 4) = t5 + 4;
        if (!t5) goto L_60;
        *(int*)t5 = (int)this;
    }
L_60:
    ;
}

// ============================================================================
// [VERIFIED] PropSpawnObject::vfunc_01 (0x005FDE80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PropSpawnObject::vfunc_01 (0x005FDE80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005FD920(void);
extern "C" void __cdecl sub_0043CE70(int);

class PropSpawnObject
{
public:
    virtual void vfunc_00();
    virtual PropSpawnObject* vfunc_01(int a1);
};

PropSpawnObject* PropSpawnObject::vfunc_01(int a1)
{
    sub_005FD920();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] PropSpawnObject::vfunc_04 (0x005FDEA0, 154 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005FDEA0
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// PropSpawnObject::vfunc_04 (PC 0x005FDEA0, 154 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005FDC10();
};

extern "C" int DAT_0082BAE0;
extern "C" void __cdecl sub_0043CE70(int);
extern "C" int __cdecl sub_005FD3A0(void);
extern "C" int __stdcall sub_006043A0(int);

class PropSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x8C];
    int m_Field9C; // +0x9C
    int m_FieldA0; // +0xA0
};

int PropSpawnObject::vfunc_04(int a1)
{
    int r_eax, r_ebx, r_ecx, r_esi;

    r_ecx = (int)this;
    r_ebx = a1;
    r_eax = sub_006043A0(a1);
    if (!((unsigned char)a1)) goto L_91;
    r_eax = DAT_0082BAE0;
    m_Field9C = r_eax;
    r_eax = sub_005FD3A0();
    r_esi = m_Field0C;
    r_ebx = r_eax;
    r_eax = sub_005FD3A0();
    r_ecx = *(int*)r_eax;
    r_eax = *(int*)(r_eax + 4);
    if (r_ecx != r_eax) {
        do {
            if (*(int*)*(int*)r_ecx == r_esi) goto L_96;
            r_ecx += 4;
        } while (r_ecx != r_eax);
    }
    r_esi = r_eax;
L_45:
    if (r_esi != *(int*)(r_ebx + 4)) {
        r_eax = *(int*)r_esi;
        r_ecx = *(int*)(r_eax + 4);
        m_FieldA0 = r_ecx;
        sub_0043CE70(*(int*)r_esi);
        r_ecx = *(int*)(r_ebx + 4);
        r_eax = r_esi + 4;
        if (r_eax != r_ecx) {
            r_esi -= r_eax;
            do {
                *(int*)(r_esi + r_eax) = *(int*)r_eax;
                r_eax += 4;
            } while (r_eax != r_ecx);
        }
        *(int*)(r_ebx + 4) += -4;
    }
    if (!DAT_0082BAE0) {
        r_ecx = (int)this;
        r_eax = ((Object*)r_ecx)->sub_005FDC10();
    }
L_91:
    return r_eax;
L_96:
    r_esi = r_ecx;
    goto L_45;
}

