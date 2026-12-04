// bin: xb
// va: 0x00228C60
// what: Returns true when the requested number fits in the places left out of 10 and the checks on the given object pass; else may queue a request.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00049AE0(...);
extern "C" int __cdecl sub_00049B00(...);
struct C_001de1b0 { int sub_001DE1B0(); };
struct C_00227b20 { int sub_00227B20(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall sub_00228C60(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    bool t1032;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    bool t1043;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007) + 96));
    t1009 = (int)(*(short*)((char*)(t1008) + 56));
    t1010 = (int)(*(int*)((char*)(t1007) + 88));
    t1011 = (int)(*(short*)((char*)(t1010) + 56));
    t1012 = (int)((int)10);
    t1013 = (int)(t1012 - t1009);
    t1014 = (int)(*(int*)((char*)(t1007) + 80));
    t1015 = (int)(*(short*)((char*)(t1014) + 56));
    t1016 = (int)(t1013 - t1011);
    t1017 = (int)(*(int*)((char*)(t1007) + 72));
    t1018 = (int)(*(short*)((char*)(t1017) + 56));
    t1019 = (int)(t1016 - t1015);
    t1020 = (int)(t1019 - t1018);
    if (t1001 <= t1020) {
        t1021 = (int)((int)(a12));
        t1022 = (int)((C_001de1b0*)(t1021))->sub_001DE1B0();
        if (t1022 == (int)0 || (t1022 = (int)sub_00049AE0((unsigned int)((int)1)), (unsigned char)(t1022) != (unsigned char)0)) {
            if (t1003 != (int)2 || (t1022 = (int)sub_00049B00((unsigned int)((int)1)), (unsigned char)(t1022) != (unsigned char)0)) {
                t1032 = true;
                return (bool)(t1032);
            }
        }
    }
    t1034 = (int)((int)(a12));
    t1035 = (int)(*(unsigned char*)((char*)(t1034) + 21));
    if ((unsigned int)(t1035) > (unsigned int)2) {
        t1036 = (int)(t1001 - t1020);
        t1037 = (int)(t1007);
        t1035 = (int)((C_00227b20*)(t1037))->sub_00227B20((unsigned int)(t1003), (unsigned int)(t1036), (unsigned int)(t1035));
    }
    t1043 = false;
    return (bool)(t1043);
}
