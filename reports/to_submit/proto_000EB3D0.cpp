// bin: proto
// va: 0x000EB3D0
// what: Returns 0 when the object's state is 3, or 4 with its flag clear; otherwise returns 1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00056450 { int sub_00056450(); };

extern "C" int __fastcall sub_000EB3D0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    unsigned char t1006;
    int t1007;
    int t1009;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00056450*)((int)(self)))->sub_00056450();
    if (!(t1003 == (int)3 || t1003 == (int)4) || (t1006 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 64)), !(t1006 == (unsigned char)0 || t1003 != (int)4))) {
        t1007 = (int)((int)1);
        return (int)(t1007);
    }
    t1009 = (int)((int)0);
    return (int)(t1009);
}
