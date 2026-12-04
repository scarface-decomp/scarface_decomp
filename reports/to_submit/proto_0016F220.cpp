// bin: proto
// va: 0x0016F220
// what: Changes one flag of a HUD item and, when allowed, either starts a timed effect with four fixed values or stops it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0016ef30 { int sub_0016EF30(unsigned int, unsigned int, unsigned int); };
struct C_0016f080 { int sub_0016F080(); };

extern "C" void __fastcall sub_0016F220(char* value, int unused, int value2)
{
    int v_l16[4];
    unsigned char flag2;
    unsigned char flag3;
    int value3;
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x4c);
    if ((flag & 32) == 0) {
        flag2 = (unsigned char)((unsigned char)(flag >> 6) & 1);
        if ((unsigned char)value2 != flag2) {
            flag2 = (unsigned char)(((unsigned char)((unsigned char)((unsigned char)value2 << 6) ^ flag) & 64) ^ flag);
            flag3 = (unsigned char)(flag2 & 2);
            *(unsigned char*)((char*)(int)value + 0x4c) = flag2;
            if (flag3 != 0) {
                if ((*(unsigned char*)((char*)(int)value + 0x4d) & 4) == 0) {
                    if ((unsigned char)value2 != 0) {
                        value3 = (int)&v_l16;
                        *(int*)&v_l16[0] = 69;
                        *(int*)&v_l16[1] = 66;
                        *(int*)&v_l16[2] = 14;
                        *(int*)&v_l16[3] = 45;
                        ((C_0016ef30*)(int)value)->sub_0016EF30((unsigned int)2, (unsigned int)4, (unsigned int)value3);
                        return;
                    }
                    *(int*)&flag2 = (int)((C_0016f080*)(int)value)->sub_0016F080();
                }
            }
        }
    }
    return;
}
