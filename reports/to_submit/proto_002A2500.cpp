// bin: proto
// va: 0x002A2500
// what: Returns the address of one of the object's members, 304 bytes in.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002A2500(char* value, int unused)
{
    return (int)value + 304;
}
