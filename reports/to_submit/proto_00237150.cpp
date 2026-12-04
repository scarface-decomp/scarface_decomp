// bin: proto
// va: 0x00237150
// what: Waits until the graphics card has the result of a visibility test and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_00314760(unsigned int, unsigned int, unsigned int);

extern "C" int __stdcall sub_00237150(int value)
{
    int value2;
    int value3;
    int value4;
    int result;
    value2 = value;
    do {
        value3 = (int)&value;
        value4 = (int)sub_00314760(value2, value3, 0);
    } while (value4 == -2005530584);
    result = value;
    return result;
}
