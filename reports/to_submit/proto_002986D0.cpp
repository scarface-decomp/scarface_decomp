// bin: proto
// va: 0x002986D0
// what: Divides the given amount by a size worked out from a packed audio format value: a 5-bit count times a per-type size from a table.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002986D0(int obj, int value)
{
    int value2 = *(int*)obj;
    int value3 = value2;
    int value4 = (int)((unsigned int)value2 >> 4) & 31;
    int value5 = value3 & 15;
    return (int)(value / (unsigned int)(value4 * *(int*)((char*)((value5 + (value5 << 1)) * 8) + 0x434920)));
}
