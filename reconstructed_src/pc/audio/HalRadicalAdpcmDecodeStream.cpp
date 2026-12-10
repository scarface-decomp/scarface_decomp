// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/HalRadicalAdpcmDecodeStream.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 10 functions matched (70.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::HalRadicalAdpcmDecodeStream::vfunc_02 (0x0050C290, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::HalRadicalAdpcmDecodeStream::vfunc_02 (Proto 0x002AD3B0), which was matched first;
// its addresses and names were swapped for this function's.
// audio::HalRadicalAdpcmDecodeStream::vfunc_02 (Proto 0x0050C290, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace audio {

class HalRadicalAdpcmDecodeStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void* vfunc_02();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void* HalRadicalAdpcmDecodeStream::vfunc_02()
{
    return &m_Field08;
}

}

// ============================================================================
// [VERIFIED] audio::HalRadicalAdpcmDecodeStream::vfunc_08 (0x006F5470, 65 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006F5470
// what: Starts the next read of an ADPCM stream: nothing (false) in state 3; otherwise asks 0x006F1440 for a
// what: read into the buffer at +8, sized by 0x006F1490 from the source's answer and +0x18, hands the
// what: caller its result, moves to state 2 and returns true.
// tool: Claude Fable 5.2

// audio::HalRadicalAdpcmDecodeStream::vfunc_08 (PC 0x006F5470, 65 bytes)
extern "C" int __cdecl sub_006F1490(int a1, int a2);
extern "C" int __cdecl sub_006F1440(void* buffer, int a2);

namespace audio {

struct Class_006F5470_Source
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};

class HalRadicalAdpcmDecodeStream
{
public:
    bool vfunc_08(int* result);
    int m_Field00;
    Class_006F5470_Source* m_Source;   // +0x04
    char m_Buffer[0x10];               // +0x08
    int m_Field18;                     // +0x18
    int m_State;                       // +0x1C
};

bool HalRadicalAdpcmDecodeStream::vfunc_08(int* result)
{
    if (m_State == 3) {
        return false;
    }
    *result = sub_006F1440(m_Buffer, sub_006F1490(m_Source->vfunc_02(), m_Field18));
    m_State = 2;
    return true;
}

}

// ============================================================================
// [VERIFIED] audio::HalRadicalAdpcmDecodeStream::vfunc_00 (0x006F54C0, 32 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::HalRadicalAdpcmDecodeStream::vfunc_00 (Proto 0x002AD350), which was matched first;
// its addresses and names were swapped for this function's.
// audio::HalRadicalAdpcmDecodeStream::vfunc_00 (Proto 0x006F54C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    virtual void vfunc_00();
};

struct Object
{
    virtual void vfunc_00();
    virtual int vfunc_01();
};

namespace audio {

class HalRadicalAdpcmDecodeStream
{
public:
    virtual void vfunc_00();
    Field04* m_Field04; // +0x04
    char m_pad08[0x14];
    int m_Field1C; // +0x1C
};

void HalRadicalAdpcmDecodeStream::vfunc_00()
{
    Field04* t1;

    t1 = m_Field04;
    m_Field1C = 1;
    if (!((Object*)(int)t1)->vfunc_01()) {
        m_Field04->vfunc_00();
        return;
    }
}

}

// ============================================================================
// [VERIFIED] audio::HalRadicalAdpcmDecodeStream::vfunc_01 (0x006F54E0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::HalRadicalAdpcmDecodeStream::vfunc_01 (Proto 0x002AD370), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x006F54E0
// what: Reports the ADPCM decode stream's status as 0, 1, 2 or 3 from its internal state.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_006F54E0(char* value, int unused)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x1c)) {
      case 0:
        return 0;
      case 1:
        return 1;
      case 2:
      case 3:
      case 4:
        return 2;
    }
    return 3;
}

// ============================================================================
// [VERIFIED] audio::HalRadicalAdpcmDecodeStream::vfunc_03 (0x006F5520, 56 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns a ratio computed from two lookups, multiplying one by the other and dividing by the third.
// ============================================================================
// bin: pc
// va: 0x006F5520
// what: Returns a ratio computed from two lookups, multiplying one by the other and dividing by the third.
// tool: claude-haiku
struct Inner {
    virtual void v0();
    virtual void v1();
    virtual int v2();
};
extern "C" int __cdecl sub_006F13C0(int x);
extern "C" int __cdecl sub_006F13A0(void* p);

struct Outer {
    int pad;
    Inner* in;
    unsigned int sub_006F5520();
};

unsigned int Outer::sub_006F5520() {
    int edi = sub_006F13C0(in->v2());
    int ebx = sub_006F13A0((char*)this + 8);
    int ecx = sub_006F13C0((int)((char*)this + 8));
    return (unsigned int)(ebx * edi) / (unsigned int)ecx;
}

// ============================================================================
// [VERIFIED] audio::HalRadicalAdpcmDecodeStream::vfunc_04 (0x006F5560, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006F5560
// tool: Claude Opus 5.5

// sub_006F5560 (PC 0x006F5560, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
};

extern "C" int __cdecl sub_006F13E0(int, int);
extern "C" int __cdecl sub_006F1410(int, int);

class Class_006F5560
{
public:
    int sub_006F5560();
};

int Class_006F5560::sub_006F5560()
{
    int r_eax, r_esi;

    r_esi = (int)this;
    r_eax = ((Object*)*(int*)(r_esi + 4))->vfunc_04();
    if (r_eax == -1) {
        r_eax |= r_eax;
        return r_eax;
    }
    r_eax = sub_006F1410(((Object*)*(int*)(r_esi + 4))->vfunc_02(), r_eax);
    r_eax <<= 5;
    r_esi += 8;
    r_eax = sub_006F13E0(r_esi, r_eax);
    return r_eax;
}

// ============================================================================
// [VERIFIED] audio::HalRadicalAdpcmDecodeStream::vfunc_17 (0x006F5660, 44 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: audio::HalRadicalAdpcmDecodeStream's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as audio::HalRadicalAdpcmDecodeStream::vfunc_13 (Proto 0x002AD500), which was matched first;
// its addresses and names were swapped for this function's.
// audio::HalRadicalAdpcmDecodeStream::vfunc_17 (Proto 0x006F5660, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
};

extern "C" char DAT_00772D64[];
extern "C" char DAT_007F6DBC[];
extern "C" void __cdecl sub_006EE890(int, int);

namespace audio {

class HalRadicalAdpcmDecodeStream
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
    virtual HalRadicalAdpcmDecodeStream* vfunc_17(int a1);
    int m_Field04; // +0x04
};

HalRadicalAdpcmDecodeStream* HalRadicalAdpcmDecodeStream::vfunc_17(int a1)
{
    int t1;

    t1 = m_Field04;
    *(int*)this = (int)DAT_00772D64;
    ((Object*)t1)->vfunc_12();
    if (a1 & 1) {
        sub_006EE890((int)DAT_007F6DBC, (int)this);
    }
    return this;
}

}

