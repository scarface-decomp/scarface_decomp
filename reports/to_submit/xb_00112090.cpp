// bin: xb
// va: 0x00112090
// what: Returns another float from the table entry picked by bits of the given object's value at +0x74.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float __fastcall sub_00112090(char* value, int unused, int obj)
{
    return *(float*)((char*)(((int)((unsigned int)*(int*)((char*)obj + 0x74) >> 4) & 127) << 5) + *(int*)((char*)(int)value + 4) + 28);
}
