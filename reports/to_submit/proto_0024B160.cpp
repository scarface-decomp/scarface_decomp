// bin: proto
// va: 0x0024B160
// what: Fills up to four optional outputs with the memory allocator's size figures and block count; always returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048CF2C;

extern "C" bool __fastcall sub_0024B160(char* value, int unused, int obj, int obj2, int obj3, int obj4)
{
    int value3;
    int value2 = DAT_0048CF2C;
    if (obj != 0) {
        value3 = *(int*)((char*)(int)value + 0x18) - *(int*)((char*)(int)value + 0x2c);
        *(int*)obj = value3;
        if ((unsigned int)*(int*)((char*)(int)value + 0x28) > 0) {
            *(int*)obj = value3 - value2 + 8;
        }
    }
    if (obj2 != 0) {
        *(int*)obj2 = 0;
    }
    if (obj3 != 0) {
        *(int*)obj3 = *(int*)((char*)(int)value + 0x28);
    }
    if (obj4 != 0) {
        *(int*)obj4 = *(int*)((char*)(int)value + 0x30) + value2 + -8;
    }
    return (bool)true;
}
