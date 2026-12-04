// bin: xb
// va: 0x002D84B0
// what: Stores the result of a lookup on one of the object's members with the two given values into the output, returning the second value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002d82c0 { int sub_002D82C0(unsigned int, unsigned int); };

extern "C" int __stdcall sub_002D84B0(int obj, int value, int value2, int obj2)
{
    *(int*)obj2 = (int)((C_002d82c0*)(obj + 192))->sub_002D82C0((unsigned int)value, (unsigned int)value2);
    return value2;
}
