// bin: proto
// va: 0x000DDA10
// what: Clears the object's movement flags, stops a linked item if active, zeroes the given object's velocity and, when asked, zeroes two of its own vectors.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0002fec0 { int sub_0002FEC0(); };
extern "C" void __cdecl sub_00034000(...);

extern "C" int __fastcall sub_000DDA10(char* value, int unused, int obj, int value2)
{
    int ptr = *(int*)((char*)(int)value + 0x9c);
    *(unsigned char*)((char*)(int)value + 0x5dc) = 0;
    *(unsigned char*)((char*)(int)value + 0x5e1) = 0;
    *(unsigned char*)((char*)(int)value + 0x5dd) = 0;
    *(int*)((char*)(int)value + 0xf4) = 0;
    *(int*)((char*)(int)value + 0xf8) = 0;
    if ((unsigned char)(int)((C_0002fec0*)ptr)->sub_0002FEC0() != 0) {
        sub_00034000((unsigned int)*(int*)((char*)(int)value + 0x9c));
    }
    if (obj != 0) {
        *(float*)((char*)obj + 0xfc) = (float)0;
        *(float*)((char*)obj + 0xf8) = (float)0;
        *(float*)((char*)obj + 0xf4) = (float)0;
    }
    if (value2 == 0) {
        *(float*)((char*)(int)value + 0xe4) = (float)0;
        *(float*)((char*)(int)value + 0xe0) = (float)0;
        *(float*)((char*)(int)value + 0xdc) = (float)0;
        *(float*)((char*)(int)value + 0xf0) = (float)0;
        *(float*)((char*)(int)value + 0xec) = (float)0;
        *(float*)((char*)(int)value + 0xe8) = (float)0;
    }
    return obj;
}
