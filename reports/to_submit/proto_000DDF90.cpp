// bin: proto
// va: 0x000DDF90
// what: Constructor that sets up the base with a scale of 1 and clears its fields and flags.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;
extern "C" void __cdecl sub_001467C0(...);

extern "C" int __fastcall sub_000DDF90(char* value, int unused)
{
    sub_001467C0((unsigned int)(int)value, (unsigned int)1, (unsigned int)1065353216);
    *(float*)((char*)(int)value + 8) = DAT_0037CE50;
    *(int*)((char*)(int)value + 0xc) = 0;
    *(unsigned char*)((char*)(int)value + 0x15) = 0;
    *(unsigned char*)((char*)(int)value + 0x17) = 0;
    *(int*)((char*)(int)value + 0x18) = 0;
    *(int*)((char*)(int)value + 0x1c) = 0;
    *(int*)((char*)(int)value + 0x20) = 0;
    *(unsigned char*)((char*)(int)value + 0x24) = 0;
    *(unsigned char*)((char*)(int)value + 0x25) = 0;
    *(unsigned char*)((char*)(int)value + 0x26) = 0;
    *(unsigned char*)((char*)(int)value + 0x27) = 0;
    *(float*)((char*)(int)value + 0x10) = (float)0;
    *(unsigned char*)((char*)(int)value + 0x14) = 1;
    *(unsigned char*)((char*)(int)value + 0x16) = 1;
    return (int)value;
}
