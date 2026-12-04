// bin: proto
// va: 0x00042E30
// what: Sets an opaque colour, a flag and a value on the global manager's linked object and records them in its state block.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044A368;
struct C_00039d80 { void sub_00039D80(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_00042E30(int value, int value2, int value3, int value4, int value5, int value6)
{
    int value7 = ((((value3 | -256) << 8) | value4) << 8) | value5;
    ((C_00039d80*)*(int*)((char*)DAT_0044A368 + 0x10))->sub_00039D80((unsigned int)value, (unsigned int)value2, (unsigned int)value7, (unsigned int)value6);
    int result = *(int*)((char*)DAT_0044A368 + 0x2c);
    float f = *(float*)&value6;
    *(int*)((char*)result + 0xbe8) = value7;
    *(unsigned char*)((char*)result + 0xbf0) = (unsigned char)value;
    *(float*)((char*)result + 0xbec) = f;
    return result;
}
