// bin: proto
// va: 0x0008ECB0
// what: Calls one helper when the first argument is null, otherwise passes both arguments to another helper and returns the first.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_0008EA10(...);
extern "C" int __cdecl sub_0008EC60(...);

extern "C" int __cdecl sub_0008ECB0(int value, int value2)
{
    int result = value;
    if (result == 0) {
        return (int)sub_0008EC60((unsigned int)value2);
    }
    int value3 = (int)&value;
    value = 0;
    sub_0008EA10((unsigned int)result, (unsigned int)value2, (unsigned int)value3, (unsigned int)0);
    return result;
}
