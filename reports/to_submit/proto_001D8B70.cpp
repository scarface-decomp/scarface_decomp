// bin: proto
// va: 0x001D8B70
// what: Returns a state number from the vehicle's physics: 2 when a value is zero, 1 when a count or speed condition holds, otherwise 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CD94[];
extern "C" unsigned char DAT_00425B78[];
struct C_00091770 { int sub_00091770(); };
struct C_0009f250 { double sub_0009F250(); };
extern "C" int __cdecl sub_001DB8F0(...);

extern "C" int __stdcall sub_001D8B70(int a4)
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
    t1004 = (int)sub_001DB8F0();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(t1007 + (int)72);
        if (t1008 != (int)0) {
            t1009 = (int)(*(int*)((char*)(t1008) + 1384));
            t1010 = (int)(t1008);
            t4 = (double)((C_0009f250*)(t1010))->sub_0009F250();
            if (!((float)(*(float*)DAT_0037CD94) != (float)(t4))) {
                t1017 = (int)((int)2);
                return (int)(t1017);
            }
            if (t1009 >= (int)(a4) || (t1019 = (float)(*(float*)((char*)(t1007) + 1672)), !(!(t1019 > (float)(*(float*)DAT_00425B78)) && (t1020 = (int)(*(int*)((char*)(t1008) + 660)), t1021 = (int)((C_00091770*)(t1020))->sub_00091770(), t1021 < (int)2)))) {
                t1026 = (int)((int)1);
                return (int)(t1026);
            }
        }
    }
    t1030 = (int)((int)0);
    return (int)(t1030);
}
