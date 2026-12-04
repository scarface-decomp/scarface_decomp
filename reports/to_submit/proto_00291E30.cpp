// bin: proto
// va: 0x00291E30
// what: Searches its sorted tree with a compare routine for entries matching the given key and returns the first one, or null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00291DA0(...);
struct C_00296eb0 { int sub_00296EB0(unsigned int); };

extern "C" int __fastcall sub_00291E30(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1016;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(t1004 + (int)4);
    if (t1006 != t1007) {
        t1008 = (int)((int)(a4));
        do {
            if (t1006 != (int)0) {
                t1009 = (int)(t1006 + (int)(-4));
            } else {
                t1009 = (int)((int)0);
            }
            t1010 = (int)sub_00291DA0((unsigned int)(t1008), (unsigned int)(t1009));
            if (t1010 < (int)0) {
                t1006 = (int)(*(int*)((char*)(t1006)));
            } else {
                if (t1010 <= (int)0) {
                    t1018 = (int)(t1004);
                    t1019 = (int)((C_00296eb0*)(t1018))->sub_00296EB0((unsigned int)(t1006));
                    t1022 = (int)(t1019);
                    if (t1022 != (int)0) {
                        for (;;) {
                            t1023 = (int)(t1022 + (int)(-4));
                            t1024 = (int)sub_00291DA0((unsigned int)(t1008), (unsigned int)(t1023));
                            if (t1024 == (int)0) {
                                t1027 = (int)(t1004);
                                t1006 = (int)(t1022);
                                t1028 = (int)((C_00296eb0*)(t1027))->sub_00296EB0((unsigned int)(t1022));
                                t1022 = (int)(t1028);
                                if (t1022 != (int)0) {
                                    continue;
                                }
                            }
                            break;
                        }
                    }
                    if (t1006 == (int)0) {
                        break;
                    }
                    t1031 = (int)(t1006 + (int)(-4));
                    return (int)(t1031);
                }
                t1006 = (int)(*(int*)((char*)(t1006) + 4));
            }
        } while (t1006 != t1007);
    }
    t1016 = (int)((int)0);
    return (int)(t1016);
}
