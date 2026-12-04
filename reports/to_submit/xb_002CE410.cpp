// bin: xb
// va: 0x002CE410
// what: Makes a string: the shared empty string when no text is given, otherwise a copy of the given text.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004630F8;
struct C_002ce360 { void sub_002CE360(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_002CE410(char* value, int unused, int value2, int value3, int value4)
{
    if (value2 == 0) {
        *(int*)(int)value = DAT_004630F8;
        *(unsigned short*)((char*)DAT_004630F8 - 4) += (unsigned short)1;
        *(unsigned short*)((char*)(int)value + 8) = (unsigned short)value2;
        *(unsigned short*)((char*)(int)value + 4) = 2;
        return (int)value;
    }
    ((C_002ce360*)(int)value)->sub_002CE360((unsigned int)value2, (unsigned int)value3, (unsigned int)value3, (unsigned int)value4);
    return (int)value;
}
