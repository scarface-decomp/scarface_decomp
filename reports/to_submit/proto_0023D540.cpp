// bin: proto
// va: 0x0023D540
// what: When the pose's rotations need refreshing, rebuilds each joint's matrix from its rotation and marks the matrices changed.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0023ff60 { int sub_0023FF60(unsigned int); };

extern "C" void __fastcall sub_0023D540(int obj, int unused, int unused2)
{
    unsigned char flag;
    int index;
    int index2;
    int index3;
    unsigned char flag2;
    unsigned char flag3;
    unsigned char flag4;
    unsigned char flag5;
    int ptr = obj;
    if ((*(unsigned char*)((char*)ptr + 0x2c) & 4) != 0) {
        flag = *(unsigned char*)((char*)ptr + 0x1c);
        index = 0;
        if (flag > 0) {
            index2 = 0;
            index3 = 0;
            do {
                *(int*)&flag = (int)((C_0023ff60*)(*(int*)((char*)ptr + 0x14) + index2))->sub_0023FF60((unsigned int)(*(int*)((char*)ptr + 0x24) + index3));
                obj = *(unsigned char*)((char*)ptr + 0x1c);
                ++index;
                index3 += 64;
                index2 += 16;
            } while ((unsigned int)index < (unsigned int)obj);
        }
        flag2 = *(unsigned char*)((char*)ptr + 0x2c);
        flag3 = *(unsigned char*)((char*)ptr + 0x1d);
        flag4 = (unsigned char)(flag2 & 251);
        flag5 = (unsigned char)(flag3 | 1);
        *(unsigned char*)((char*)ptr + 0x2c) = flag4;
        *(unsigned char*)((char*)ptr + 0x1d) = flag5;
    }
    return;
}
