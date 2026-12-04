// bin: proto
// va: 0x00152070
// what: Clears the object: zeroes its twenty-six 16-bit fields and its first four floats; returns 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00152070(char* value, int unused)
{
    *(unsigned short*)((char*)(int)value + 0x20) = 0;
    *(unsigned short*)((char*)(int)value + 0x22) = 0;
    *(unsigned short*)((char*)(int)value + 0x1a) = 0;
    *(unsigned short*)((char*)(int)value + 0x12) = 0;
    *(unsigned short*)((char*)(int)value + 0x36) = 0;
    *(unsigned short*)((char*)(int)value + 0x18) = 0;
    *(unsigned short*)((char*)(int)value + 0x1c) = 0;
    *(unsigned short*)((char*)(int)value + 0x1e) = 0;
    *(unsigned short*)((char*)(int)value + 0x26) = 0;
    *(unsigned short*)((char*)(int)value + 0x28) = 0;
    *(unsigned short*)((char*)(int)value + 0x30) = 0;
    *(unsigned short*)((char*)(int)value + 0x2e) = 0;
    *(unsigned short*)((char*)(int)value + 0x2a) = 0;
    *(unsigned short*)((char*)(int)value + 0x2c) = 0;
    *(unsigned short*)((char*)(int)value + 0x14) = 0;
    *(unsigned short*)((char*)(int)value + 0x16) = 0;
    *(unsigned short*)((char*)(int)value + 0x3a) = 0;
    *(unsigned short*)((char*)(int)value + 0x38) = 0;
    *(unsigned short*)((char*)(int)value + 0x3c) = 0;
    *(unsigned short*)((char*)(int)value + 0x3e) = 0;
    *(unsigned short*)((char*)(int)value + 0x40) = 0;
    *(unsigned short*)((char*)(int)value + 0x42) = 0;
    *(unsigned short*)((char*)(int)value + 0x44) = 0;
    *(unsigned short*)((char*)(int)value + 0x46) = 0;
    *(unsigned short*)((char*)(int)value + 0x48) = 0;
    *(unsigned short*)((char*)(int)value + 0x4a) = 0;
    *(float*)(int)value = (float)0;
    *(float*)((char*)(int)value + 4) = (float)0;
    *(float*)((char*)(int)value + 8) = (float)0;
    *(float*)((char*)(int)value + 0xc) = (float)0;
    return 0;
}
