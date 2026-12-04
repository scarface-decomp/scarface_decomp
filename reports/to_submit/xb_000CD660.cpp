// bin: xb
// va: 0x000CD660
// what: Runs the cutscene manager's update for this frame, calling the step that matches its current state.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_004879E8[];
extern "C" unsigned char DAT_0048A9D8[];
extern "C" unsigned char DAT_004928FC[];
struct C_000cbd90 { void sub_000CBD90(unsigned int, unsigned int); };
struct C_000cbe10 { void sub_000CBE10(unsigned int, unsigned int); };
struct C_000cc2e0 { void sub_000CC2E0(unsigned int, unsigned int); };
struct C_000cc420 { int sub_000CC420(unsigned int, unsigned int); };
struct C_000ccf10 { void sub_000CCF10(unsigned int, unsigned int); };
struct C_0010ec60 { int sub_0010EC60(unsigned int); };
extern "C" int __cdecl sub_002A9290(...);

extern "C" void __fastcall sub_000CD660(char* value, int unused, int value2, int value3, int unused2)
{
    int ptr;
    int ptr2;
    int value4;
    unsigned char flag;
    int value5;
    int ptr3;
    unsigned char flag2;
    int value6;
    int value7;
    int ptr4;
    int ptr5;
    int value8;
    int value9;
    int ptr6;
    int ptr7;
    int ptr8;
    int value10;
    int ptr9;
    ptr = (int)value;
    sub_002A9290((unsigned int)2);
    ptr2 = *(int*)DAT_0048A9D8;
    do {
        if (ptr2 != 0) {
            value4 = *(int*)((char*)ptr2 + 0x1ac);
            if (value4 != 0) {
                value4 = *(int*)((char*)ptr2 + 0x108);
                if (value4 != 0) {
                    flag = 1;
                    break;
                }
            }
        }
        flag = 0;
    } while (0);
    value5 = *(int*)((char*)ptr + 0x270);
    if (value5 == 1) {
        ptr3 = *(int*)DAT_004928FC;
        flag2 = *(unsigned char*)((char*)ptr3 + 0x90);
        if (flag2 == 0) {
            if (flag != 0) {
                value6 = ptr + 132;
                value7 = ptr + 4;
                ptr4 = ptr;
                ((C_000cc420*)ptr4)->sub_000CC420((unsigned int)value7, (unsigned int)value6);
                return;
            }
        }
    }
    if (value5 == 2) {
        ptr5 = *(int*)DAT_004879E8;
        ((C_0010ec60*)ptr5)->sub_0010EC60((unsigned int)16);
        return;
    }
    value8 = value2;
    value9 = value3;
    if (value5 == 3) {
        ptr6 = ptr;
        ((C_000cbd90*)ptr6)->sub_000CBD90((unsigned int)value8, (unsigned int)value9);
    }
    if (*(int*)((char*)ptr + 0x270) == 4) {
        ptr7 = ptr;
        ((C_000cbe10*)ptr7)->sub_000CBE10((unsigned int)value8, (unsigned int)value9);
    }
    if (*(int*)((char*)ptr + 0x270) == 5) {
        ptr8 = ptr;
        ((C_000ccf10*)ptr8)->sub_000CCF10((unsigned int)value8, (unsigned int)value9);
    }
    value10 = *(int*)((char*)ptr + 0x270);
    if (value10 == 0) {
        ptr9 = ptr;
        ((C_000cc2e0*)ptr9)->sub_000CC2E0((unsigned int)value8, (unsigned int)value9);
    }
    sub_002A9290();
    return;
}
