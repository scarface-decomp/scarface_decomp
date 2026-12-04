// bin: xb
// va: 0x0008A8E0
// what: Returns a single flag bit from the entry picked by the given item and offset in the object's table.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0008A8E0(char* value, int unused, int obj, int value2)
{
    int value3 = *(short*)((char*)obj + 0x2c);
    int value4 = *(short*)((char*)(int)value + (value3 + (value3 << 2)) * 4 + 2364);
    int ptr = *(int*)((char*)(int)value + 0x2500);
    int value5 = value4 + value2;
    return (int)((unsigned int)*(int*)((char*)ptr + (value5 + (value5 << 1)) * 8 + 8) >> 28) & 1;
}
