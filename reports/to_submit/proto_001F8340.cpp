// bin: proto
// va: 0x001F8340
// what: Copies up to 63 characters of a string into the object's second name field.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002C9710(...);

extern "C" bool __fastcall sub_001F8340(char* value, int unused, int value2)
{
    sub_002C9710((unsigned int)((int)value + 84), (unsigned int)value2, (unsigned int)63);
    return (bool)true;
}
