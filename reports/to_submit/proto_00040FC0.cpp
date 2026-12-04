// bin: proto
// va: 0x00040FC0
// what: Applies the same settings to the global manager's two linked objects and records three of them in its state block.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044A368;
struct C_00039f90 { void sub_00039F90(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_00040FC0(int value, int value2, int value3, int value4, int value5, int value6)
{
    ((C_00039f90*)*(int*)((char*)DAT_0044A368 + 0x10))->sub_00039F90((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6);
    ((C_00039f90*)*(int*)((char*)DAT_0044A368 + 0x14))->sub_00039F90((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6);
    int result = *(int*)((char*)DAT_0044A368 + 0x2c);
    float f = *(float*)&value3;
    *(int*)((char*)result + 0xbd8) = value2;
    *(float*)((char*)result + 0xbdc) = f;
    *(float*)((char*)result + 0xbe0) = *(float*)&value4;
    return result;
}
