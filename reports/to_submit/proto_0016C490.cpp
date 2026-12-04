// bin: proto
// va: 0x0016C490
// what: Constructs a small record: clears three pointers, two floats and two flags; returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0016C490(char* value, int unused)
{
    *(int*)(int)value = 0;
    *(int*)((char*)(int)value + 4) = 0;
    *(int*)((char*)(int)value + 8) = 0;
    *(float*)((char*)(int)value + 0xc) = (float)0;
    *(float*)((char*)(int)value + 0x10) = (float)0;
    *(unsigned char*)((char*)(int)value + 0x14) = 0;
    *(unsigned char*)((char*)(int)value + 0x15) = 0;
    return (int)value;
}
