// bin: proto
// va: 0x002A1DD0
// what: Runs a routine over a 64-byte range of the given data together with the object's own table.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002A18C0(...);

extern "C" void __fastcall sub_002A1DD0(char* value, int unused, int value2)
{
    sub_002A18C0((unsigned int)value2, (unsigned int)(value2 + 64), (unsigned int)((int)value + 48));
    return;
}
