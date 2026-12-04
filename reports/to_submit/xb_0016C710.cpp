// bin: xb
// va: 0x0016C710
// what: Under a chosen heap, updates the character with the given flag, stores two values and refreshes a helper when needed.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00026ef0 { void sub_00026EF0(unsigned int); };
struct C_00026f20 { int sub_00026F20(); };
struct C_0016a2e0 { void sub_0016A2E0(unsigned int, unsigned int); };
struct C_00171e90 { void sub_00171E90(); };
extern "C" void __cdecl sub_002A9290(...);

extern "C" void __fastcall sub_0016C710(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int t1006;
    int v_l8[2];
    int t1010;
    int t1011;
    int t1015;
    int t1019;
    int t1020;
    int t1024;
    t1003 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)((int)&v_l8);
    ((C_00026ef0*)(t1006))->sub_00026EF0((unsigned int)(t1003));
    t1010 = (int)((int)(a8));
    t1011 = (int)(t1005);
    ((C_0016a2e0*)(t1011))->sub_0016A2E0((unsigned int)((int)0), (unsigned int)(t1010));
    t1015 = (int)((*(int*)&v_l8[1]));
    *(int*)((char*)(t1005) + 240) = (int)(t1015);
    *(int*)((char*)(t1005) + 236) = (int)(t1003);
    sub_002A9290((unsigned int)(t1003), (unsigned int)(t1015));
    if ((unsigned char)(t1010) != (unsigned char)0 || (t1019 = (int)(*(int*)((char*)(t1005) + 744)), t1019 != (int)0)) {
        t1020 = (int)(t1005 + (int)744);
        ((C_00171e90*)(t1020))->sub_00171E90();
    }
    t1024 = (int)((int)&v_l8);
    ((C_00026f20*)(t1024))->sub_00026F20();
    return;
}
