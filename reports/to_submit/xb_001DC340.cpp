// bin: xb
// va: 0x001DC340
// what: Returns one of several stored float settings for the cop spawner, chosen by the mode and a level check on the given object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_003A3A28[];
extern "C" unsigned char DAT_003A3E48[];
extern "C" unsigned char DAT_003A4C7C[];
extern "C" unsigned char DAT_003D1058[];
struct C_00217380 { int sub_00217380(unsigned int); };
struct C_00218050 { int sub_00218050(); };
extern "C" int __cdecl sub_00220020(...);

extern "C" float __stdcall sub_001DC340(int a4, int a8)
{
    int t1001;
    float t1002;
    struct { float f; } v_l4;
    int t1003;
    float t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    float t1016;
    t1001 = (int)((int)(a8));
    t1002 = (float)((float)(*(float*)DAT_003A3A28));
    v_l4.f = (float)(t1002);
    do {
        if (t1001 == (int)0) {
            t1003 = (int)((int)(a4));
            if ((int)*(int*)((char*)(t1003) + 172) < (int)4) {
                break;
            }
            t1004 = (float)((float)(*(float*)DAT_003D1058));
        } else if (t1001 == (int)1) {
            t1005 = (int)((int)(a4));
            t1006 = (int)((C_00217380*)(t1005))->sub_00217380((unsigned int)((int)0));
            t1009 = (int)(t1006);
            t1010 = (int)((C_00218050*)(t1009))->sub_00218050();
            if (t1010 == (int)0 || (int)*(int*)((char*)(t1010) + 172) < (int)4) {
                break;
            }
            t1004 = (float)((float)(*(float*)DAT_003A3E48));
        } else {
            if (t1001 != (int)4) {
                break;
            }
            t1004 = (float)((float)(*(float*)DAT_003A4C7C));
        }
        v_l4.f = (float)(t1004);
    } while (0);
    t1013 = (int)sub_00220020();
    if (t1013 <= (int)0) {
        t1016 = (float)((float)(*(float*)DAT_003D1058));
        v_l4.f = (float)(t1016);
    }
    return (float)(v_l4.f);
}
