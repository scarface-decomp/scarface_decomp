// bin: proto
// va: 0x000853E0
// what: Returns true when no item in the first existing of three global lists has flag 2 or 4 set and a fourth global list is empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00453EF4[];
extern "C" unsigned char DAT_00453F08[];
extern "C" unsigned char DAT_00453F0C[];
extern "C" unsigned char DAT_00453F10[];

extern "C" bool __cdecl sub_000853E0(void)
{
    int t1000;
    int t1002;
    int t1003;
    unsigned char t1005;
    int t1006;
    unsigned char t3;
    int t1007;
    int t1008;
    unsigned char t1009;
    int t1011;
    unsigned char t8;
    int t1012;
    int t1013;
    unsigned char t1014;
    int t1015;
    unsigned char t13;
    int t1016;
    int t1017;
    int t1018;
    bool t1020;
    bool t1022;
    t1000 = (int)((int)(*(int*)DAT_00453F08));
    if (t1000 != (int)0) {
        t1002 = (int)(*(int*)((char*)(t1000)));
        t1003 = (int)(*(int*)((char*)(t1000) + 4));
        if (t1002 != t1003) {
            t1005 = (unsigned char)((int)6);
            do {
                t1006 = (int)(*(int*)((char*)(t1002)));
                t3 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1006) + 32) & t1005);
                if (t3 != (unsigned char)0) {
                    t1020 = false;
                    return (bool)(t1020);
                }
                t1002 = (int)(t1002 + (int)4);
            } while (t1002 != t1003);
        }
    } else {
        t1007 = (int)((int)(*(int*)DAT_00453F0C));
        if (t1007 != (int)0) {
            t1002 = (int)(*(int*)((char*)(t1007)));
            t1008 = (int)(*(int*)((char*)(t1007) + 4));
            if (t1002 != t1008) {
                t1009 = (unsigned char)((int)6);
                do {
                    t1011 = (int)(*(int*)((char*)(t1002)));
                    t8 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1011) + 32) & t1009);
                    if (t8 != (unsigned char)0) {
                        t1020 = false;
                        return (bool)(t1020);
                    }
                    t1002 = (int)(t1002 + (int)4);
                } while (t1002 != t1008);
            }
        } else {
            t1012 = (int)((int)(*(int*)DAT_00453F10));
            if (t1012 != (int)0) {
                t1002 = (int)(*(int*)((char*)(t1012)));
                t1013 = (int)(*(int*)((char*)(t1012) + 4));
                if (t1002 != t1013) {
                    t1014 = (unsigned char)((int)6);
                    do {
                        t1015 = (int)(*(int*)((char*)(t1002)));
                        t13 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1015) + 32) & t1014);
                        if (t13 != (unsigned char)0) {
                            t1020 = false;
                            return (bool)(t1020);
                        }
                        t1002 = (int)(t1002 + (int)4);
                    } while (t1002 != t1013);
                }
            }
        }
    }
    t1002 = (int)((int)(*(int*)DAT_00453EF4));
    if (t1002 == (int)0 || (t1016 = (int)(*(int*)((char*)(t1002) + 4)), t1017 = (int)(t1016 - (int)*(int*)((char*)(t1002))), t1018 = (int)(t1017 >> (int)2), (unsigned int)(t1018) <= (unsigned int)0)) {
        t1022 = true;
        return (bool)(t1022);
    }
    t1020 = false;
    return (bool)(t1020);
}
