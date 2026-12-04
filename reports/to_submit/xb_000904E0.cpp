// bin: xb
// va: 0x000904E0
// what: Returns false when any entry in the chosen global lists has a type bit matching the given mask, and true otherwise.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00481AE8[];
extern "C" unsigned char DAT_00481AFC[];
extern "C" unsigned char DAT_00481B00[];
extern "C" unsigned char DAT_00481B04[];

extern "C" bool __cdecl sub_000904E0(int a4, int a8)
{
    int t1001;
    unsigned char t1;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t5;
    unsigned char t8;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t12;
    unsigned char t15;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t19;
    int t1027;
    int t1028;
    int t1029;
    bool t1031;
    bool t1034;
    t1001 = (int)((int)(a4));
    t1 = (unsigned char)((unsigned char)(t1001) & (unsigned char)1);
    do {
        if (t1 != (unsigned char)0) {
            t1003 = (int)((int)(*(int*)DAT_00481AFC));
            if (t1003 != (int)0) {
                t1004 = (int)(*(int*)((char*)(t1003)));
                t1005 = (int)(*(int*)((char*)(t1003) + 4));
                if (t1004 == t1005) {
                    break;
                }
                t1006 = (int)((int)(a8));
                do {
                    t1007 = (int)(*(int*)((char*)(t1004)));
                    t1008 = (int)(*(int*)((char*)(t1007) + 32));
                    t1009 = (int)(t1008 << (int)13);
                    t1010 = (int)(t1009 >> (int)13);
                    t5 = (int)(t1006 & t1010);
                    if (t5 != (int)0) {
                        t1031 = false;
                        return (bool)(t1031);
                    }
                    t1004 = (int)(t1004 + (int)4);
                } while (t1004 != t1005);
                break;
            }
        }
        t8 = (unsigned char)((unsigned char)(t1001) & (unsigned char)2);
        if (t8 != (unsigned char)0) {
            t1011 = (int)((int)(*(int*)DAT_00481B00));
            if (t1011 != (int)0) {
                t1004 = (int)(*(int*)((char*)(t1011)));
                t1012 = (int)(*(int*)((char*)(t1011) + 4));
                if (t1004 == t1012) {
                    break;
                }
                t1013 = (int)((int)(a8));
                do {
                    t1016 = (int)(*(int*)((char*)(t1004)));
                    t1017 = (int)(*(int*)((char*)(t1016) + 32));
                    t1018 = (int)(t1017 << (int)13);
                    t1019 = (int)(t1018 >> (int)13);
                    t12 = (int)(t1013 & t1019);
                    if (t12 != (int)0) {
                        t1031 = false;
                        return (bool)(t1031);
                    }
                    t1004 = (int)(t1004 + (int)4);
                } while (t1004 != t1012);
                break;
            }
        }
        t15 = (unsigned char)((unsigned char)(t1001) & (unsigned char)4);
        if (t15 != (unsigned char)0) {
            t1020 = (int)((int)(*(int*)DAT_00481B04));
            if (t1020 != (int)0) {
                t1004 = (int)(*(int*)((char*)(t1020)));
                t1021 = (int)(*(int*)((char*)(t1020) + 4));
                if (t1004 != t1021) {
                    t1022 = (int)((int)(a8));
                    do {
                        t1023 = (int)(*(int*)((char*)(t1004)));
                        t1024 = (int)(*(int*)((char*)(t1023) + 32));
                        t1025 = (int)(t1024 << (int)13);
                        t1026 = (int)(t1025 >> (int)13);
                        t19 = (int)(t1022 & t1026);
                        if (t19 != (int)0) {
                            t1031 = false;
                            return (bool)(t1031);
                        }
                        t1004 = (int)(t1004 + (int)4);
                    } while (t1004 != t1021);
                }
            }
        }
    } while (0);
    if ((t1001 != (int)15 || (t1004 = (int)((int)(*(int*)DAT_00481AE8)), t1004 == (int)0)) || (t1027 = (int)(*(int*)((char*)(t1004) + 4)), t1028 = (int)(t1027 - (int)*(int*)((char*)(t1004))), t1029 = (int)(t1028 >> (int)2), (unsigned int)(t1029) <= (unsigned int)0)) {
        t1034 = true;
        return (bool)(t1034);
    }
    t1031 = false;
    return (bool)(t1031);
}
