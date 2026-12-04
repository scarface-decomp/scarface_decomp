// bin: proto
// va: 0x00298930
// what: Converts an amount between two audio formats by scaling it with values each format reports.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00298620(...);
extern "C" int __cdecl sub_00298640(...);

extern "C" int __cdecl sub_00298930(int value, int value2)
{
    int value3 = (int)sub_00298640((unsigned int)value);
    int value4 = value3;
    int value5 = (int)sub_00298620((unsigned int)value2);
    int value6 = value5;
    int value7 = (int)sub_00298640((unsigned int)value2);
    int value8 = value7;
    int value9 = value6;
    int value10 = value9 * value4;
    unsigned int value11 = value10 / (unsigned int)value8;
    return (int)value11;
}
