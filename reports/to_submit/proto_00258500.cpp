// bin: proto
// va: 0x00258500
// what: Stores the given number, rounded down to a whole number, in the particle emitter.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002C94CC(...);
extern "C" void __cdecl sub_002C9834(double);

extern "C" void __fastcall sub_00258500(char* value, int unused, float x, int unused2, int unused3)
{
    sub_002C9834(x);
    *(int*)((char*)(int)value + 0xac) = (int)sub_002C94CC();
    return;
}
