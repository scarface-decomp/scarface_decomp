// bin: proto
// va: 0x0005E1E0
// what: Inserts an item into a list kept in order by a number in each item, starting the search from an optional position.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0005E1E0(int a4, int a8, int a12)
{
    int t1000;
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    t1000 = (int)((int)(a12));
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    if (t1000 != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1000)));
    }
    t1005 = (int)(*(int*)((char*)(t1002) + 4));
    t1006 = (int)((int)(a8));
    if (t1003 != t1005) {
        t1008 = (int)(*(int*)((char*)(t1006) + 4));
        do {
            t1009 = (int)(*(int*)((char*)(t1003)));
        } while ((unsigned int)*(int*)((char*)(t1009) + 4) < (unsigned int)(t1008) && (t1003 = (int)(t1003 + (int)4), t1003 != t1005));
    }
    t1010 = (int)(*(int*)((char*)(t1002) + 8));
    t1011 = (int)(t1005 + (int)4);
    if ((unsigned int)(t1011) <= (unsigned int)(t1010)) {
        *(int*)((char*)(t1002) + 4) = (int)(t1011);
        if (t1005 != t1003) {
            do {
                t1005 = (int)(t1005 - (int)4);
                t1011 = (int)(t1011 - (int)4);
                if (t1011 != (int)0) {
                    t1013 = (int)(*(int*)((char*)(t1005)));
                    *(int*)((char*)(t1011)) = (int)(t1013);
                }
            } while (t1005 != t1003);
        }
        if (t1003 != (int)0) {
            *(int*)((char*)(t1003)) = (int)(t1006);
        }
    }
    return (int)(t1003);
}
