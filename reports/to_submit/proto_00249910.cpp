// bin: proto
// va: 0x00249910
// what: Moves a sprite menu item to its next picture, wrapping around when that option is on.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00208910 { int sub_00208910(unsigned int); };

extern "C" void __fastcall sub_00249910(char* value, int unused)
{
    unsigned short value2;
    unsigned char flag;
    int value3;
    int ptr = *(int*)((char*)(int)value + 0x34);
    if (ptr != 0) {
        value2 = *(unsigned short*)((char*)ptr + 0x88);
        flag = *(unsigned char*)((char*)(int)value + 0x2d);
        value3 = ((int)(short)(unsigned short)(value2 << 3) >> 3) + 1;
        if ((flag & 4) != 0) {
            value3 = value3 % *((char*)(int)value + 0x2c);
        }
        if (value3 < *((char*)(int)value + 0x2c)) {
            value3 = (int)((C_00208910*)ptr)->sub_00208910((unsigned int)value3);
        }
    }
    return;
}
