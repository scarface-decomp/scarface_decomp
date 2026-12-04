// bin: proto
// va: 0x00016D20
// what: Calls a helper with the two given values and a 48-byte scratch buffer.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00016BC0(...);

extern "C" void __cdecl sub_00016D20(int value, int value2)
{
    int v_l48[12];
    sub_00016BC0((unsigned int)value, (unsigned int)value2, (unsigned int)(int)&v_l48);
    return;
}
