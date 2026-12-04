// bin: xb
// va: 0x001D5D60
// what: Passes the time 6:30:21 to the clock setter, then runs a follow-up update.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_001D5B40(...);
extern "C" int __cdecl sub_001D6530(...);

extern "C" void __cdecl sub_001D5D60(void)
{
    int v_l16[4];
    int value = (int)&v_l16;
    *(int*)&v_l16[0] = 6;
    *(int*)&v_l16[1] = 30;
    *(int*)&v_l16[2] = 21;
    *(int*)&v_l16[3] = 0;
    sub_001D5B40((unsigned int)value);
    sub_001D6530();
    return;
}
