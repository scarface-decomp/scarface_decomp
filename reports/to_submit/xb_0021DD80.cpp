// bin: xb
// va: 0x0021DD80
// what: Looks up an entry by the name key of the given text and, unless locked, copies out its 12-byte value, updates it and may lock it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0021d940 { int sub_0021D940(unsigned int); };
struct C_0021dba0 { int sub_0021DBA0(unsigned int); };
struct C_0021dcb0 { int sub_0021DCB0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_00243FA0(...);

extern "C" bool __fastcall sub_0021DD80(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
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
    t1005 = (int)sub_00243FA0((unsigned int)(a4), (unsigned int)((int)0));
    t1008 = (int)(t1004);
    t1009 = (int)((C_0021d940*)(t1008))->sub_0021D940((unsigned int)(t1005));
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
            t1020 = (int)((C_0021dba0*)(t1019))->sub_0021DBA0((unsigned int)(t1018));
            t1023 = (int)(*(int*)((char*)(t1020)));
            t1024 = (int)((int)(a12));
            *(int*)((char*)(t1024)) = (int)(t1023);
            t1025 = (int)(*(int*)((char*)(t1020) + 4));
            *(int*)((char*)(t1024) + 4) = (int)(t1025);
            t1026 = (int)(*(int*)((char*)(t1020) + 8));
            *(int*)((char*)(t1024) + 8) = (int)(t1026);
            t1027 = (int)((int)(a16));
            t1028 = (int)(t1004);
            ((C_0021dcb0*)(t1028))->sub_0021DCB0((unsigned int)(t1027), (unsigned int)(t1017));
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
