// bin: xb
// va: 0x0014F2E0
// what: Fills a camera record with the target's position, another vector, two angles from its matrix, its heading and a stored number.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <math.h>
struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual int Unk_10();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual int Unk_2C(int);
};

struct C_001527d0 { double sub_001527D0(); };
extern "C" double __cdecl sub_00153120(...);
extern "C" double __cdecl sub_00153180(...);

extern "C" void __stdcall sub_0014F2E0(int obj, int obj2)
{
    int v_l12[3];
    int ptr = ((VObject*)*(int*)((char*)obj + 0x84))->Unk_10();
    *(int*)obj2 = *(int*)((char*)ptr + 0x30);
    *(int*)((char*)obj2 + 4) = *(int*)((char*)ptr + 0x34);
    *(int*)((char*)obj2 + 8) = *(int*)((char*)ptr + 0x38);
    int ptr2 = ((VObject2*)obj)->Unk_2C((int)&v_l12);
    *(int*)((char*)obj2 + 0xc) = *(int*)ptr2;
    *(int*)((char*)obj2 + 0x10) = *(int*)((char*)ptr2 + 4);
    int value = *(int*)((char*)ptr2 + 8);
    int value2 = ptr + 32;
    *(int*)((char*)obj2 + 0x14) = value;
    *(float*)((char*)obj2 + 0x18) = (float)(double)sub_00153120((unsigned int)value2);
    *(float*)((char*)obj2 + 0x1c) = (float)(double)sub_00153180((unsigned int)value2);
    *(float*)((char*)obj2 + 0x20) = (float)(double)atan2((double)*(float*)((char*)ptr + 4), (double)*(float*)((char*)ptr + 0x14));
    *(float*)((char*)obj2 + 0x24) = (float)(double)((C_001527d0*)obj)->sub_001527D0();
    return;
}
