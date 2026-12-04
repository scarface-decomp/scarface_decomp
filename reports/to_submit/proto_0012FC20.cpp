// bin: proto
// va: 0x0012FC20
// what: Stores a pair of values either as the object's first entry or into its list at the given index.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0012FC20(char* value, int unused, int value2, int obj)
{
    int result;
    if (value2 == 0) {
        *(int*)((char*)(int)value + 0xc) = *(int*)obj;
        result = *(int*)((char*)obj + 4);
        *(int*)((char*)(int)value + 0x10) = result;
        return result;
    }
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value3 = value2 + (value2 << 1);
    *(int*)((char*)ptr + value3 * 4 - 12) = *(int*)obj;
    int result2 = *(int*)((char*)obj + 4);
    *(int*)((char*)ptr + value3 * 4 - 8) = result2;
    return result2;
}
