// bin: proto
// va: 0x00293590
// what: Allocates memory through the global allocator and, when a tracking object exists, records the allocation and its details there.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00434418[];
extern "C" unsigned char DAT_00490BEC[];
struct C_00291030 { int sub_00291030(unsigned int, unsigned int, unsigned int); };
struct C_0029e390 { void sub_0029E390(unsigned int); };

extern "C" int __cdecl sub_00293590(int a4)
{
    int t1000;
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1021;
    t1000 = (int)((int)(*(int*)DAT_00434418));
    t1003 = (int)((int)(a4));
    t1006 = (int)((int (__cdecl*)(int, int))(*(int*)((char*)(t1000) + 4)))((int)(t1000), (int)(t1003));
    t1009 = (int)((int)(*(int*)DAT_00490BEC));
    t1010 = (int)(t1006);
    if (t1009 != (int)0) {
        t1011 = (int)(*(int*)((char*)(t1003) + 16));
        t1012 = (int)(*(int*)((char*)(t1003) + 12));
        t1013 = (int)(t1003);
        t1014 = (int)((C_00291030*)(t1013))->sub_00291030((unsigned int)(t1012), (unsigned int)(t1011), (unsigned int)(t1010));
        t1017 = (int)(t1009);
        ((C_0029e390*)(t1017))->sub_0029E390((unsigned int)(t1014));
    }
    t1021 = (int)(t1010);
    return (int)(t1021);
}
