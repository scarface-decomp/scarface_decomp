// bin: proto
// va: 0x001FF360
// what: Searches a binary tree with a compare function and returns the last node visited when there is no match, or zero on a match.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001FF360(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int v_l4;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1022;
    t1004 = (int)(*(int*)((char*)((int)(self))));
    t1005 = (int)((int)(self) + (int)4);
    v_l4 = (int)(t1005);
    t1007 = (int)(t1005);
    if (t1004 != t1005) {
        t1008 = (int)((int)(a8));
        t1009 = (int)((int)(a4));
        do {
            t1007 = (int)(t1004);
            t1010 = (int)((int (__cdecl*)(int, int))(t1009))((int)(t1008), (int)(t1004));
            if (t1010 < (int)0) {
                t1004 = (int)(*(int*)((char*)(t1004)));
            } else {
                if (t1010 <= (int)0) {
                    t1022 = (int)((int)0);
                    return (int)(t1022);
                }
                t1004 = (int)(*(int*)((char*)(t1004) + 4));
            }
        } while (t1004 != v_l4);
    }
    t1013 = (int)(t1007);
    return (int)(t1013);
}
