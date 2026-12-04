// bin: xb
// va: 0x0011E7C0
// what: Creates another 16-byte AI action from the owner and a given value; returns it, or 0 when memory runs out.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027590(...);
struct C_00121630 { int sub_00121630(unsigned int, unsigned int); };

extern "C" int __fastcall sub_0011E7C0(char* value, int unused, int value2)
{
    int value3;
    int ptr = (int)sub_00027590((unsigned int)16);
    if (ptr != 0) {
        value3 = *(int*)(int)value;
        return (int)((C_00121630*)ptr)->sub_00121630((unsigned int)value3, (unsigned int)value2);
    }
    return 0;
}
