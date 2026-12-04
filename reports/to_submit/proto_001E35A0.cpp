// bin: proto
// va: 0x001E35A0
// what: Returns a global value as a whole number when several global flags are set and an amount is positive, else 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_004626B0[];
extern "C" unsigned char DAT_004626B4[];
extern "C" unsigned char DAT_004626C0[];
extern "C" unsigned char DAT_004626C1[];
extern "C" unsigned char DAT_004626C4[];
extern "C" unsigned char DAT_004626DD[];

extern "C" int __cdecl sub_001E35A0(void)
{
    unsigned char t1001;
    float t1003;
    float t1004;
    float t1005;
    unsigned char t1006;
    unsigned char t1007;
    int t1008;
    int t1009;
    t1001 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_004626DD));
    t1003 = (float)((float)0);
    if (t1001 == (unsigned char)0 || (t1004 = (float)((float)(*(float*)DAT_004626C4)), t1004 > t1003)) {
        t1005 = (float)((float)(*(float*)DAT_004626B4));
        if (t1005 > t1003) {
            t1006 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_004626C0));
            if (t1006 != (unsigned char)0) {
                t1007 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_004626C1));
                if (t1007 != (unsigned char)0) {
                    t1008 = (int)((float)(*(float*)DAT_004626B0));
                    return (int)(t1008);
                }
            }
        }
    }
    t1009 = (int)((int)0);
    return (int)(t1009);
}
