// bin: xb
// va: 0x00064170
// what: When slot 0 passes a state check, runs a follow-up step on it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00063620(...);
extern "C" int __cdecl sub_00063690(...);

extern "C" void __cdecl sub_00064170(void)
{
    int value = (int)sub_00063620((unsigned int)0);
    if ((unsigned char)value != 0) {
        value = (int)sub_00063690((unsigned int)0);
    }
    return;
}
