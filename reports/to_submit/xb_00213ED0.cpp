// bin: xb
// va: 0x00213ED0
// what: Rates the wheeled vehicle's physics state as 0, 1 or 2 from a reading, a count against the given limit and a speed check.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D584[];
extern "C" unsigned char DAT_0044C1A8[];
struct C_0009cde0 { int sub_0009CDE0(); };
struct C_000ab360 { double sub_000AB360(); };
extern "C" int __cdecl sub_00217380(...);

extern "C" int __stdcall sub_00213ED0(int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    double t4;
    int t1017;
    float t1019;
    int t1020;
    int t1021;
    int t1026;
    int t1030;
    t1004 = (int)sub_00217380();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(t1007 + (int)72);
        if (t1008 != (int)0) {
            t1009 = (int)(*(int*)((char*)(t1008) + 1400));
            t1010 = (int)(t1008);
            t4 = (double)((C_000ab360*)(t1010))->sub_000AB360();
            if (!((float)(*(float*)DAT_0039D584) != (float)(t4))) {
                t1017 = (int)((int)2);
                return (int)(t1017);
            }
            if (t1009 >= (int)(a4) || (t1019 = (float)(*(float*)((char*)(t1007) + 1712)), !(!(t1019 > (float)(*(float*)DAT_0044C1A8)) && (t1020 = (int)(*(int*)((char*)(t1008) + 680)), t1021 = (int)((C_0009cde0*)(t1020))->sub_0009CDE0(), t1021 < (int)2)))) {
                t1026 = (int)((int)1);
                return (int)(t1026);
            }
        }
    }
    t1030 = (int)((int)0);
    return (int)(t1030);
}
