// bin: proto
// va: 0x002A8C80
// what: Updates a sound stream action: while its stream is active it refreshes the volume and settings, otherwise it marks the action finished.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0029A110(...);
extern "C" void __cdecl sub_0029A130(unsigned int, float);
extern "C" void __cdecl sub_0029AE40(...);
struct C_0029e790 { int sub_0029E790(unsigned int, unsigned int); };
struct C_002a8640 { void sub_002A8640(unsigned int); };
struct C_002a88a0 { void sub_002A88A0(unsigned int); };

extern "C" void __fastcall sub_002A8C80(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1024;
    int t1028;
    int t1034;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 12));
    t1005 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1006 = (int)sub_0029A110((unsigned int)(t1002));
        if (t1006 == (int)4 || t1006 == (int)3) {
            t1009 = (int)(*(int*)((char*)(t1001) + 20));
            t1010 = (int)(*(int*)((char*)(t1001) + 4));
            t1011 = (int)(*(int*)((char*)(t1010) + 36));
            t1012 = (int)(*(int*)((char*)(t1001) + 12));
            sub_0029A130((unsigned int)(t1012), (float)(((((float)*(float*)((char*)(t1009) + 80) * (float)*(float*)((char*)(t1001))) * (float)*(float*)((char*)(t1011))) * (float)*(float*)((char*)(t1010) + 32))));
            t1016 = (int)(t1005);
            ((C_002a88a0*)(t1016))->sub_002A88A0((unsigned int)(t1001));
            t1020 = (int)(t1005);
            ((C_002a8640*)(t1020))->sub_002A8640((unsigned int)(t1001));
            t1024 = (int)(*(int*)((char*)(t1001) + 12));
            sub_0029AE40((unsigned int)(t1024));
        }
        t1028 = (int)(t1005);
        ((C_0029e790*)(t1028))->sub_0029E790((unsigned int)((int)3), (unsigned int)(t1001));
        return;
    }
    t1034 = (int)(t1005);
    ((C_0029e790*)(t1034))->sub_0029E790((unsigned int)((int)0), (unsigned int)(t1001));
    return;
}
