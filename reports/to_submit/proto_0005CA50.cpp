// bin: proto
// va: 0x0005CA50
// what: Allocates the list's array of 16-byte entries for the given count, returning false with the list cleared when the count is zero or memory runs out.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);

extern "C" bool __fastcall sub_0005CA50(char* value, int unused, int value2)
{
    int value4;
    int value3 = value2;
    if (value3 != 0) {
        value4 = value3 << 4;
        value3 = (int)sub_00025120((unsigned int)value4);
        *(int*)(int)value = value3;
        if (value3 != 0) {
            *(int*)((char*)(int)value + 8) = value4 + value3;
            *(int*)((char*)(int)value + 4) = value3;
            return (bool)true;
        }
    } else {
        *(int*)(int)value = 0;
    }
    *(int*)((char*)(int)value + 4) = 0;
    *(int*)((char*)(int)value + 8) = 0;
    return (bool)false;
}
