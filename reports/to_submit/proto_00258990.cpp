// bin: proto
// va: 0x00258990
// what: Copies another object of the same kind field by field, sharing its reference-counted resource and setting up its own matrices.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct VObject {
    virtual void Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" int __cdecl sub_00025120(...);
struct C_002003c0 { void sub_002003C0(); };

extern "C" int __fastcall sub_00258990(char* value, int unused, int obj)
{
    int ptr2;
    int ptr4;
    int ptr5;
    *(int*)(int)value = 0;
    *(int*)((char*)(int)value + 0x88) = *(int*)((char*)obj + 0x88);
    *(int*)((char*)(int)value + 0x8c) = *(int*)((char*)obj + 0x8c);
    *(unsigned char*)((char*)(int)value + 0x90) = *(unsigned char*)((char*)obj + 0x90);
    *(int*)((char*)(int)value + 0x94) = *(int*)((char*)obj + 0x94);
    *(int*)((char*)(int)value + 0x98) = 0;
    *(int*)((char*)(int)value + 0x9c) = *(int*)((char*)obj + 0x9c);
    *(int*)((char*)(int)value + 0xa0) = *(int*)((char*)obj + 0xa0);
    *(int*)((char*)(int)value + 0xa4) = 0;
    *(int*)((char*)(int)value + 0xa8) = 0;
    *(int*)((char*)(int)value + 0xac) = *(int*)((char*)obj + 0xac);
    *(int*)((char*)(int)value + 0xb0) = *(int*)((char*)obj + 0xb0);
    *(unsigned char*)((char*)(int)value + 0xb4) = *(unsigned char*)((char*)obj + 0xb4);
    *(int*)((char*)(int)value + 0xb8) = *(int*)((char*)obj + 0xb8);
    *(int*)((char*)(int)value + 0xbc) = *(int*)((char*)obj + 0xbc);
    *(int*)((char*)(int)value + 0xc0) = *(int*)((char*)obj + 0xc0);
    *(int*)((char*)(int)value + 0xc4) = *(int*)((char*)obj + 0xc4);
    *(int*)((char*)(int)value + 0xc8) = *(int*)((char*)obj + 0xc8);
    *(int*)((char*)(int)value + 0xcc) = *(int*)((char*)obj + 0xcc);
    *(int*)((char*)(int)value + 0xd0) = *(int*)((char*)obj + 0xd0);
    *(int*)((char*)(int)value + 0xd4) = *(int*)((char*)obj + 0xd4);
    *(int*)((char*)(int)value + 0xd8) = *(int*)((char*)obj + 0xd8);
    *(int*)((char*)(int)value + 0xdc) = *(int*)((char*)obj + 0xdc);
    *(int*)((char*)(int)value + 0xe0) = *(int*)((char*)obj + 0xe0);
    *(int*)((char*)(int)value + 0xe4) = *(int*)((char*)obj + 0xe4);
    *(int*)((char*)(int)value + 0xe8) = *(int*)((char*)obj + 0xe8);
    *(int*)((char*)(int)value + 0xec) = *(int*)((char*)obj + 0xec);
    *(int*)((char*)(int)value + 0xf0) = *(int*)((char*)obj + 0xf0);
    *(int*)((char*)(int)value + 0xf4) = *(int*)((char*)obj + 0xf4);
    *(int*)((char*)(int)value + 0xf8) = *(int*)((char*)obj + 0xf8);
    *(int*)((char*)(int)value + 0xfc) = *(int*)((char*)obj + 0xfc);
    *(int*)((char*)(int)value + 0x100) = *(int*)((char*)obj + 0x100);
    *(int*)((char*)(int)value + 0x104) = *(int*)((char*)obj + 0x104);
    *(int*)((char*)(int)value + 0x108) = *(int*)((char*)obj + 0x108);
    *(int*)((char*)(int)value + 0x10c) = *(int*)((char*)obj + 0x10c);
    *(unsigned char*)((char*)(int)value + 0x110) = *(unsigned char*)((char*)obj + 0x110);
    *(unsigned char*)((char*)(int)value + 0x111) = *(unsigned char*)((char*)obj + 0x111);
    int ptr = *(int*)obj;
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_00();
        ptr2 = *(int*)(int)value;
        if (ptr2 != 0) {
            ((VObject2*)ptr2)->Unk_01();
        }
    }
    int ptr3 = (int)value + 8;
    *(int*)(int)value = ptr;
    ((C_002003c0*)ptr3)->sub_002003C0();
    memcpy((void*)((int)value + 72), (void*)(obj + 72), (unsigned int)64);
    if (*(int*)((char*)obj + 0x98) != 0) {
        ptr4 = (int)sub_00025120((unsigned int)64);
        ptr5 = ptr4;
        *(int*)((char*)(int)value + 0x98) = ptr4;
        ((C_002003c0*)ptr5)->sub_002003C0();
    }
    return (int)value;
}
