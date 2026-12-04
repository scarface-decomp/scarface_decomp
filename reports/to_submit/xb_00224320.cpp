// bin: xb
// va: 0x00224320
// what: Stores a value from its linked data in a global object and calls it with the object's handle, then sets a done flag.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A9D8;
struct C_0016c710 { int sub_0016C710(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00224320(char* value, int unused)
{
    int value2 = *(int*)((char*)*(int*)((char*)(int)value + 0x18) + 4);
    int ptr = DAT_0048A9D8;
    *(int*)((char*)ptr + 0xb4) = value2;
    ((C_0016c710*)ptr)->sub_0016C710((unsigned int)*(int*)((char*)(int)value + 0x39c), (unsigned int)0);
    *(unsigned char*)((char*)(int)value + 0x3a0) = 1;
    return;
}
