// bin: proto
// va: 0x0023D5A0
// what: When the pose's rotations are out of date, rebuilds each joint's rotation from its matrix and clears the flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0023fd30 { int sub_0023FD30(unsigned int); };

extern "C" void __fastcall sub_0023D5A0(char* value, int unused, int unused2)
{
    unsigned char flag;
    int index;
    int index2;
    int index3;
    int value2;
    if ((*(unsigned char*)((char*)(int)value + 0x2c) & 1) != 0) {
        flag = *(unsigned char*)((char*)(int)value + 0x1c);
        index = 0;
        if (flag > 0) {
            index2 = 0;
            index3 = 0;
            do {
                *(int*)&flag = (int)((C_0023fd30*)(*(int*)((char*)(int)value + 0x14) + index2))->sub_0023FD30((unsigned int)(*(int*)((char*)(int)value + 0x24) + index3));
                value2 = *(unsigned char*)((char*)(int)value + 0x1c);
                ++index;
                index3 += 64;
                index2 += 16;
            } while ((unsigned int)index < (unsigned int)value2);
        }
        *(unsigned char*)((char*)(int)value + 0x2c) &= (unsigned char)254;
    }
    return;
}
