// bin: xb
// va: 0x000546E0
// what: Sets a number and a one-bit flag on the first entry's linked part, returning that part.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_00058900(unsigned int);

extern "C" int __stdcall sub_000546E0(float x, int value)
{
    int result = *(int*)*(int*)((char*)(int)sub_00058900(0) + 0x44);
    unsigned char flag = (unsigned char)(*(unsigned char*)((char*)result + 0x74) ^ ((unsigned char)(*(unsigned char*)((char*)result + 0x74) ^ (unsigned char)value) & 1));
    *(float*)((char*)result + 0x44) = x;
    *(unsigned char*)((char*)result + 0x74) = flag;
    return result;
}
