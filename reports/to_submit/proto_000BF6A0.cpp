// bin: proto
// va: 0x000BF6A0
// what: Applies the object's 4x4 matrix to up to three linked drawables, adding an offset to the third one's position when a flag is set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_000126B0(...);

extern "C" int __fastcall sub_000BF6A0(char* value, int unused)
{
    int v_l64[16];
    float f;
    float f2;
    int value4;
    int value2 = *(int*)((char*)(int)value + 0xc8);
    if (value2 != 0) {
        sub_000126B0((unsigned int)value2, (unsigned int)((int)value + 84));
    }
    int value3 = *(int*)((char*)(int)value + 0xcc);
    if (value3 != 0) {
        sub_000126B0((unsigned int)value3, (unsigned int)((int)value + 84));
    }
    int result = *(int*)((char*)(int)value + 0xc4);
    if (result != 0) {
        if (*(unsigned char*)((char*)(int)value + 0x108) != 0) {
            f = *(float*)((char*)(int)value + 0x10c);
            memcpy((void*)(int)&v_l64, (void*)((int)value + 84), (unsigned int)64);
            *(float*)&v_l64[12] = f + *(float*)&v_l64[12];
            f2 = *(float*)((char*)(int)value + 0x110) + *(float*)&v_l64[13];
            value4 = (int)&v_l64;
            *(float*)&v_l64[13] = f2;
            *(float*)&v_l64[14] = *(float*)((char*)(int)value + 0x114) + *(float*)&v_l64[14];
            return (int)sub_000126B0((unsigned int)result, (unsigned int)value4);
        }
        result = (int)sub_000126B0((unsigned int)result, (unsigned int)((int)value + 84));
    }
    return result;
}
