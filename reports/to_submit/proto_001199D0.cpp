// bin: proto
// va: 0x001199D0
// what: Applies the vehicle target modifier: gives the stored target to the character's on-foot and vehicle AI.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00118AB0(...);
extern "C" void __cdecl sub_00118C80(...);

extern "C" void __fastcall sub_001199D0(char* value, int unused, int unused2, int value2)
{
    sub_00118C80((unsigned int)value2, (unsigned int)*(int*)((char*)(int)value + 8));
    sub_00118AB0((unsigned int)value2, (unsigned int)*(int*)((char*)(int)value + 8));
    return;
}
