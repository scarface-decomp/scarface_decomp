// bin: xb
// va: 0x00113350
// what: Returns the arc cosine of a value looked up for the object, or a default when the object's index bits are all set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D584[];
extern "C" unsigned char DAT_004897F0[];
struct C_00112040 { void sub_00112040(unsigned int); };
extern "C" float __cdecl sub_002FC140(...);

extern "C" float __fastcall sub_00113350(char* value, int unused)
{
    int ptr;
    float result;
    int value2 = *(int*)((char*)(int)value + 0x74);
    int value3 = value2 & 2032;
    if (value3 != 2032) {
        ptr = *(int*)DAT_004897F0;
        ((C_00112040*)ptr)->sub_00112040((unsigned int)(int)value);
        result = (float)sub_002FC140();
        return result;
    }
    return *(float*)DAT_0039D584;
}
