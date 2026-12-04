// bin: xb
// va: 0x000F17B0
// what: Sets up an object with default values: a timer at a preset value, counters cleared and several flags set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D664;
extern "C" void __cdecl sub_00162490(...);

extern "C" int __fastcall sub_000F17B0(char* value, int unused)
{
    sub_00162490((unsigned int)(int)value, (unsigned int)1, (unsigned int)1065353216);
    *(float*)((char*)(int)value + 8) = DAT_0039D664;
    *(int*)((char*)(int)value + 0xc) = 0;
    *(unsigned char*)((char*)(int)value + 0x15) = 0;
    *(unsigned char*)((char*)(int)value + 0x18) = 0;
    *(int*)((char*)(int)value + 0x1c) = 0;
    *(int*)((char*)(int)value + 0x20) = 0;
    *(int*)((char*)(int)value + 0x24) = 0;
    *(unsigned char*)((char*)(int)value + 0x28) = 0;
    *(unsigned char*)((char*)(int)value + 0x29) = 0;
    *(unsigned char*)((char*)(int)value + 0x2a) = 0;
    *(unsigned char*)((char*)(int)value + 0x2b) = 0;
    *(float*)((char*)(int)value + 0x10) = (float)0;
    *(unsigned char*)((char*)(int)value + 0x14) = 1;
    *(unsigned char*)((char*)(int)value + 0x16) = 1;
    *(unsigned char*)((char*)(int)value + 0x17) = 1;
    return (int)value;
}
