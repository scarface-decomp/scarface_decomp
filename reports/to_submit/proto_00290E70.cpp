// bin: proto
// va: 0x00290E70
// what: Sets up a string, sharing the global empty string when the length is zero or copying the given characters otherwise.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00434140;
struct C_00290d30 { void sub_00290D30(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_00290E70(char* value, int unused, int value2, int value3, int value4)
{
    if (value2 == 0) {
        *(int*)(int)value = DAT_00434140;
        *(unsigned short*)((char*)DAT_00434140 - 4) += (unsigned short)1;
        *(unsigned short*)((char*)(int)value + 8) = (unsigned short)value2;
        *(unsigned short*)((char*)(int)value + 4) = 2;
        return (int)value;
    }
    ((C_00290d30*)(int)value)->sub_00290D30((unsigned int)value2, (unsigned int)value3, (unsigned int)value3, (unsigned int)value4);
    return (int)value;
}
