// bin: xb
// va: 0x00115C40
// what: Returns a 16-bit entry from the object's table, picking the slot with the given value wrapped by the table's count.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00115C40(char* value, int unused, int value2)
{
    return (int)*(unsigned short*)((char*)*(int*)((char*)(int)value + 0x54) + (int)(value2 % (unsigned int)(int)*(unsigned char*)((char*)(int)value + 0x64)) * 2);
}
