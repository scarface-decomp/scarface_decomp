// bin: proto
// va: 0x00086F50
// what: Looks up an entry by name in the global lists chosen by the given flags (1, 2, 4), also checking a default entry, and returns the first found or null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00453F50[];
extern "C" int __cdecl sub_000852C0(...);
extern "C" int __cdecl sub_00086D40(...);
extern "C" int __cdecl sub_002CB041(...);

extern "C" int __cdecl sub_00086F50(int a4, int a8)
{
    int t1001;
    int t1002;
    unsigned char t1005;
    int t1007;
    unsigned char t2;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    unsigned char t13;
    int t1023;
    unsigned char t19;
    int t1029;
    int t1032;
    t1001 = (int)((int)(a4));
    if (t1001 == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    t1005 = (unsigned char)((unsigned char)(a8));
    t1007 = (int)((int)0);
    t2 = (unsigned char)(t1005 & (unsigned char)1);
    if (t2 != (unsigned char)0) {
        t1012 = (int)sub_00086D40((unsigned int)((int)sub_000852C0((unsigned int)((int)1))), (unsigned int)(t1001));
        t1007 = (int)(t1012);
        if (t1007 != (int)0) {
            t1032 = (int)(t1007);
            return (int)(t1032);
        }
        t1015 = (int)((int)(*(int*)DAT_00453F50));
        if (t1015 != (int)0) {
            t1016 = (int)(*(int*)((char*)(t1015)));
            t1017 = (int)sub_002CB041((unsigned int)(t1001), (unsigned int)(t1016));
            if (t1017 == (int)0) {
                t1007 = (int)((int)(*(int*)DAT_00453F50));
            }
        }
        if (t1007 != (int)0) {
            t1032 = (int)(t1007);
            return (int)(t1032);
        }
    }
    t13 = (unsigned char)(t1005 & (unsigned char)2);
    if (t13 == (unsigned char)0 || (t1023 = (int)sub_00086D40((unsigned int)((int)sub_000852C0((unsigned int)((int)2))), (unsigned int)(t1001)), t1007 = (int)(t1023), t1007 == (int)0)) {
        t19 = (unsigned char)(t1005 & (unsigned char)4);
        if (t19 != (unsigned char)0) {
            t1029 = (int)sub_00086D40((unsigned int)((int)sub_000852C0((unsigned int)((int)4))), (unsigned int)(t1001));
            t1007 = (int)(t1029);
        }
    }
    t1032 = (int)(t1007);
    return (int)(t1032);
}
