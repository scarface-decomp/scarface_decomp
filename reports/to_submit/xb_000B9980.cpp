// bin: xb
// va: 0x000B9980
// what: Releases the object's linked item when it owns one and resets its position, scale and flag to defaults.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D65C;
extern "C" int __cdecl sub_00048680(...);
extern "C" void __cdecl sub_00048790(...);

extern "C" int __fastcall sub_000B9980(char* value, int unused)
{
    int result = *(int*)((char*)(int)value + 0x14);
    int ptr = (int)value + 20;
    if (result != 0) {
        if (*(int*)((char*)(int)value + 0x10) != 0) {
            sub_00048790((unsigned int)result, (unsigned int)1, (unsigned int)0);
            result = (int)sub_00048680((unsigned int)ptr);
        }
        *(int*)ptr = 0;
    }
    *(float*)((char*)(int)value + 8) = (float)0;
    *(float*)((char*)(int)value + 4) = (float)0;
    *(float*)(int)value = (float)0;
    *(float*)((char*)(int)value + 0xc) = DAT_0039D65C;
    *(int*)((char*)(int)value + 0x10) = 0;
    return result;
}
