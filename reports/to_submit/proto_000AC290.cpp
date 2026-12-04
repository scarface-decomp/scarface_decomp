// bin: proto
// va: 0x000AC290
// what: Releases the object's held resource and resets its position, timer and other fields to defaults.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE60;
extern "C" int __cdecl sub_00041390(...);
extern "C" void __cdecl sub_00041490(...);

extern "C" int __fastcall sub_000AC290(char* value, int unused)
{
    int result = *(int*)((char*)(int)value + 0x14);
    int ptr = (int)value + 20;
    if (result != 0) {
        if (*(int*)((char*)(int)value + 0x10) != 0) {
            sub_00041490((unsigned int)result, (unsigned int)1, (unsigned int)0);
            result = (int)sub_00041390((unsigned int)ptr);
        }
        *(int*)ptr = 0;
    }
    *(float*)((char*)(int)value + 8) = (float)0;
    *(float*)((char*)(int)value + 4) = (float)0;
    *(float*)(int)value = (float)0;
    *(float*)((char*)(int)value + 0xc) = DAT_0037CE60;
    *(int*)((char*)(int)value + 0x10) = 0;
    return result;
}
