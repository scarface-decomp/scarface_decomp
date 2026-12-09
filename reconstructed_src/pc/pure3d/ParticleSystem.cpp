// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ParticleSystem.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 9 functions matched (88.89%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_08 (0x0067D8A0, 104 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Forwards the call to a held object and, when the flag is one, notifies the global sink before and after the helper.
// ============================================================================
// bin: pc
// va: 0x0067D8A0
// what: Forwards the call to a held object and, when the flag is one, notifies the global sink before and after the helper.
// tool: claude-haiku
extern "C" void* DAT_00831688;

class IObj
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08(int a, int b);
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18(int a);
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(int a, int b);
};

class Obj_0067D8A0
{
public:
    char m_pad00[0x98];
    IObj* m_98;
    void sub_006833C0(int a, int b);
    void sub_0067D8A0(int a1, int a2);
};

void Obj_0067D8A0::sub_0067D8A0(int a1, int a2)
{
    int flag = a2;
    if (m_98 != 0)
        m_98->v08(a1, a2);
    if ((unsigned char)flag == 1)
    {
        IObj* o = (IObj*)(*(void**)DAT_00831688);
        o->v25(0, (int)((char*)this + 0x58));
        m_98->v09();
    }
    sub_006833C0(a1, a2);
    if ((unsigned char)flag == 1)
    {
        IObj* o = (IObj*)(*(void**)DAT_00831688);
        o->v18(0);
    }
}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_09 (0x0067D910, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 1 external relocation(s) unchecked
// What it does: A particle system's slot 9: false when its drawable's slot 24 says no, else the container's answer.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0067D910.cpp --va 0x0067D910 --bin pc --match 'vfunc_09@ParticleSystem' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0067D910
// what: A particle system's slot 9: false when its drawable's slot 24 says no, else the container's answer.
// how: twin
// unit: same source as xb 0x002549D0 (xb_002549D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

namespace pure3d {

// What a drawable container holds (no type information here).
class Class_0025A770
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);   // +0x20
    virtual void vfunc_09();                  // +0x24
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14(int a);             // +0x38
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18();
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23();
    virtual bool vfunc_24();                  // +0x60
    int m_Field04;
    unsigned int m_Uid;          // +0x08
};

class DrawableContainer
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);  // 0x25A580
    virtual bool vfunc_09();                  // 0x25A600
    virtual void vfunc_10();
    virtual void vfunc_11();                  // 0x25A770
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26();
    virtual unsigned int vfunc_27();
    virtual Class_0025A770* vfunc_28(unsigned int uid);    // 0x25A810
    virtual Class_0025A770* vfunc_29(unsigned int index);  // 0x25A880
    char m_pad04[0x54];
};

class ParticleSystem : public DrawableContainer
{
public:
    virtual void vfunc_08(int a, char pass);
    virtual bool vfunc_09();
    virtual void vfunc_11();
    virtual Class_0025A770* vfunc_28(unsigned int uid);
    virtual Class_0025A770* vfunc_29(unsigned int index);
    void sub_00254C00();
    char m_pad58[0x40];
    Class_0025A770* m_Field98;   // +0x98
};

bool ParticleSystem::vfunc_09()
{
    if (m_Field98 && !m_Field98->vfunc_24())
        return false;
    return DrawableContainer::vfunc_09();
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_27 (0x0067D940, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0067D940.cpp --va 0x0067D940 --bin pc --match 'vfunc_27@ParticleSystem@pure3d@@|vfunc_27@ParticleSystem@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0067D940
// unit: same source as xb 0x00254A00 (pure3d::ParticleSystem::vfunc_27): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ParticleSystem::vfunc_25 (Proto 0x00210980), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSystem::vfunc_27 (Proto 0x00254A00, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00683600(void);

namespace pure3d {

class ParticleSystem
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
    virtual int vfunc_27();
};

int ParticleSystem::vfunc_27()
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 152);
    if (r_eax) {
        r_eax = sub_00683600();
        r_eax += 1;
        return r_eax;
    }
    return sub_00683600();
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_29 (0x0067D960, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0067D960
// tool: Claude Opus 5.5
namespace pure3d {
class ParticleSystem
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28();
    virtual int vfunc_29(int a1);
    int sub_00683690(int);
    char m_pad04[0x94];
    int m_Field98; // +0x98
};
int ParticleSystem::vfunc_29(int a1)
{
    if (m_Field98) {
        if (!a1)
            return m_Field98;
        a1 -= 1;
    }
    return sub_00683690(a1);
}
}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_28 (0x0067D990, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ParticleSystem::vfunc_26 (Proto 0x002109C0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0067D990
// what: Returns the particle system's own stored item when its id matches, otherwise looks it up by id in the base container.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00683630 { int sub_00683630(unsigned int); };

extern "C" int __fastcall sub_0067D990(char* value, int unused, int value2)
{
    int result = *(int*)((char*)(int)value + 0x98);
    int value3 = value2;
    if (result != 0) {
        if (*(int*)((char*)result + 8) == value3) {
            return result;
        }
    }
    value2 = value3;
    return (int)((C_00683630*)(int)value)->sub_00683630((unsigned int)value2);
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_03 (0x0067DBF0, 88 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Destroys the object by releasing its two held sub-objects, then frees it when the flag is set.
// ============================================================================
// bin: pc
// va: 0x0067DBF0
// what: Destroys the object by releasing its two held sub-objects, then frees it when the flag is set.
// how: read
// tool: claude-haiku
extern "C" char DAT_00769AE4[];
extern "C" void __cdecl sub_006E9810(int);

struct Object {
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_0067DBF0 {
public:
    Class_0067DBF0* sub_0067DBF0(int a1);
    void sub_00683D30();
    volatile int m_Field00;
    char m_pad04[0x94];
    Object* volatile m_Field98;
    Object* volatile m_Field9C;
};

Class_0067DBF0* Class_0067DBF0::sub_0067DBF0(int a1) {
    m_Field00 = (int)&DAT_00769AE4;
    Object* t1 = m_Field98;
    if (t1) {
        t1->vfunc_01();
        m_Field98 = 0;
    }
    Object* t3 = m_Field9C;
    if (t3) {
        t3->vfunc_01();
        m_Field9C = 0;
    }
    sub_00683D30();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_05 (0x0067DCE0, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0067DCE0.cpp --va 0x0067DCE0 --bin pc --match 'vfunc_05@ParticleSystem@pure3d@@|vfunc_05@ParticleSystem@pure3d@'
// bin: pc
// va: 0x0067DCE0
// unit: byte twin of xb 0x00254DC0 (pure3d::ParticleSystem::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ParticleSystem::vfunc_05 (Proto 0x00210E30), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSystem::vfunc_05 (Proto 0x00254DC0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0067DC50(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class ParticleSystem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int ParticleSystem::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(160);
    if (t1) {
        return ((Object*)t1)->sub_0067DC50((int)this);
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_11 (0x0067DD10, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs a particle system's slot 11: its own step (0x254C00), then slot 14 of its drawable with 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0067DD10.cpp --va 0x0067DD10 --bin pc --match 'vfunc_11@ParticleSystem' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0067DD10
// what: Runs a particle system's slot 11: its own step (0x254C00), then slot 14 of its drawable with 0.
// how: twin
// unit: same source as xb 0x00254DF0 (xb_00254DF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

namespace pure3d {

// What a drawable container holds (no type information here).
class Class_0025A770
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);   // +0x20
    virtual void vfunc_09();                  // +0x24
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14(int a);             // +0x38
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18();
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23();
    virtual bool vfunc_24();                  // +0x60
    int m_Field04;
    unsigned int m_Uid;          // +0x08
};

class DrawableContainer
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);  // 0x25A580
    virtual bool vfunc_09();                  // 0x25A600
    virtual void vfunc_10();
    virtual void vfunc_11();                  // 0x25A770
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26();
    virtual unsigned int vfunc_27();
    virtual Class_0025A770* vfunc_28(unsigned int uid);    // 0x25A810
    virtual Class_0025A770* vfunc_29(unsigned int index);  // 0x25A880
    char m_pad04[0x54];
};

class ParticleSystem : public DrawableContainer
{
public:
    virtual void vfunc_08(int a, char pass);
    virtual bool vfunc_09();
    virtual void vfunc_11();
    virtual Class_0025A770* vfunc_28(unsigned int uid);
    virtual Class_0025A770* vfunc_29(unsigned int index);
    void sub_0067DB20();
    char m_pad58[0x40];
    Class_0025A770* m_Field98;   // +0x98
};

void ParticleSystem::vfunc_11()
{
    sub_0067DB20();
    if (m_Field98)
        m_Field98->vfunc_14(0);
}

}

