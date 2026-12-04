// bin: xb
// va: 0x0011EEE0
// what: Builds an AI action from two smaller ones (one from the given value, one from the owner) and adds it with the given values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027590(...);
struct C_0011ed90 { int sub_0011ED90(unsigned int, unsigned int, unsigned int); };
struct C_0011fe50 { int sub_0011FE50(unsigned int, unsigned int); };
struct C_00120c10 { int sub_00120C10(unsigned int); };
struct C_00121690 { int sub_00121690(unsigned int); };

extern "C" void __fastcall sub_0011EEE0(char* value, int unused, int value2, int value3, int value4)
{
    int value5;
    int value6;
    int value7;
    int value8;
    int ptr = (int)sub_00027590((unsigned int)16);
    if (ptr != 0) {
        value5 = (int)((C_00120c10*)ptr)->sub_00120C10((unsigned int)value3);
    } else {
        value5 = 0;
    }
    int ptr2 = (int)sub_00027590((unsigned int)12);
    if (ptr2 != 0) {
        value6 = *(int*)(int)value;
        value7 = (int)((C_00121690*)ptr2)->sub_00121690((unsigned int)value6);
    } else {
        value7 = 0;
    }
    int ptr3 = (int)sub_00027590((unsigned int)20);
    if (ptr3 != 0) {
        value8 = (int)((C_0011fe50*)ptr3)->sub_0011FE50((unsigned int)value5, (unsigned int)value7);
    } else {
        value8 = 0;
    }
    ((C_0011ed90*)(int)value)->sub_0011ED90((unsigned int)value2, (unsigned int)value8, (unsigned int)value4);
    return;
}
