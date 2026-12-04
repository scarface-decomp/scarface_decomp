// bin: proto
// va: 0x000705D0
// what: Picks a level for the object's linked part from a ladder of thresholds on one of its values, easing it toward zero below the lowest, then updates it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;
extern "C" float DAT_0037D4D0;
extern "C" float DAT_003FD53C;
extern "C" float DAT_003FD540;
extern "C" float DAT_003FD544;
extern "C" float DAT_003FD548;
extern "C" float DAT_003FD54C;
extern "C" float DAT_003FD550;
extern "C" float DAT_003FD554;
extern "C" float DAT_003FD558;
extern "C" float DAT_003FD55C;
struct C_00076a50 { int sub_00076A50(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000705D0(char* value, int unused)
{
    float f;
    float f2;
    int result = *(int*)((char*)(int)value + 0xa4);
    if (result != 0) {
        if (DAT_003FD55C > *(float*)((char*)(int)value + 0xd0)) {
            f = *(float*)((char*)result + 0x14) - DAT_0037D4D0;
            if ((float)0 > f) {
                f = (float)0;
            }
        } else {
            f2 = DAT_003FD558;
            f = DAT_0037CE50;
            if (f2 > *(float*)((char*)(int)value + 0xd0)) {
                f = DAT_003FD554;
            } else {
                if (DAT_003FD550 > *(float*)((char*)(int)value + 0xd0)) {
                    f = DAT_003FD54C;
                } else {
                    if (DAT_003FD548 > *(float*)((char*)(int)value + 0xd0)) {
                        f = DAT_003FD544;
                    } else {
                        if (DAT_003FD540 > *(float*)((char*)(int)value + 0xd0)) {
                            f = DAT_003FD53C;
                        }
                    }
                }
            }
        }
        *(float*)((char*)result + 0x14) = f;
        result = (int)((C_00076a50*)*(int*)((char*)(int)value + 0xa4))->sub_00076A50((unsigned int)0, (unsigned int)1);
    }
    return result;
}
