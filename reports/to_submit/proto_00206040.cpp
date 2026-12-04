// bin: proto
// va: 0x00206040
// what: Writes a front-end drawable's left, top, right and bottom edges as whole numbers to four outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00206040(char* value, int unused, int obj, int obj2, int obj3, int obj4)
{
    *(int*)obj = (int)*(float*)((char*)(int)value + 0x18);
    *(int*)obj2 = (int)*(float*)((char*)(int)value + 0x1c);
    *(int*)obj3 = *(short*)((char*)(int)value + 0x28) + *(int*)obj;
    int result = *(short*)((char*)(int)value + 0x2a) + *(int*)obj2;
    *(int*)obj4 = result;
    return result;
}
