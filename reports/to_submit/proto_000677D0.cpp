// bin: proto
// va: 0x000677D0
// what: Passes the command's first argument, plus a second and a converted fourth when given, to the global flow client.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044F588;
extern "C" int __cdecl sub_0008E600(...);
struct C_00196f80 { int sub_00196F80(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl sub_000677D0(int unused, int value, int obj)
{
    int value2;
    int value3;
    if (value >= 3) {
        value2 = *(int*)((char*)obj + 8);
    } else {
        value2 = 0;
    }
    if (value == 4) {
        value3 = *(int*)((char*)obj + 0xc);
        *(unsigned char*)&value = (unsigned char)(int)sub_0008E600((unsigned int)value3);
    } else {
        *(unsigned char*)&value = 0;
    }
    int value4 = *(int*)((char*)obj + 4);
    int ptr = DAT_0044F588 + 12;
    ((C_00196f80*)ptr)->sub_00196F80((unsigned int)value4, (unsigned int)value2, (unsigned int)value);
    return;
}
