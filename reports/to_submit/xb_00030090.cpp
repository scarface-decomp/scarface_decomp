// bin: xb
// va: 0x00030090
// what: Looks up a 16-bit id from the object's table by index and passes it, with a value, to a helper on the object's list.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002FD20(...);

extern "C" void __fastcall sub_00030090(char* value, int unused, int value2, int value3)
{
    sub_0002FD20((unsigned int)*(int*)((char*)(int)value + 0xc), (unsigned int)(int)*(unsigned short*)((char*)*(int*)((char*)(int)value + 0x1c) + (unsigned short)value2 * 4), (unsigned int)value3);
    return;
}
