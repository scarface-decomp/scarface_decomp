// bin: proto
// va: 0x0017BC10
// what: Returns true unless one of several conditions on the HUD, a global flag and a linked item blocks it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0045CFBD[];
struct C_001573c0 { int sub_001573C0(); };
struct C_0018f710 { int sub_0018F710(); };

extern "C" bool __fastcall sub_0017BC10(char* self, int edx_unused, int a4)
{
    unsigned char t1001;
    int t1004;
    unsigned char t5;
    int t1007;
    bool t1010;
    bool t1012;
    t1001 = (unsigned char)((unsigned char)(a4));
    t1004 = (int)((int)(self));
    if (!(t1001 == (unsigned char)0 || !((unsigned char)(*(unsigned char*)DAT_0045CFBD) == (unsigned char)1 || (*(int*)&(t1001) = (int)((C_001573c0*)((int)(self)))->sub_001573C0(), t1001 != (unsigned char)0))) || (t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1004) + 60) & (unsigned char)4), !(t5 == (unsigned char)0 || (t1007 = (int)(*(int*)((char*)(t1004) + 616)), *(int*)&(t1001) = (int)((C_0018f710*)(t1007))->sub_0018F710(), t1001 == (unsigned char)0)))) {
        t1010 = false;
        return (bool)(t1010);
    }
    t1012 = true;
    return (bool)(t1012);
}
