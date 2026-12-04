// bin: xb
// va: 0x00016080
// what: Runs a query helper with fixed extra arguments, wrapped in a pair of calls that switch a setting to 10 and back, and returns its result.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_00015890(...);
extern "C" int __cdecl sub_002A9290(...);

extern "C" bool __cdecl sub_00016080(int value, int value2, int value3, int unused, int value4, int value5, int value6)
{
    sub_002A9290((unsigned int)10);
    bool result = sub_00015890((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)0, (unsigned int)(-2147483647 - 1), (unsigned int)0, (unsigned int)value4, (unsigned int)value6, (unsigned int)0, (unsigned int)value5);
    sub_002A9290();
    return result;
}
