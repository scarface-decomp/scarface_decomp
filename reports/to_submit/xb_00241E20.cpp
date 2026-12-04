// bin: xb
// va: 0x00241E20
// what: Searches a sorted tree with a compare function and the given key, returning the matching node or 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00241E20(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1015;
    int t1018;
    t1004 = (int)(*(int*)((char*)((int)(self))));
    t1005 = (int)((int)(self) + (int)4);
    if (t1004 != t1005) {
        t1007 = (int)((int)(a8));
        t1008 = (int)((int)(a4));
        do {
            t1009 = (int)((int (__cdecl*)(int, int))(t1008))((int)(t1007), (int)(t1004));
            if (t1009 < (int)0) {
                t1004 = (int)(*(int*)((char*)(t1004)));
            } else {
                if (t1009 <= (int)0) {
                    t1018 = (int)(t1004);
                    return (int)(t1018);
                }
                t1004 = (int)(*(int*)((char*)(t1004) + 4));
            }
        } while (t1004 != t1005);
    }
    t1015 = (int)((int)0);
    return (int)(t1015);
}
