// bin: xb
// va: 0x0021FB30
// what: Formats a message into a 128-character buffer and passes it to the HUD manager as type 4, when the manager exists.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048C1DC;
struct C_001926a0 { int sub_001926A0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_00248F00(...);

extern "C" void __cdecl sub_0021FB30(int value, int value2)
{
    int v_l128[32];
    sub_00248F00((unsigned int)(int)&v_l128, (unsigned int)128, (unsigned int)value, (unsigned int)(int)&value2);
    int ptr = DAT_0048C1DC;
    if (ptr != 0) {
        ((C_001926a0*)ptr)->sub_001926A0((unsigned int)4, (unsigned int)(int)&v_l128);
    }
    return;
}
