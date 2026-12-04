// bin: proto
// va: 0x00207530
// what: Writes the x and y of the chosen point of the object, rounded to whole numbers, to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_00207530(char* value, int unused, int value2, int obj, int obj2)
{
    *(int*)obj = (int)*(float*)((char*)(int)value + value2 * 8 + 52);
    *(int*)obj2 = (int)*(float*)((char*)(int)value + value2 * 8 + 56);
    return;
}
