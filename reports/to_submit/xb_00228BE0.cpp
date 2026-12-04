// bin: xb
// va: 0x00228BE0
// what: Returns true when the requested number fits in the free places (21 minus those used) and no larger request is waiting; else records one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00227b20 { int sub_00227B20(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall sub_00228BE0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1009;
    bool t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1025;
    bool t1027;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 64));
    t1004 = (int)(*(short*)((char*)(t1003) + 56));
    t1005 = (int)((int)21);
    t1006 = (int)(t1005 - t1004);
    t1007 = (int)((int)(a4));
    if (t1007 <= t1006) {
        t1008 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 959));
        if (t1008 <= (unsigned char)0 || (t1009 = (int)(*(int*)((char*)(t1002) + 960)), (unsigned int)(t1009) <= (unsigned int)((int)(a8)))) {
            t1010 = true;
            return (bool)(t1010);
        }
    } else {
        t1013 = (int)((int)(a8));
        t1014 = (int)(t1007 - t1006);
        t1015 = (int)(t1002);
        *(int*)&(t1008) = (int)((C_00227b20*)(t1015))->sub_00227B20((unsigned int)((int)0), (unsigned int)(t1014), (unsigned int)(t1013));
        if ((unsigned int)(t1013) > (unsigned int)2) {
            t1018 = (int)(*(short*)((char*)(t1002) + 132));
            *(int*)&(t1008) = (int)(t1018 / (int)10);
            t1025 = (int)(t1013 & (int)(-2));
            *(unsigned char*)((char*)(t1002) + 959) = (unsigned char)(t1008);
            *(int*)((char*)(t1002) + 960) = (int)(t1025);
        }
    }
    t1027 = false;
    return (bool)(t1027);
}
