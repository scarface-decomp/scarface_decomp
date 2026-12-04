// bin: proto
// va: 0x000174C0
// what: Writes the given value into the object's list at its stored index when that index is in range, returning true on success.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002CDD0(...);
extern "C" int __cdecl sub_0002CDF0(...);

extern "C" bool __fastcall sub_000174C0(char* value, int unused, int value2)
{
    int value4;
    int value3 = *(int*)(int)value;
    if (value3 != 0) {
        value4 = *(unsigned short*)((char*)(int)value + 8);
        value3 = (int)sub_0002CDD0((unsigned int)value3);
        if ((unsigned int)value4 < (unsigned int)value3) {
            sub_0002CDF0((unsigned int)*(int*)(int)value, (unsigned int)value4, (unsigned int)value2);
            return (bool)true;
        }
    }
    return (bool)false;
}
