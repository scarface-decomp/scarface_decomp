// bin: proto
// va: 0x00029DC0
// what: Counts the entries of a 16-bit list that come before the first end marker, up to the given length.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00029DC0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    t1000 = (int)((unsigned short)(a8));
    t1001 = (int)((int)0);
    t1002 = (int)((int)0);
    if (t1000 > (int)0) {
        t1004 = (int)((int)(a4));
        while ((unsigned short)*(unsigned short*)((char*)(t1004) + (t1002)*2) != (unsigned short)65535 && (t1001 = (int)(t1001 + (int)1), t1002 = (int)(t1002 + (int)1), t1002 < t1000)) {
        }
    }
    return (int)(t1001);
}
