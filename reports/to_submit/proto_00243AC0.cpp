// bin: proto
// va: 0x00243AC0
// what: Writes the time of the given key of a two-axis vector channel, and the vector with those two axes filled in, to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00243AC0(char* value, int unused, int value2, int obj, int obj2)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value3 = value2;
    value2 = *(short*)((char*)ptr + value3 * 2);
    *(float*)obj = (float)value2;
    *(int*)obj2 = *(int*)((char*)(int)value + 0x1c);
    *(int*)((char*)obj2 + 4) = *(int*)((char*)(int)value + 0x20);
    *(int*)((char*)obj2 + 8) = *(int*)((char*)(int)value + 0x24);
    *(int*)((char*)obj2 + *(int*)((char*)(*(int*)((char*)(int)value + 0x18) * 8) + 0x42bcac) * 4) = *(int*)((char*)*(int*)((char*)(int)value + 0x28) + value3 * 8);
    *(int*)((char*)obj2 + *(int*)((char*)(*(int*)((char*)(int)value + 0x18) * 8) + 0x42bcb0) * 4) = *(int*)((char*)*(int*)((char*)(int)value + 0x28) + value3 * 8 + 4);
    return obj2;
}
