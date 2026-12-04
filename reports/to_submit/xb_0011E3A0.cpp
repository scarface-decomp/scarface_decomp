// bin: xb
// va: 0x0011E3A0
// what: Creates a 24-byte AI action from the owner and a value, then wraps it in a second action with the given value and mode 2.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027590(...);
struct C_0011ff20 { int sub_0011FF20(unsigned int, unsigned int, unsigned int); };
struct C_00121770 { int sub_00121770(unsigned int, unsigned int); };

extern "C" int __fastcall sub_0011E3A0(char* value, int unused, int value2, int value3)
{
    int value4;
    int value5;
    int ptr = (int)sub_00027590((unsigned int)24);
    if (ptr != 0) {
        value4 = *(int*)(int)value;
        value5 = (int)((C_00121770*)ptr)->sub_00121770((unsigned int)value4, (unsigned int)value2);
    } else {
        value5 = 0;
    }
    int ptr2 = (int)sub_00027590((unsigned int)24);
    if (ptr2 != 0) {
        return (int)((C_0011ff20*)ptr2)->sub_0011FF20((unsigned int)value3, (unsigned int)value5, (unsigned int)2);
    }
    return 0;
}
