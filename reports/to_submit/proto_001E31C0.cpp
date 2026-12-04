// bin: proto
// va: 0x001E31C0
// what: Formats a message into a 128-byte buffer and sends it to a global handler when one exists.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045E044;
struct C_0016d670 { int sub_0016D670(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl sub_002061D0(...);

extern "C" void __cdecl sub_001E31C0(int value, int value2)
{
    int v_l128[32];
    sub_002061D0((unsigned int)(int)&v_l128, (unsigned int)128, (unsigned int)value, (unsigned int)(int)&value2);
    int ptr = DAT_0045E044;
    if (ptr != 0) {
        ((C_0016d670*)ptr)->sub_0016D670((unsigned int)4, (unsigned int)(int)&v_l128, (unsigned int)0);
    }
    return;
}
