// bin: xb
// va: 0x000BFEB0
// what: Runs this frame's update for an object with all its links set, updating its parts in order and finishing with a final step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int);
};

extern "C" unsigned char DAT_003A48F0[];
struct C_0009cb60 { int sub_0009CB60(); };
struct C_000a0cf0 { int sub_000A0CF0(); };
struct C_000b8530 { int sub_000B8530(); };
struct C_000b8600 { int sub_000B8600(); };
struct C_000b9cc0 { void sub_000B9CC0(unsigned int); };
struct C_000bad60 { void sub_000BAD60(unsigned int); };
struct C_000bc9d0 { int sub_000BC9D0(); };
struct C_000bca90 { int sub_000BCA90(unsigned int); };
struct C_000bcc60 { void sub_000BCC60(); };
struct C_000bcd30 { void sub_000BCD30(); };
struct C_000bdaa0 { void sub_000BDAA0(unsigned int, unsigned int); };
struct C_000be630 { void sub_000BE630(unsigned int); };
struct C_000bfe20 { void sub_000BFE20(unsigned int); };

extern "C" void __fastcall sub_000BFEB0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    float t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1015;
    int t1024;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1037;
    int t1041;
    unsigned char t23;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1065;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 12));
        if (t1004 != (int)0) {
            t1004 = (int)(*(int*)((char*)(t1002) + 4));
            if (t1004 != (int)0) {
                t1004 = (int)(*(int*)((char*)(t1002) + 160));
                if (t1004 != (int)0) {
                    t1005 = (float)((float)(*(float*)DAT_003A48F0));
                    t1007 = (int)((int)(a4));
                    if (!(t1005 > (float)*(float*)((char*)(t1007) + 12))) {
                        t1004 = (int)((C_000a0cf0*)(t1003))->sub_000A0CF0();
                        if (t1004 != (int)0) {
                            t1010 = (int)((int)(a8));
                            t1011 = (int)(t1002);
                            ((C_000bdaa0*)(t1011))->sub_000BDAA0((unsigned int)(t1007), (unsigned int)(t1010));
                            t1015 = (int)(t1002);
                            ((C_000bcc60*)(t1015))->sub_000BCC60();
                            ((il2c_vc0*)((t1002 + (int)(212))))->s1((int)(t1007));
                            t1024 = (int)(t1002);
                            ((C_000be630*)(t1024))->sub_000BE630((unsigned int)(t1007));
                            t1028 = (int)(t1002);
                            t1029 = (int)((C_0009cb60*)(t1028))->sub_0009CB60();
                            if ((unsigned char)(t1029) != (unsigned char)0) {
                                t1032 = (int)(*(int*)((char*)(t1002) + 8));
                                *(unsigned char*)((char*)(t1032) + 96) |= (unsigned char)1;
                            }
                            t1033 = (int)(t1002);
                            ((C_000bcd30*)(t1033))->sub_000BCD30();
                            t1037 = (int)(t1002);
                            ((C_000bfe20*)(t1037))->sub_000BFE20((unsigned int)(t1007));
                            t1041 = (int)(t1002 + (int)224);
                            ((C_000b9cc0*)(t1041))->sub_000B9CC0((unsigned int)(t1007));
                            t23 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 139) & (unsigned char)2);
                            if (t23 != (unsigned char)0 || (t1045 = (int)(t1002), t1046 = (int)((C_000bc9d0*)(t1045))->sub_000BC9D0(), (unsigned char)(t1046) != (unsigned char)0)) {
                                t1050 = (int)(t1002 + (int)272);
                                t1051 = (int)(t1050);
                                t1052 = (int)((C_000b8530*)(t1051))->sub_000B8530();
                                if ((unsigned char)(t1052) != (unsigned char)0) {
                                    t1055 = (int)(t1050);
                                    t1056 = (int)((C_000b8600*)(t1055))->sub_000B8600();
                                    if ((unsigned char)(t1056) != (unsigned char)0) {
                                        t1059 = (int)(t1002 + (int)420);
                                        t1060 = (int)(t1050);
                                        ((C_000bad60*)(t1060))->sub_000BAD60((unsigned int)(t1059));
                                    }
                                }
                            }
                            t1065 = (int)(t1002);
                            t1004 = (int)((C_000bca90*)(t1065))->sub_000BCA90((unsigned int)(t1007));
                        }
                    }
                }
            }
        }
    }
    return;
}
