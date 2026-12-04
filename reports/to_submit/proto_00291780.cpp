// bin: proto
// va: 0x00291780
// what: Searches its sorted tree for entries whose number key equals the given key and returns the first one, or null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00296eb0 { int sub_00296EB0(unsigned int); };

extern "C" int __fastcall sub_00291780(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005)));
    t1007 = (int)(t1005 + (int)4);
    if (t1006 != t1007) {
        t1008 = (int)((int)(a4));
        t1009 = (int)(*(int*)((char*)(t1008)));
        do {
            t1010 = (int)(*(int*)((char*)(t1006) + 32));
            t1011 = (int)(t1009);
            t1012 = (int)(t1011 - t1010);
            if (t1012 < (int)0) {
                t1006 = (int)(*(int*)((char*)(t1006)));
            } else {
                if (t1012 <= (int)0) {
                    t1018 = (int)(t1005);
                    t1019 = (int)((C_00296eb0*)(t1018))->sub_00296EB0((unsigned int)(t1006));
                    if (t1019 != (int)0) {
                        do {
                            t1022 = (int)(*(int*)((char*)(t1008)));
                            t1023 = (int)(t1022 - (int)*(int*)((char*)(t1019) + 32));
                        } while (t1023 == (int)0 && (t1024 = (int)(t1005), t1006 = (int)(t1019), t1019 = (int)((C_00296eb0*)(t1024))->sub_00296EB0((unsigned int)(t1019)), t1019 != (int)0));
                    }
                    t1028 = (int)(t1006);
                    return (int)(t1028);
                }
                t1006 = (int)(*(int*)((char*)(t1006) + 4));
            }
        } while (t1006 != t1007);
    }
    t1016 = (int)((int)0);
    return (int)(t1016);
}
