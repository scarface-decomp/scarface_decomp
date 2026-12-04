// bin: proto
// va: 0x0008BF30
// what: Adds the given AI task's result to one of four global lists, keeping a global list position valid across the insert.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_003FE3A8[];
extern "C" unsigned char DAT_003FE3AC[];
extern "C" unsigned char DAT_003FE3B0[];
extern "C" unsigned char DAT_003FE3B4[];
struct C_000f3080 { int sub_000F3080(); };

extern "C" void __cdecl sub_0008BF30(int obj, int value)
{
    int value2;
    unsigned char flag;
    int value3;
    int value4;
    int ptr;
    int ptr2;
    int ptr3;
    if (obj != 0) {
        if (value < 4) {
            value2 = *(int*)((char*)(value * 4) + 0x4541a4);
            if (value2 != 0) {
                flag = *(unsigned char*)DAT_003FE3A8;
                value3 = 0;
                if (flag != 0) {
                    value3 = (*(int*)DAT_003FE3B0 - *(int*)*(int*)DAT_003FE3AC) >> 2;
                }
                value4 = (int)((C_000f3080*)obj)->sub_000F3080();
                ptr = *(int*)((char*)(value * 4) + 0x4541a4);
                if (value4 != 0) {
                    ptr2 = *(int*)((char*)ptr + 4);
                    if ((unsigned int)ptr2 < (unsigned int)*(int*)((char*)ptr + 8)) {
                        *(int*)((char*)ptr + 4) = ptr2 + 4;
                        if (ptr2 != 0) {
                            *(int*)ptr2 = value4;
                        }
                    }
                }
                *(unsigned char*)&value2 = *(unsigned char*)DAT_003FE3A8;
                if ((unsigned char)value2 != 0) {
                    ptr3 = *(int*)DAT_003FE3AC;
                    *(int*)DAT_003FE3B0 = *(int*)ptr3 + (value3 << 2);
                    value2 = *(int*)((char*)ptr3 + 4);
                    *(int*)DAT_003FE3B4 = value2;
                }
            }
        }
    }
    return;
}
