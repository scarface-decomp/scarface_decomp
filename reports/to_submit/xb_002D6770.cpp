// bin: xb
// va: 0x002D6770
// what: Calls an optional global callback with the given arguments and stores its byte result in the object; returns 0 when none is set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_004C0444[];

extern "C" int __cdecl sub_002D6770(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(*(int*)DAT_004C0444));
    t1002 = (int)((int)(a4));
    t1003 = (int)(t1002 + (int)72);
    *(int*)((char*)(t1003)) = (int)((int)0);
    if (t1000 != (int)0) {
        t1004 = (int)((int)(a16));
        t1005 = (int)((int)(a12));
        t1006 = (int)((int)(a8));
        *(int*)((char*)(t1003)) = (int)((int)0);
        t1003 = (int)((int (__cdecl*)(int, int, int, int, int))(t1000))((int)(t1003), (int)((int)0), (int)(t1006), (int)(t1005), (int)(t1004));
        *(unsigned char*)((char*)(t1002) + 65) = (unsigned char)((unsigned char)(t1003));
    }
    return (int)(t1003);
}
