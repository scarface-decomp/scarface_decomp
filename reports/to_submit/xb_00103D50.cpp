// bin: xb
// va: 0x00103D50
// what: Builds the given object with the passed values and a new serial number taken from a global counter; returns that object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004895A8;
struct C_00103ce0 { void sub_00103CE0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_00103D50(int obj, int value, int value2, int value3, int value4)
{
    int value5 = DAT_004895A8 + 1;
    DAT_004895A8 = value5;
    ((C_00103ce0*)obj)->sub_00103CE0((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5);
    return obj;
}
