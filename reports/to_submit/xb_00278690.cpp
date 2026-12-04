// bin: xb
// va: 0x00278690
// what: Counts one fewer user and, at zero, frees a global buffer and clears it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A8C8;
extern "C" int DAT_004BC230;
extern "C" int __cdecl sub_00027600(...);

extern "C" void __cdecl sub_00278690(void)
{
    int value;
    --DAT_004BC230;
    if (DAT_004BC230 == 0) {
        value = DAT_0045A8C8;
        if (value != 0) {
            value = (int)sub_00027600((unsigned int)value);
        }
        DAT_0045A8C8 = 0;
    }
    return;
}
