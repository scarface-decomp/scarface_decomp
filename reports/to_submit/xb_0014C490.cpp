// bin: xb
// va: 0x0014C490
// what: Stores a pair of values as the first item, or into the given item of the object's list of 12-byte entries.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0014C490(char* value, int unused, int value2, int obj)
{
    int result;
    if (value2 == 0) {
        *(int*)((char*)(int)value + 0xc) = *(int*)obj;
        result = *(int*)((char*)obj + 4);
        *(int*)((char*)(int)value + 0x10) = result;
        return result;
    }
    int ptr = *(int*)((char*)(int)value + 0x18);
    int value3 = value2 + (value2 << 1);
    *(int*)((char*)ptr + value3 * 4 - 12) = *(int*)obj;
    int result2 = *(int*)((char*)obj + 4);
    *(int*)((char*)ptr + value3 * 4 - 8) = result2;
    return result2;
}
