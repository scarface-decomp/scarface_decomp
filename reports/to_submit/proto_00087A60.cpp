// bin: proto
// va: 0x00087A60
// what: Stores a value in the object's slot table at the given index and returns the index.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00087A60(char* value, int unused, int value2, int value3)
{
    *(int*)((char*)(int)value + (unsigned char)value3 * 4 + 16) = value2;
    return (int)(unsigned char)value3;
}
