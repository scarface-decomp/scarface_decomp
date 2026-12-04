// bin: proto
// va: 0x002A0A00
// what: Sets the object's value stored at +0x70 to the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002A0A00(char* value, int unused, int value2)
{
    *(int*)((char*)(int)value + 0x70) = value2;
    return value2;
}
