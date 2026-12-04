// bin: proto
// va: 0x000482B0
// what: Sets an opaque colour from three stored values on the manager, then marks every item in the list and updates those matching the current target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0044A368[];
struct C_0004c1c0 { int sub_0004C1C0(); };

extern "C" int __fastcall sub_000482B0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    unsigned char t1013;
    int t1014;
    int t1015;
    int t1018;
    unsigned char t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 356));
    t1004 = (int)(*(int*)((char*)(t1002) + 364));
    t1005 = (int)(t1003 | (int)(-256));
    t1006 = (int)(t1005 << (int)8);
    t1008 = (int)(t1006 | (int)*(int*)((char*)(t1002) + 360));
    t1009 = (int)(t1008 << (int)8);
    t1010 = (int)(t1009 | t1004);
    t1011 = (int)((int)(*(int*)DAT_0044A368));
    t1012 = (int)(*(int*)((char*)(t1011) + 16));
    *(int*)((char*)(t1012) + 16) = (int)(t1010);
    t1013 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 68));
    if (!(t1013 == (unsigned char)0 || (t1014 = (int)(*(int*)((char*)(t1002) + 4)), t1014 == (int)0)) || (t1014 = (int)(*(int*)((char*)(t1002))), t1014 != (int)0)) {
        t1015 = (int)((C_0004c1c0*)(t1014))->sub_0004C1C0();
    } else {
        t1015 = (int)((int)0);
    }
    t1018 = (int)(*(int*)((char*)(t1002) + 12));
    if ((unsigned int)(t1018) < (unsigned int)*(int*)((char*)(t1002) + 16)) {
        t1020 = (unsigned char)((int)1);
        do {
            t1021 = (int)(*(int*)((char*)(t1018)));
            *(unsigned char*)((char*)(t1021) + 132) = (unsigned char)(t1020);
            if (t1015 != (int)0) {
                if ((unsigned char)*(unsigned char*)((char*)(t1015) + 13) == t1020) {
                    t1022 = (int)(*(int*)((char*)(t1018)));
                    *(unsigned char*)((char*)(t1022) + 76) = (unsigned char)((int)0);
                    t1023 = (int)(*(int*)((char*)(t1015) + 84));
                    *(int*)((char*)(t1022) + 92) = (int)(t1023);
                    t1024 = (int)(*(int*)((char*)(t1015) + 88));
                    *(int*)((char*)(t1022) + 96) = (int)(t1024);
                    t1025 = (int)(*(int*)((char*)(t1015) + 92));
                    *(int*)((char*)(t1022) + 100) = (int)(t1025);
                }
            }
            t1026 = (int)(*(int*)((char*)(t1002) + 16));
            t1018 = (int)(t1018 + (int)4);
        } while ((unsigned int)(t1018) < (unsigned int)(t1026));
    }
    return (int)(t1015);
}
