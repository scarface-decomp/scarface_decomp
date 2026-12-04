// bin: xb
// va: 0x0022C7F0
// what: Fills the object's fields with defaults (several -1s, two 11s and zeros) and returns it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000c7000 { int sub_000C7000(); };

extern "C" int __fastcall sub_0022C7F0(char* value, int unused)
{
    int ptr = -1;
    *(int*)((char*)(int)value + 4) = ptr;
    *(unsigned char*)((char*)(int)value + 0xc) = 0;
    *(int*)((char*)(int)value + 0x10) = 0;
    *(int*)((char*)(int)value + 0x14) = 11;
    *(int*)((char*)(int)value + 0x1c) = 11;
    *(int*)((char*)(int)value + 0x20) = 0;
    *(int*)((char*)(int)value + 0x24) = ptr;
    *(int*)((char*)(int)value + 0x28) = ptr;
    *(int*)((char*)(int)value + 0x2c) = 0;
    *(unsigned char*)((char*)(int)value + 0x30) = 0;
    *(unsigned char*)((char*)(int)value + 0x31) = 0;
    *(unsigned char*)((char*)(int)value + 0x32) = 0;
    *(unsigned char*)((char*)(int)value + 0x33) = 0;
    *(unsigned char*)((char*)(int)value + 0x34) = 0;
    *(unsigned char*)((char*)(int)value + 0x35) = 0;
    *(int*)(int)value = (int)((C_000c7000*)ptr)->sub_000C7000();
    return (int)value;
}
