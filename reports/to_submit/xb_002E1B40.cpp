// bin: xb
// va: 0x002E1B40
// what: Returns the parser's current token if it starts with t, otherwise the next one; either way the parser moves on one token.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_002E1190(...);
extern "C" int __cdecl sub_002E1370(...);

extern "C" int __cdecl sub_002E1B40(int value)
{
    int result;
    if (*(unsigned char*)(int)sub_002E1370((unsigned int)value) == 116) {
        result = (int)sub_002E1370((unsigned int)value);
        sub_002E1190((unsigned int)value);
        return result;
    }
    sub_002E1190((unsigned int)value);
    return (int)sub_002E1370((unsigned int)value);
}
