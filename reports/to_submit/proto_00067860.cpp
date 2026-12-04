// bin: proto
// va: 0x00067860
// what: Converts the command's first argument and passes it to another routine.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_001B7A10(...);
extern "C" int __cdecl sub_002C96FE(...);

extern "C" void __cdecl sub_00067860(int unused, int unused2, int obj)
{
    int value = *(int*)((char*)obj + 4);
    sub_001B7A10((unsigned int)(int)sub_002C96FE((unsigned int)value));
    return;
}
