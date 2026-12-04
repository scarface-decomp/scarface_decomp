// bin: proto
// va: 0x0007ED30
// what: Returns true when the object's linked entry has a valid index whose table item holds the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00041510(...);

extern "C" bool __fastcall sub_0007ED30(char* value, int unused, int value2)
{
    int ptr;
    bool flag;
    int value4;
    int value3 = *(int*)((char*)(int)value + 0xbc);
    bool result = false;
    if (value3 != 0) {
        ptr = (int)sub_00041510((unsigned int)value3);
        flag = false;
        if (ptr != 0) {
            value4 = *(int*)((char*)ptr + 0x3c);
            if (value4 >= 0) {
                ptr = *(int*)((char*)ptr + 0x94);
                if (ptr != 0) {
                    ptr = *(int*)((char*)ptr + 0x14);
                    flag = *(int*)((char*)*(int*)((char*)ptr + value4 * 4) + 8) == value2;
                }
            }
        }
        result = flag;
    }
    return result;
}
