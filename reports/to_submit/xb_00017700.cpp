// bin: xb
// va: 0x00017700
// what: When the object has a list and its stored index is in range, passes the list entry at that index to a helper and returns true; otherwise returns false.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002FD00(...);
extern "C" int __cdecl sub_0002FD20(...);

extern "C" bool __fastcall sub_00017700(char* value, int unused, int value2)
{
    int value4;
    int value3 = *(int*)(int)value;
    if (value3 != 0) {
        value4 = *(unsigned short*)((char*)(int)value + 8);
        value3 = (int)sub_0002FD00((unsigned int)value3);
        if ((unsigned int)value4 < (unsigned int)value3) {
            sub_0002FD20((unsigned int)*(int*)(int)value, (unsigned int)value4, (unsigned int)value2);
            return (bool)true;
        }
    }
    return (bool)false;
}
