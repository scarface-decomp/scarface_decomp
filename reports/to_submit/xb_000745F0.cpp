// bin: xb
// va: 0x000745F0
// what: Hands out the given number of bytes (rounded up to 4) from the current memory block, starting a new block when the current one is full.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000275B0(...);
extern "C" int __cdecl sub_00244450(...);

extern "C" int __fastcall sub_000745F0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004)));
    if (t1005 == (int)0 || (t1006 = (int)(*(int*)((char*)(t1005) + 8)), t1007 = (int)(*(int*)((char*)(t1004) + 4)), t1008 = (int)(t1006 + t1001), t1008 > t1007)) {
        t1010 = (int)sub_000275B0((unsigned int)((int)12), (unsigned int)((int)1));
        t1013 = (int)(t1010);
        if (t1013 != (int)0) {
            t1014 = (int)(*(int*)((char*)(t1004) + 4));
            t1015 = (int)sub_00244450((unsigned int)((int)1), (unsigned int)(t1014));
            *(int*)((char*)(t1013) + 4) = (int)(t1015);
            t1018 = (int)(t1013);
        } else {
            t1018 = (int)((int)0);
        }
        t1019 = (int)(*(int*)((char*)(t1004)));
        *(int*)((char*)(t1018)) = (int)(t1019);
        *(int*)((char*)(t1018) + 8) = (int)((int)0);
        *(int*)((char*)(t1004)) = (int)(t1018);
    }
    t1021 = (int)(*(int*)((char*)(t1004)));
    t1022 = (int)(*(int*)((char*)(t1021) + 8));
    t1023 = (int)(*(int*)((char*)(t1021) + 4));
    t1024 = (int)(t1001 + (int)3);
    t1025 = (int)(t1024 & (int)(-4));
    t1026 = (int)(t1025 + t1022);
    *(int*)((char*)(t1021) + 8) = (int)(t1026);
    t1028 = (int)(t1023 + t1022);
    return (int)(t1028);
}
