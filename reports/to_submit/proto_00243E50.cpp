// bin: proto
// va: 0x00243E50
// what: Writes the time and rotation of the given key of a rotation channel to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00243E50(char* value, int unused, int value2, int obj, int obj2)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value3 = value2;
    value2 = *(short*)((char*)ptr + value3 * 2);
    int value4 = value3 << 4;
    *(float*)obj = (float)value2;
    int ptr2 = value4 + *(int*)((char*)(int)value + 0x18);
    *(int*)obj2 = *(int*)ptr2;
    *(int*)((char*)obj2 + 4) = *(int*)((char*)ptr2 + 4);
    *(int*)((char*)obj2 + 8) = *(int*)((char*)ptr2 + 8);
    int result = *(int*)((char*)ptr2 + 0xc);
    *(int*)((char*)obj2 + 0xc) = result;
    return result;
}
