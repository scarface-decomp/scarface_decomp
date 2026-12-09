// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ResourceLoader.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ResourceLoader::vfunc_00 (0x005FE540, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// ResourceLoader::vfunc_00 (0x005FE540, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BF70[];

class ResourceLoader
{
public:
    virtual void* vfunc_00();
};

void* ResourceLoader::vfunc_00()
{
    return DAT_0082BF70;
}

// ============================================================================
// [VERIFIED] ResourceLoader::vfunc_42 (0x005FE550, 42 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns true if any entry in the object's list has a nonzero status in its low seven bits.
// ============================================================================
// bin: pc
// va: 0x005FE550
// what: Returns true if any entry in the object's list has a nonzero status in its low seven bits.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_005FE550.cpp --va 0x005FE550 --bin pc --match 'sub_005FE550'
// bin: pc
// va: 0x005FE550
// unit: byte twin of xb 0x001E6760 (sub_001E6760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005FE550 (0x001E6760, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005FE550
{
public:
    bool sub_005FE550();
    char m_pad00[0x78];
    int m_Field78; // +0x78
};

bool Class_005FE550::sub_005FE550()
{
    int r_eax, r_ecx, r_edx, r_esi;

    r_ecx = (int)this;
    r_edx = m_Field78;
    r_eax = 0;
    if (r_edx > 0) {
        r_ecx += 124;
        do {
            r_esi = *(int*)r_ecx;
            if (*(unsigned char*)(r_esi + 22) & 127) goto L_26;
            r_eax += 1;
            r_ecx += 4;
        } while (r_eax < r_edx);
    }
    r_eax = 0;
    return r_eax;
L_26:
    r_eax = 1;
    return r_eax;
}

// ============================================================================
// [VERIFIED] ResourceLoader::vfunc_37 (0x005FE600, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005FE600.cpp --va 0x005FE600 --bin pc --match 'vfunc_37@ResourceLoader@@|vfunc_37@ResourceLoader@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005FE600
// unit: same source as xb 0x001E5160 (ResourceLoader::vfunc_37): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ResourceLoader::vfunc_37 (0x001E5160, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005F76A0(int);
};

class ResourceLoader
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
    char m_pad04[0x74];
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
    char m_pad80[0x38];
    bool m_FieldB8; // +0xB8
};

void ResourceLoader::vfunc_37()
{
    int r_eax, r_edi, r_esi;

    r_eax = m_FieldB8;
    if ((unsigned char)r_eax) {
        r_eax = m_Field78;
        r_esi = 0;
        if (r_eax > 0) {
            r_edi = (int)(&m_Field7C);
            do {
                ((Object*)*(int*)r_edi)->sub_005F76A0(64);
                r_eax = m_Field78;
                r_esi += 1;
                r_edi += 4;
            } while (r_esi < r_eax);
        }
        m_FieldB8 = false;
    }
}

// ============================================================================
// [VERIFIED] ResourceLoader::vfunc_38 (0x005FE640, 119 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005FE640
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_005FE640 (PC 0x005FE640, 119 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005F76A0(int);
    void sub_005F7980(int);
};

class Class_005FE640
{
public:
    void sub_005FE640(int a1);
    char m_pad00[0x77];
    unsigned char m_Field77; // +0x77
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
    char m_pad80[0x38];
    unsigned char m_FieldB8; // +0xB8
};

void Class_005FE640::sub_005FE640(int a1)
{
    int r_ebp, r_edi;

    if (m_Field77 & 1) {
        if (m_FieldB8) goto L_71;
        r_edi = 0;
        if (m_Field78 > 0) {
            r_ebp = (int)(&m_Field7C);
            do {
                ((Object*)*(int*)r_ebp)->sub_005F7980(64);
                r_edi += 1;
                r_ebp += 4;
            } while (r_edi < m_Field78);
        }
        m_FieldB8 = 1;
        return;
    }
    if (m_FieldB8) {
        r_edi = 0;
        if (m_Field78 > 0) {
            r_ebp = (int)(&m_Field7C);
            do {
                ((Object*)*(int*)r_ebp)->sub_005F76A0(64);
                r_edi += 1;
                r_ebp += 4;
            } while (r_edi < m_Field78);
        }
        m_FieldB8 = 0;
    }
L_71:
    ;
}

// ============================================================================
// [VERIFIED] ResourceLoader::vfunc_01 (0x005FE6F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ResourceLoader::vfunc_01 (0x005FE6F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005FE580(void);
extern "C" void __cdecl sub_0043CE70(int);

class ResourceLoader
{
public:
    virtual void vfunc_00();
    virtual ResourceLoader* vfunc_01(int a1);
};

ResourceLoader* ResourceLoader::vfunc_01(int a1)
{
    sub_005FE580();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

