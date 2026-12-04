// bin: xb
// va: 0x0011E920
// what: Creates a 36-byte AI action, wraps it in a second one, then wraps that in a third with the given value and mode 2.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027590(...);
struct C_0011fbe0 { int sub_0011FBE0(unsigned int); };
struct C_0011ff20 { int sub_0011FF20(unsigned int, unsigned int, unsigned int); };
struct C_001217c0 { int sub_001217C0(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_0011E920(char* value, int unused, int value2, int value3, int value4)
{
    int value5;
    int value6;
    int value7;
    int ptr = (int)sub_00027590((unsigned int)36);
    if (ptr != 0) {
        value5 = *(int*)(int)value;
        value6 = (int)((C_001217c0*)ptr)->sub_001217C0((unsigned int)value5, (unsigned int)value2, (unsigned int)value3);
    } else {
        value6 = 0;
    }
    int ptr2 = (int)sub_00027590((unsigned int)16);
    if (ptr2 != 0) {
        value7 = (int)((C_0011fbe0*)ptr2)->sub_0011FBE0((unsigned int)value6);
    } else {
        value7 = 0;
    }
    int ptr3 = (int)sub_00027590((unsigned int)24);
    if (ptr3 != 0) {
        return (int)((C_0011ff20*)ptr3)->sub_0011FF20((unsigned int)value4, (unsigned int)value7, (unsigned int)2);
    }
    return 0;
}
