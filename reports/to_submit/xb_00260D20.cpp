// bin: xb
// va: 0x00260D20
// what: Returns the linked object's value divided by 28, or 0 when that value is 14.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00260D20(char* value, int unused)
{
    int value2 = *(int*)((char*)*(int*)((char*)(int)value + 0xc) + 0x18c);
    if (value2 == 14) {
        return 0;
    }
    return value2 / 28;
}
