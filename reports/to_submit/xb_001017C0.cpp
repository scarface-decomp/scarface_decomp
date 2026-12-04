// bin: xb
// va: 0x001017C0
// what: Returns 1 unless the state is 3, or is 4 with its flag at +0x44 clear.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ce360 { int sub_000CE360(); };

extern "C" int __fastcall sub_001017C0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    unsigned char t1006;
    int t1007;
    int t1009;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_000ce360*)((int)(self)))->sub_000CE360();
    if (!(t1003 == (int)3 || t1003 == (int)4) || (t1006 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 68)), !(t1006 == (unsigned char)0 || t1003 != (int)4))) {
        t1007 = (int)((int)1);
        return (int)(t1007);
    }
    t1009 = (int)((int)0);
    return (int)(t1009);
}
