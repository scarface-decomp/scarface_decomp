// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/EffectManager.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::prop::EffectManager::vfunc_09 (0x0067C000, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0067C000
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// pure3d::prop::EffectManager::vfunc_09 (PC 0x0067C000, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    void sub_0067BAF0(int, int, int);
};

extern "C" int __cdecl sub_006DC350(void);
extern "C" void __cdecl sub_006DC360(int);

namespace pure3d { namespace prop {

class EffectManager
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
    virtual void vfunc_09(int a1, int a2, int a3);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x4];
    Field18* m_Field18; // +0x18
};

void EffectManager::vfunc_09(int a1, int a2, int a3)
{
    int t1, t2;

    t1 = m_Field10;
    t2 = sub_006DC350();
    sub_006DC360(t1);
    m_Field18->sub_0067BAF0(a1, a2, a3);
    sub_006DC360(t2);
}

} }

// ============================================================================
// [VERIFIED] pure3d::prop::EffectManager::vfunc_07 (0x0067CE70, 35 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls a method on each entry of a counted list in order.
// ============================================================================
// bin: pc
// va: 0x0067CE70
// what: Calls a method on each entry of a counted list in order.
// tool: claude-haiku
struct BaseY { void sub_0067C470(int); };

class Class_0067CE70 {
public:
    void sub_0067CE70();
    char m_pad00[0x18];
    BaseY* m_18;
};

void Class_0067CE70::sub_0067CE70()
{
    BaseY* edi = m_18;
    int esi = 0;
    char* p = (char*)edi;
    if (*(int*)(p + 0xc) > 0) {
        do {
            edi->sub_0067C470(esi);
            esi += 1;
        } while (esi < *(int*)((char*)edi + 0xc));
    }
}

// ============================================================================
// [VERIFIED] pure3d::prop::EffectManager::vfunc_08 (0x0067CEA0, 52 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::prop::EffectManager::vfunc_08 (Proto 0x002104F0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::prop::EffectManager::vfunc_08 (Proto 0x0067CEA0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    void sub_0067CC00(int);
};

extern "C" int __cdecl sub_006DC350(void);
extern "C" void __cdecl sub_006DC360(int);

namespace pure3d { namespace prop {

class EffectManager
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
    virtual void vfunc_08(int a1);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x4];
    Field18* m_Field18; // +0x18
};

void EffectManager::vfunc_08(int a1)
{
    int t1, t2;

    t1 = m_Field10;
    t2 = sub_006DC350();
    sub_006DC360(t1);
    m_Field18->sub_0067CC00(a1);
    sub_006DC360(t2);
}

} }

