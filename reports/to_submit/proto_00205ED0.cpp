// bin: proto
// va: 0x00205ED0
// what: Writes the object's x and y position, rounded to whole numbers, to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_00205ED0(char* value, int unused, int obj, int obj2)
{
    *(int*)obj = (int)*(float*)((char*)(int)value + 0x18);
    *(int*)obj2 = (int)*(float*)((char*)(int)value + 0x1c);
    return;
}
