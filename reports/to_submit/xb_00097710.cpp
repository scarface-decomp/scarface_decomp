// bin: xb
// va: 0x00097710
// what: Adds an item from the given object to one of four global lists chosen by index, keeping a separate global list position in step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_004236B8[];
extern "C" unsigned char DAT_004236BC[];
extern "C" unsigned char DAT_004236C0[];
extern "C" unsigned char DAT_004236C4[];
struct C_00109e70 { int sub_00109E70(); };

extern "C" void __cdecl sub_00097710(int obj, int value)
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
            value2 = *(int*)((char*)(value * 4) + 0x481b78);
            if (value2 != 0) {
                flag = *(unsigned char*)DAT_004236B8;
                value3 = 0;
                if (flag != 0) {
                    value3 = (*(int*)DAT_004236C0 - *(int*)*(int*)DAT_004236BC) >> 2;
                }
                value4 = (int)((C_00109e70*)obj)->sub_00109E70();
                ptr = *(int*)((char*)(value * 4) + 0x481b78);
                if (value4 != 0) {
                    ptr2 = *(int*)((char*)ptr + 4);
                    if ((unsigned int)ptr2 < (unsigned int)*(int*)((char*)ptr + 8)) {
                        *(int*)((char*)ptr + 4) = ptr2 + 4;
                        if (ptr2 != 0) {
                            *(int*)ptr2 = value4;
                        }
                    }
                }
                *(unsigned char*)&value2 = *(unsigned char*)DAT_004236B8;
                if ((unsigned char)value2 != 0) {
                    ptr3 = *(int*)DAT_004236BC;
                    *(int*)DAT_004236C0 = *(int*)ptr3 + (value3 << 2);
                    value2 = *(int*)((char*)ptr3 + 4);
                    *(int*)DAT_004236C4 = value2;
                }
            }
        }
    }
    return;
}
