// bin: xb
// va: 0x001D3950
// what: Stores the game clock's current hour and minute in the object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00047E90(...);

extern "C" void __fastcall sub_001D3950(char* value, int unused)
{
    int value2;
    sub_00047E90((unsigned int)((int)value + 56), (unsigned int)((int)value + 60), (unsigned int)(int)&value2);
    return;
}
