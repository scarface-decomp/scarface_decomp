// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/MemoryPool.cpp (12 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 12 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_04 (0x006DC650, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryPool::vfunc_04 (Proto 0x0020E370), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_04 (Proto 0x006DC650, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryPool
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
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
};

void MemoryPool::vfunc_04(int a1)
{
    vfunc_16();
}

}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_17 (0x006DC660, 104 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Fills three output values from stored offsets, letting an optional child adjust them first.
// ============================================================================
// bin: pc
// va: 0x006DC660
// what: Fills three output values from stored offsets, letting an optional child adjust them first.
// tool: claude-haiku
class Obj_006DC660
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16();
    virtual void v17(int* a, int* b, int* c);
};

class Class_006DC660
{
public:
    void sub_006DC660(int* a1, int* a2, int* a3);
    char m_pad00[0x1c];
    int m_Field1C; // +0x1c
    int m_Field20; // +0x20
    char m_pad24[0x4];
    int m_Field28; // +0x28
    char m_pad2C[0x4];
    Obj_006DC660* m_Field30; // +0x30
};

void Class_006DC660::sub_006DC660(int* a1, int* a2, int* a3)
{
    if (a1 != 0) {
        *a1 = 0;
    }
    if (a2 != 0) {
        *a2 = 0;
    }
    if (a3 != 0) {
        *a3 = 0;
    }
    if (m_Field30 != 0) {
        m_Field30->v17(a1, a2, a3);
    }
    if (a1 != 0) {
        *a1 = m_Field1C;
    }
    if (a2 != 0) {
        *a2 += m_Field20 - m_Field28;
    }
    if (a3 != 0) {
        *a3 += m_Field28;
    }
}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_10 (0x006DC6D0, 142 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Fills four output values from the child query, adjusting them by the object's stride and offsets, and returns true.
// ============================================================================
// bin: pc
// va: 0x006DC6D0
// what: Fills four output values from the child query, adjusting them by the object's stride and offsets, and returns true.
// how: read
// tool: claude-haiku
struct Child {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0; virtual void v4() = 0;
    virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0;
    virtual void v10(int*, int*, int*, int*) = 0;
};

struct Obj {
    int pad0[7];
    int stride;
    int f20;
    int f24;
    int f28;
    int f2c;
    Child* child;
    bool sub_006DC6D0(int* a1, int* a2, int* a3, int* a4);
};

bool Obj::sub_006DC6D0(int* a1, int* a2, int* a3, int* a4) {
    if (a1) *a1 = 0;
    if (a2) *a2 = 0;
    if (a3) *a3 = 0;
    if (a4) *a4 = 0;
    if (child) child->v10(a1, a2, a3, a4);
    if (a1) *a1 += (f20 - f28) * stride;
    if (a2) *a2 = stride;
    if (a3) *a3 += f28;
    if (a4) *a4 += f2c * stride;
    return true;
}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_12 (0x006DC760, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryPool::vfunc_12 (Proto 0x0020E480), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_12 (Proto 0x006DC760, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryPool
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
    virtual int vfunc_12();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int MemoryPool::vfunc_12()
{
    return m_Field20 * m_Field1C;
}

}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_15 (0x006DC770, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryPool::vfunc_15 (0x00251880), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_15 (0x006DC770, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryPool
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
    virtual int vfunc_15();
    char m_pad04[0x14];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int MemoryPool::vfunc_15()
{
    return (m_Field20 * m_Field1C) + m_Field18;
}

}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_18 (0x006DC780, 15 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns which fixed-size step a value falls in, measured from a base offset.
// ============================================================================
// bin: pc
// va: 0x006DC780
// what: Returns which fixed-size step a value falls in, measured from a base offset.
// tool: claude-haiku
class Class_006DC780
{
public:
    unsigned int sub_006DC780(unsigned int a1);
    char m_pad00[0x18];
    unsigned int m_Field18; // +0x18
    unsigned int m_Field1C; // +0x1C
};

unsigned int Class_006DC780::sub_006DC780(unsigned int a1)
{
    return (a1 - m_Field18) / m_Field1C;
}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_19 (0x006DC790, 14 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryPool::vfunc_19 (Proto 0x0020E4B0), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_19 (Proto 0x006DC790, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryPool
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
    virtual int vfunc_19(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

int MemoryPool::vfunc_19(int a1)
{
    return (m_Field1C * a1) + m_Field18;
}

}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_00 (0x006DC800, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_00 (0x00248810), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_00 (0x006DC800, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x006DC910. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

namespace core {
class ControllerSystemXBox_Base0 { public: virtual void sub_006DC910(); };
class ControllerSystemXBox_Base1 { public: virtual void sub_006DC910(); };

class MemoryPool : public ControllerSystemXBox_Base0, public ControllerSystemXBox_Base1
{
public:
    MemoryPool();
    virtual void sub_006DC910();          // the real function; the thunk jumps here
};

MemoryPool::MemoryPool() {}                  // building one is what makes the compiler write its tables and the thunk
}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_05 (0x006DC890, 57 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns an index to the free list when it falls in the managed range, otherwise passes it to the fallback handler.
// ============================================================================
// bin: pc
// va: 0x006DC890
// what: Returns an index to the free list when it falls in the managed range, otherwise passes it to the fallback handler.
// how: read
// tool: x86-msvc71-r001 (fine-tuned local model)
struct Unk_006DC890 {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int);
};

class Class_006DC890 {
  public:
    void sub_006DC890(int arg0);
    char m_pad00[0x10];      // +0x00
    int m_Field10;           // +0x10
    char m_pad14[0x4];       // +0x14
    int m_Field18;           // +0x18
    int m_Field1C;           // +0x1C
    int m_Field20;           // +0x20
    char m_pad24[0x4];       // +0x24
    int m_Field28;           // +0x28
    char m_pad2C[0x4];       // +0x2C
    Unk_006DC890 *m_Field30; // +0x30
};

void Class_006DC890::sub_006DC890(int arg0) {
    unsigned int value = (unsigned int)m_Field18;
    if ((unsigned int)arg0 >= value && (unsigned int)arg0 < (unsigned int)(m_Field20 * m_Field1C + value)) {
        *(int *)arg0 = m_Field10;
        m_Field28 -= 1;
        m_Field10 = arg0;
        return;
    }
    if (m_Field30) {
        Unk_006DC890 *ptr = m_Field30;
        ptr->vfunc_05(arg0);
    }
}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_06 (0x006DC8D0, 54 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns true when the index is in the managed range, otherwise defers to the fallback check.
// ============================================================================
// bin: pc
// va: 0x006DC8D0
// what: Returns true when the index is in the managed range, otherwise defers to the fallback check.
// how: read
// tool: claude-haiku
struct Field30_006DC8D0
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual bool vfunc_06(int);
};

class Class_006DC8D0
{
public:
    bool sub_006DC8D0(int a1);
    char m_pad00[0x18];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    char m_pad24[0xC];
    Field30_006DC8D0* m_Field30; // +0x30
};

bool Class_006DC8D0::sub_006DC8D0(int a1)
{
    if ((unsigned int)a1 >= (unsigned int)m_Field18 &&
        (unsigned int)a1 < (unsigned int)(m_Field20 * m_Field1C + m_Field18)) {
        return true;
    }
    if (m_Field30) {
        return m_Field30->vfunc_06(a1);
    }
    return false;
}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_03 (0x006DC910, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_03 (0x00248820), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryPool::vfunc_03 (0x006DC910, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007F5A70;
extern "C" void __cdecl sub_006DC430(int, int);
extern "C" void __cdecl sub_006DC7A0(void);

namespace core {

class MemoryPool
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual MemoryPool* vfunc_03(int a1);
};

MemoryPool* MemoryPool::vfunc_03(int a1)
{
    sub_006DC7A0();
    if (a1 & 1) {
        sub_006DC430(DAT_007F5A70, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] core::MemoryPool::vfunc_16 (0x006DC990, 194 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006DC990.cpp --va 0x006DC990 --bin pc --match 'sub_006DC990' --flags '/O2 /Ot /Oy /G7 /Gd /GR /Zp4'
// bin: pc
// va: 0x006DC990
// what: Takes one element from a memory pool. With a free element: unlinks it, counts it and keeps the
// what: highest count seen. With none: if the pool may grow (+0x24) and has no child pool yet, makes one
// what: of the same element size ("child of <address>[MemoryPool]") and from then on asks the child.
// what: Answers 0 when the pool is empty and cannot grow.
// tool: Claude Fable 5.2

#define _DLL
#include <stdio.h>

extern "C" void* __cdecl sub_006DC390(int allocator, unsigned int size);    // radMemoryAlloc
extern "C" int DAT_007F5A70;            // the allocator in use

inline void* operator new(unsigned int size, int allocator)
{
    DAT_007F5A70 = allocator;
    return sub_006DC390(allocator, size);
}

// core::MemoryPool, named here for its constructor (0x006DC940) so that the call to it can be checked.
class Class_006DC940
{
public:
    Class_006DC940(bool flag);
    virtual void AddRef();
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
    virtual void* vfunc_16();       // takes one element
    void sub_006DC810(void* memory, unsigned int elementSize, unsigned int count, unsigned int grow, int allocator, const char* name, unsigned int alignment);
    void* sub_006DC990();
    char m_Pad04[0xC];
    void* m_Free;               // +0x10
    int m_Allocator;            // +0x14
    void* m_Memory;             // +0x18
    unsigned int m_ElementSize; // +0x1C
    unsigned int m_Count;       // +0x20
    unsigned int m_Grow;        // +0x24
    unsigned int m_InUse;       // +0x28
    unsigned int m_MostInUse;   // +0x2C
    Class_006DC940* m_Child;        // +0x30
    bool m_Flag;                // +0x34
};

void* Class_006DC940::sub_006DC990()
{
    char name[0x80];
    void* element = m_Free;
    if (element == 0) {
        if (m_Child == 0 && m_Grow > 0) {
            m_Child = new (m_Allocator) Class_006DC940(m_Flag);
            if (m_Child) {
                sprintf(name, "child of %p[MemoryPool]", this);
                m_Child->sub_006DC810(0, m_ElementSize, m_Grow, m_Grow, m_Allocator, name, 1);
                m_Child->AddRef();
            }
        }
        if (m_Child) {
            return m_Child->vfunc_16();
        }
        return 0;
    }
    m_Free = *(void**)element;
    m_InUse++;
    m_MostInUse = m_InUse > m_MostInUse ? m_InUse : m_MostInUse;
    return element;
}

