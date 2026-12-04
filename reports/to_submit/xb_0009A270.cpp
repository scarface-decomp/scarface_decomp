// bin: xb
// va: 0x0009A270
// what: Runs one of two helpers on the given value, choosing by whether the first argument is set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00099FD0(...);
extern "C" int __cdecl sub_0009A220(...);

extern "C" int __cdecl sub_0009A270(int value, int value2)
{
    int result = value;
    if (result == 0) {
        return (int)sub_0009A220((unsigned int)value2);
    }
    int value3 = (int)&value;
    value = 0;
    sub_00099FD0((unsigned int)result, (unsigned int)value2, (unsigned int)value3, (unsigned int)0);
    return result;
}
