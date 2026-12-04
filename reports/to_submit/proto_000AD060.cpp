// bin: proto
// va: 0x000AD060
// what: Constructor that zeroes the object's fields, sets a 3x3 rotation block among them to identity, and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;

extern "C" int __fastcall sub_000AD060(char* value, int unused)
{
    *(float*)((char*)(int)value + 8) = (float)0;
    *(float*)((char*)(int)value + 4) = (float)0;
    *(float*)(int)value = (float)0;
    *(float*)((char*)(int)value + 0xc) = (float)0;
    *(float*)((char*)(int)value + 0x18) = (float)0;
    *(float*)((char*)(int)value + 0x14) = (float)0;
    *(float*)((char*)(int)value + 0x10) = (float)0;
    float f = DAT_0037CE50;
    *(float*)((char*)(int)value + 0x24) = (float)0;
    *(float*)((char*)(int)value + 0x20) = (float)0;
    *(float*)((char*)(int)value + 0x1c) = (float)0;
    *(float*)((char*)(int)value + 0x30) = (float)0;
    *(float*)((char*)(int)value + 0x2c) = (float)0;
    *(float*)((char*)(int)value + 0x28) = (float)0;
    *(float*)((char*)(int)value + 0x3c) = (float)0;
    *(float*)((char*)(int)value + 0x38) = (float)0;
    *(float*)((char*)(int)value + 0x34) = (float)0;
    *(float*)((char*)(int)value + 0x48) = (float)0;
    *(float*)((char*)(int)value + 0x44) = (float)0;
    *(float*)((char*)(int)value + 0x40) = (float)0;
    *(float*)((char*)(int)value + 0x4c) = f;
    *(float*)((char*)(int)value + 0x50) = (float)0;
    *(float*)((char*)(int)value + 0x54) = (float)0;
    *(float*)((char*)(int)value + 0x58) = (float)0;
    *(float*)((char*)(int)value + 0x5c) = f;
    *(float*)((char*)(int)value + 0x60) = (float)0;
    *(float*)((char*)(int)value + 0x64) = (float)0;
    *(float*)((char*)(int)value + 0x68) = (float)0;
    *(float*)((char*)(int)value + 0x6c) = f;
    *(float*)((char*)(int)value + 0x78) = (float)0;
    *(float*)((char*)(int)value + 0x74) = (float)0;
    *(float*)((char*)(int)value + 0x70) = (float)0;
    *(float*)((char*)(int)value + 0x84) = (float)0;
    *(float*)((char*)(int)value + 0x80) = (float)0;
    *(float*)((char*)(int)value + 0x7c) = (float)0;
    *(float*)((char*)(int)value + 0x90) = (float)0;
    *(float*)((char*)(int)value + 0x8c) = (float)0;
    *(float*)((char*)(int)value + 0x88) = (float)0;
    *(float*)((char*)(int)value + 0x94) = (float)0;
    *(float*)((char*)(int)value + 0x98) = (float)0;
    return (int)value;
}
