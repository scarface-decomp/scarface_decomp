// bin: xb
// va: 0x002D5800
// what: Returns a value of the second object scaled by the ratio of a property of the first object to the same property of the second.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002D3510(...);
extern "C" int __cdecl sub_002D3530(...);

extern "C" int __cdecl sub_002D5800(int value, int value2)
{
    int value3 = (int)sub_002D3530((unsigned int)value);
    int value4 = value3;
    int value5 = (int)sub_002D3510((unsigned int)value2);
    int value6 = value5;
    int value7 = (int)sub_002D3530((unsigned int)value2);
    int value8 = value7;
    int value9 = value6;
    int value10 = value9 * value4;
    unsigned int value11 = value10 / (unsigned int)value8;
    return (int)value11;
}
