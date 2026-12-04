// bin: proto
// va: 0x001E3560
// what: Returns 1 when two global flags are set, with a further check on a global amount when a third flag is set, else 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CD94[];
extern "C" unsigned char DAT_004626C0[];
extern "C" unsigned char DAT_004626C1[];
extern "C" unsigned char DAT_004626C4[];
extern "C" unsigned char DAT_004626DD[];

extern "C" int __cdecl sub_001E3560(void)
{
    unsigned char t1001;
    float t1002;
    unsigned char t1003;
    unsigned char t1004;
    int t1005;
    int t1006;
    t1001 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_004626DD));
    if (t1001 == (unsigned char)0 || (t1002 = (float)((float)(*(float*)DAT_004626C4)), t1002 > (float)(*(float*)DAT_0037CD94))) {
        t1003 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_004626C0));
        if (t1003 != (unsigned char)0) {
            t1004 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_004626C1));
            if (t1004 != (unsigned char)0) {
                t1005 = (int)((int)1);
                return (int)(t1005);
            }
        }
    }
    t1006 = (int)((int)0);
    return (int)(t1006);
}
