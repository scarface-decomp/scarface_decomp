// bin: xb
// va: 0x001D3990
// what: Returns true when a time of day lies within a start and end time, allowing ranges that wrap past midnight.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_001D3990(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    bool t1006;
    bool t1007;
    t1000 = (int)((int)(a8));
    t1001 = (int)((int)(a12));
    if (t1000 > t1001) {
        t1002 = (int)(t1001 - t1000);
        t1003 = (int)(t1002 + (int)2400);
    } else {
        t1003 = (int)(t1001 - t1000);
    }
    t1004 = (int)(t1003 + t1000);
    t1005 = (int)((int)(a4));
    if (!(t1005 < t1000 || t1005 > t1004) || (t1005 = (int)(t1005 + (int)2400), !(t1005 < t1000 || t1005 > t1004))) {
        t1006 = true;
        return (bool)(t1006);
    }
    t1007 = false;
    return (bool)(t1007);
}
