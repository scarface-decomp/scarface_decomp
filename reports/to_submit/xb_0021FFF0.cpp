// bin: xb
// va: 0x0021FFF0
// what: Returns true when two flag bits are set in a global state, unless another flag is set and a global value is not above a threshold.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D584[];
extern "C" unsigned char DAT_00491528[];
extern "C" unsigned char DAT_00491534[];
extern "C" unsigned char DAT_0049153C[];

extern "C" int __cdecl sub_0021FFF0(void)
{
    unsigned char t1;
    float t1000;
    unsigned char t1002;
    unsigned char t4;
    unsigned char t6;
    int t1003;
    int t1004;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_0049153C) & (unsigned char)16);
    if (t1 == (unsigned char)0 || (t1000 = (float)((float)(*(float*)DAT_00491528)), t1000 > (float)(*(float*)DAT_0039D584))) {
        t1002 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_00491534));
        t4 = (unsigned char)(t1002 & (unsigned char)1);
        if (t4 != (unsigned char)0) {
            t6 = (unsigned char)(t1002 & (unsigned char)2);
            if (t6 != (unsigned char)0) {
                t1003 = (int)((int)1);
                return (int)(t1003);
            }
        }
    }
    t1004 = (int)((int)0);
    return (int)(t1004);
}
