// bin: proto
// va: 0x0005CBB0
// what: Finds the named entry in the given namespace (or the current one) and returns its data when the entry is of kind 6, otherwise null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00065A50(...);
extern "C" int __cdecl sub_00067AC0(...);
struct C_00067c80 { int sub_00067C80(unsigned int); };
extern "C" int __cdecl sub_0006C180(...);

extern "C" int __cdecl sub_0005CBB0(int a4, int a8)
{
    int t1000;
    int t1003;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    unsigned char t1020;
    unsigned char t1021;
    int t1022;
    t1000 = (int)((int)(a4));
    if (!(t1000 == (int)0 || (unsigned char)*(unsigned char*)((char*)(t1000)) == (unsigned char)0)) {
        t1003 = (int)sub_00065A50((unsigned int)(t1000));
        t1006 = (int)(t1003);
        if (t1006 == (int)0) {
            t1007 = (int)((int)0);
            return (int)(t1007);
        }
    } else {
        t1009 = (int)sub_00067AC0();
        t1006 = (int)(t1009);
    }
    t1012 = (int)((int)(a8));
    t1013 = (int)sub_0006C180((unsigned int)(t1012), (unsigned int)((int)0));
    t1016 = (int)(t1006);
    t1017 = (int)((C_00067c80*)(t1016))->sub_00067C80((unsigned int)(t1013));
    if (t1017 == (int)0 || (t1020 = (unsigned char)(*(unsigned char*)((char*)(t1017) + 26)), t1021 = (unsigned char)(t1020 & (unsigned char)31), t1021 != (unsigned char)6)) {
        t1007 = (int)((int)0);
        return (int)(t1007);
    }
    t1022 = (int)(*(int*)((char*)(t1017) + 4));
    return (int)(t1022);
}
