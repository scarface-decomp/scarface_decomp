// bin: proto
// va: 0x00281D90
// what: Closes the two connections it holds, clears a counter and sets its status to 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002407E0(...);

extern "C" void __fastcall sub_00281D90(char* value, int unused)
{
    sub_002407E0((unsigned int)((int)value + 316));
    sub_002407E0((unsigned int)((int)value + 220));
    *(int*)((char*)(int)value + 0xd8) = 0;
    *(int*)((char*)(int)value + 0xd0) = 4;
    return;
}
