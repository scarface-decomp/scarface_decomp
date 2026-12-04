// bin: proto
// va: 0x0025D950
// what: Sets the object's on/off flag at +0x48 from the given value and then refreshes the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0025d860 { int sub_0025D860(); };

extern "C" void __fastcall sub_0025D950(char* value, int unused, int value2)
{
    *(unsigned char*)((char*)(int)value + 0x48) = value2 != 0;
    ((C_0025d860*)(int)value)->sub_0025D860();
    return;
}
