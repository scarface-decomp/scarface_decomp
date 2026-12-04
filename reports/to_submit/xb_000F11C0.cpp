// bin: xb
// va: 0x000F11C0
// what: Clears several movement values and flags of the object, stops a linked effect if active, and zeroes the given object's velocity.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000336d0 { int sub_000336D0(); };
extern "C" void __cdecl sub_00036290(...);

extern "C" int __fastcall sub_000F11C0(char* value, int unused, int obj, int value2)
{
    int ptr = *(int*)((char*)(int)value + 0x9c);
    *(unsigned char*)((char*)(int)value + 0x549) = 0;
    *(unsigned char*)((char*)(int)value + 0x551) = 0;
    *(unsigned char*)((char*)(int)value + 0x54c) = 0;
    *(int*)((char*)(int)value + 0xf4) = 0;
    *(int*)((char*)(int)value + 0xf8) = 0;
    if ((unsigned char)(int)((C_000336d0*)ptr)->sub_000336D0() != 0) {
        sub_00036290((unsigned int)*(int*)((char*)(int)value + 0x9c));
    }
    if (obj != 0) {
        *(float*)((char*)obj + 0x10c) = (float)0;
        *(float*)((char*)obj + 0x108) = (float)0;
        *(float*)((char*)obj + 0x104) = (float)0;
    }
    if (value2 == 0) {
        *(float*)((char*)(int)value + 0xe4) = (float)0;
        *(float*)((char*)(int)value + 0xe0) = (float)0;
        *(float*)((char*)(int)value + 0xdc) = (float)0;
        *(float*)((char*)(int)value + 0xf0) = (float)0;
        *(float*)((char*)(int)value + 0xec) = (float)0;
        *(float*)((char*)(int)value + 0xe8) = (float)0;
        *(unsigned char*)((char*)(int)value + 0x548) = 0;
    }
    return obj;
}
