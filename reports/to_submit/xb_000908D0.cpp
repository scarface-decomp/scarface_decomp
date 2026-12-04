// bin: xb
// va: 0x000908D0
// what: Runs a check on a global object and on each active entry of a global list, then cleans up, returning whether everything passed.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00481AF4[];
extern "C" unsigned char DAT_00481AF8[];
struct C_0008fe90 { int sub_0008FE90(); };
struct C_00090780 { int sub_00090780(); };
extern "C" int __cdecl sub_00090780(...);
struct C_00093e30 { bool sub_00093E30(); };

extern "C" bool __cdecl sub_000908D0(void)
{
    int t1000;
    bool t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    unsigned char t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    bool t1026;
    bool t1032;
    t1000 = (int)((int)(*(int*)DAT_00481AF4));
    t1002 = false;
    if (t1000 != (int)0) {
        t1002 = ((C_00093e30*)(t1000))->sub_00093E30();
    }
    t1007 = (int)((int)(*(int*)DAT_00481AF8));
    t1008 = (int)(*(int*)((char*)(t1007)));
    t1009 = (int)(*(int*)((char*)(t1007) + 4));
    t1010 = (int)(t1009 - t1008);
    t1011 = (int)(t1010 >> (int)2);
    t1012 = (int)((int)0);
    if ((unsigned int)(t1011) > (unsigned int)0) {
        for (;;) {
            t1014 = (int)(*(int*)((char*)(t1008) + (t1012)*4));
            t1015 = (unsigned char)(*(unsigned char*)((char*)(t1014) + 8));
            if (t1015 != (unsigned char)0) {
                t1016 = (int)(t1014);
                t1017 = (int)((C_0008fe90*)(t1016))->sub_0008FE90();
                if ((unsigned char)(t1017) == (unsigned char)0) {
                    break;
                }
                t1007 = (int)((int)(*(int*)DAT_00481AF8));
            }
            t1008 = (int)(*(int*)((char*)(t1007)));
            t1020 = (int)(*(int*)((char*)(t1007) + 4));
            t1021 = (int)(t1020 - t1008);
            t1012 = (int)(t1012 + (int)1);
            t1011 = (int)(t1021 >> (int)2);
            if ((unsigned int)(t1012) >= (unsigned int)(t1011)) {
                ((C_00090780*)(t1007))->sub_00090780();
                t1026 = t1002;
                return t1026;
                break;
            }
        }
        t1002 = false;
    }
    sub_00090780();
    t1032 = t1002;
    return t1032;
}
