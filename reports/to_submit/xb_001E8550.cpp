// bin: xb
// va: 0x001E8550
// what: Finds a usable pair of objects for mode 1, or a single usable object otherwise, writing them out and returning true on success.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001E8550(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1004;
    unsigned char t5;
    unsigned char t8;
    unsigned char t11;
    int t1005;
    int t1006;
    bool t1007;
    bool t1009;
    int t1011;
    unsigned char t14;
    int t1012;
    bool t1013;
    bool t1014;
    if ((int)(a4) == (int)1) {
        t1001 = (int)(*(int*)((char*)((int)(self)) + 152));
        t1003 = (int)(*(int*)((char*)((int)(self)) + 148));
        if (t1001 == (int)0) {
            t1004 = (int)(*(int*)((char*)((int)(self)) + 124));
            if (t1004 != (int)0 || (t1004 = (int)(*(int*)((char*)((int)(self)) + 140)), t1004 != (int)0)) {
                t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1004) + 22) & (unsigned char)127);
                if (t5 == (unsigned char)0) {
                    t1001 = (int)(t1004);
                }
            }
        }
        if (t1003 != (int)0) {
            t8 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1003) + 22) & (unsigned char)127);
            if (t8 == (unsigned char)0) {
                if (t1001 != (int)0) {
                    t11 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1001) + 22) & (unsigned char)127);
                    if (t11 == (unsigned char)0) {
                        t1005 = (int)((int)(a8));
                        t1006 = (int)((int)(a12));
                        *(int*)((char*)(t1005)) = (int)(t1003);
                        *(int*)((char*)(t1006)) = (int)(t1001);
                        t1007 = true;
                        return (bool)(t1007);
                    }
                }
            }
        }
        t1009 = false;
        return (bool)(t1009);
    }
    t1011 = (int)(*(int*)((char*)((int)(self)) + 144));
    if (t1011 != (int)0) {
        t14 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1011) + 22) & (unsigned char)127);
        if (t14 == (unsigned char)0) {
            t1012 = (int)((int)(a8));
            *(int*)((char*)(t1012)) = (int)(t1011);
            t1013 = true;
            return (bool)(t1013);
        }
    }
    t1014 = false;
    return (bool)(t1014);
}
