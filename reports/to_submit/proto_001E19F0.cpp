// bin: proto
// va: 0x001E19F0
// what: Looks up an entry by name and, when allowed, copies out its three values, passes it on and optionally marks it used; returns whether it did.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001e15b0 { int sub_001E15B0(unsigned int); };
struct C_001e1810 { int sub_001E1810(unsigned int); };
struct C_001e1920 { int sub_001E1920(unsigned int, unsigned int); };
extern "C" int __cdecl sub_00201440(...);

extern "C" bool __fastcall sub_001E19F0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t6;
    int t1016;
    int t7;
    int t1017;
    unsigned char t9;
    int t1018;
    int v_l12[3];
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    unsigned char t1032;
    bool t1034;
    bool t1037;
    t1004 = (int)((int)(self));
    t1005 = (int)sub_00201440((unsigned int)(a4), (unsigned int)((int)0));
    t1008 = (int)(t1004);
    t1009 = (int)((C_001e15b0*)(t1008))->sub_001E15B0((unsigned int)(t1005));
    if (t1009 != (int)0) {
        t1012 = (int)(*(short*)((char*)(t1009) + 14));
        t1013 = (int)((int)(a8));
        t1014 = (int)(*(int*)((char*)(t1004) + 36));
        t1015 = (int)(t1012 + t1013);
        t6 = (int)(t1015 << (int)1);
        t1016 = (int)(t1015 + t6);
        *(unsigned char*)&(t1009) = (unsigned char)((unsigned char)(a20));
        t7 = (int)(t1016 << (int)2);
        t1017 = (int)(t1014 + t7);
        if ((unsigned char)(t1009) == (unsigned char)0 || (t9 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1017) + 8) & (unsigned char)32), t9 == (unsigned char)0)) {
            t1018 = (int)((int)&v_l12);
            t1019 = (int)(t1017);
            t1020 = (int)((C_001e1810*)(t1019))->sub_001E1810((unsigned int)(t1018));
            t1023 = (int)(*(int*)((char*)(t1020)));
            t1024 = (int)((int)(a12));
            *(int*)((char*)(t1024)) = (int)(t1023);
            t1025 = (int)(*(int*)((char*)(t1020) + 4));
            *(int*)((char*)(t1024) + 4) = (int)(t1025);
            t1026 = (int)(*(int*)((char*)(t1020) + 8));
            *(int*)((char*)(t1024) + 8) = (int)(t1026);
            t1027 = (int)((int)(a16));
            t1028 = (int)(t1004);
            ((C_001e1920*)(t1028))->sub_001E1920((unsigned int)(t1027), (unsigned int)(t1017));
            t1032 = (unsigned char)((unsigned char)(a24));
            if (t1032 != (unsigned char)0) {
                *(int*)((char*)(t1017) + 8) |= (int)32;
            }
            t1034 = true;
            return (bool)(t1034);
        }
    }
    t1037 = false;
    return (bool)(t1037);
}
