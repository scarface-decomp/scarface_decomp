// bin: proto
// va: 0x000F7DE0
// what: Returns 2 raised to the 30th power, worked out by repeated squaring.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000F7DE0(void)
{
    int t1000;
    int t1001;
    int t1002;
    unsigned char t1;
    int t1004;
    t1000 = (int)((int)2);
    t1001 = (int)((int)30);
    t1002 = (int)((int)1);
    for (;;) {
        t1 = (unsigned char)((unsigned char)(t1001) & (unsigned char)1);
        if (t1 != (unsigned char)0) {
            t1002 = (int)(t1002 * t1000);
        }
        t1001 = (int)((unsigned int)(t1001) >> (int)1);
        if (t1001 == (int)0) {
            break;
        }
        t1004 = (int)(t1000);
        t1000 = (int)(t1000 * t1004);
    }
    return (int)(t1002);
}
