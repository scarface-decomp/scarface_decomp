// bin: xb
// va: 0x0011E330
// what: Creates a 48-byte AI action from the owner and four given values; returns it, or 0 when memory runs out.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027590(...);
struct C_001216b0 { int sub_001216B0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_0011E330(char* value, int unused, int value2, int value3, int value4, int value5)
{
    int value6;
    int ptr = (int)sub_00027590((unsigned int)48);
    if (ptr != 0) {
        value6 = *(int*)(int)value;
        return (int)((C_001216b0*)ptr)->sub_001216B0((unsigned int)value6, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5);
    }
    return 0;
}
