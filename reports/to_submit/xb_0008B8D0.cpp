// bin: xb
// va: 0x0008B8D0
// what: Clears a flag on the table entry the given item points at, lowers a global count, frees the item, and clears the slot.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_004814A8[];
extern "C" int __cdecl sub_00027600(...);

extern "C" void __fastcall sub_0008B8D0(char* value, int unused, int obj)
{
    int ptr = *(int*)obj;
    int value2 = *(int*)((char*)ptr + 4);
    int value3 = value2 << 2;
    int value4 = value2 + value3;
    int value5 = *(short*)((char*)(int)value + value4 * 4 + 2364);
    int value6 = *(int*)((char*)(int)value + 0x2500);
    int value7 = value5 + *(int*)((char*)ptr + 8);
    int value8 = value7 << 1;
    int value9 = value7 + value8;
    int value10 = value9 << 3;
    int ptr2 = value6 + value10;
    *(int*)((char*)ptr2 + 8) &= -268435457;
    int value11 = *(int*)DAT_004814A8;
    int value12 = value11 - 1;
    *(int*)DAT_004814A8 = value12;
    sub_00027600((unsigned int)ptr);
    *(int*)obj = 0;
    return;
}
