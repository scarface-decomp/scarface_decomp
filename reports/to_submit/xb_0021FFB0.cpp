// bin: xb
// va: 0x0021FFB0
// what: Returns 1 when a set of global flags and two global numbers all say a feature is on, and 0 otherwise.
// tool: c2scope il2c_lift (a lifter program, no AI; tidy64 left it as is), run by Claude Opus 5.5

extern "C" unsigned char DAT_0049151C[];
extern "C" unsigned char DAT_00491528[];
extern "C" unsigned char DAT_00491534[];
extern "C" unsigned char DAT_0049153C[];

extern "C" int __cdecl sub_0021FFB0(void)
{
    unsigned char t1;
    float t1001;
    float t1002;
    float t1003;
    unsigned char t1005;
    unsigned char t5;
    unsigned char t7;
    int t1006;
    int t1007;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_0049153C) & (unsigned char)16);
    t1001 = (float)((float)0);
    if (t1 == (unsigned char)0 || (t1002 = (float)((float)(*(float*)DAT_00491528)), t1002 > t1001)) {
        t1003 = (float)((float)(*(float*)DAT_0049151C));
        if (t1003 > t1001) {
            t1005 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_00491534));
            t5 = (unsigned char)(t1005 & (unsigned char)1);
            if (t5 != (unsigned char)0) {
                t7 = (unsigned char)(t1005 & (unsigned char)2);
                if (t7 != (unsigned char)0) {
                    t1006 = (int)((int)1);
                    return (int)(t1006);
                }
            }
        }
    }
    t1007 = (int)((int)0);
    return (int)(t1007);
}
