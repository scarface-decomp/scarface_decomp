// bin: proto
// va: 0x0019D9E0
// what: Reads the current hours, minutes and seconds and stores them as a time of day in milliseconds, resetting to zero past 24 hours.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00460658;
extern "C" void __cdecl sub_00040CF0(...);

extern "C" int __cdecl sub_0019D9E0(void)
{
    int value;
    int value2;
    int value3;
    sub_00040CF0((unsigned int)(int)&value3, (unsigned int)(int)&value2, (unsigned int)(int)&value);
    int result = ((value3 * 60 + value2) * 60 + value) * 1000;
    DAT_00460658 = result;
    if ((unsigned int)result > 86400000) {
        DAT_00460658 = 0;
    }
    return result;
}
