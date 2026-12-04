// bin: proto
// va: 0x00243360
// what: Writes the time and value of the given key of an animation channel to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00243360(char* value, int unused, int value2, int obj, int obj2)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value3 = value2;
    value2 = *(short*)((char*)ptr + value3 * 2);
    *(float*)obj = (float)value2;
    *(int*)obj2 = *(int*)((char*)*(int*)((char*)(int)value + 0x18) + value3 * 4);
    return obj2;
}
