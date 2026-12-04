// bin: xb
// va: 0x00111EE0
// what: Copies a three-number vector into the table entry picked by bits of the given object's value at +0x74, returning that entry.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00111EE0(char* value, int unused, int obj, int obj2)
{
    int result = (((int)((unsigned int)*(int*)((char*)obj + 0x74) >> 4) & 127) << 5) + *(int*)((char*)(int)value + 4) + 4;
    *(int*)result = *(int*)obj2;
    *(int*)((char*)result + 4) = *(int*)((char*)obj2 + 4);
    *(int*)((char*)result + 8) = *(int*)((char*)obj2 + 8);
    return result;
}
