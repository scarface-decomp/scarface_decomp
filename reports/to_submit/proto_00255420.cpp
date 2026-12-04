// bin: proto
// va: 0x00255420
// what: Walks the matching items in its container and passes each one, with the given value, to a second routine of the handler for its type.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002327d0 { int sub_002327D0(); };
struct C_00250810 { void sub_00250810(unsigned int, unsigned int); };
struct C_0025cb80 { void sub_0025CB80(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00255420(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int v_l16[4];
    int t1009;
    int t1011;
    int t1012;
    int t6;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1026;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 8));
    t1005 = (int)((int)&v_l16);
    ((C_0025cb80*)(t1005))->sub_0025CB80((unsigned int)(t1004), (unsigned int)(a4));
    t1009 = (int)((*(int*)&v_l16[2]));
    if (t1009 >= (int)0) {
        t1011 = (int)((int)(a8));
        do {
            if (t1009 >= (int)0) {
                t1012 = (int)((*(int*)&v_l16[1]));
                t6 = (int)(t1012 << (int)1);
                t1013 = (int)(t1012 + t6);
                t1014 = (int)((*(int*)&v_l16[3]));
                t1015 = (int)(*(int*)((char*)(t1014) + 20));
                t1016 = (int)(*(int*)((char*)(t1015) + (t1013)*4));
                t1017 = (int)(*(int*)((char*)(t1016) + (t1009)*4));
            } else {
                t1017 = (int)((int)0);
            }
            t1018 = (int)(*(int*)((char*)(t1003) + 12));
            t1019 = (int)(*(int*)((char*)(t1017) + 12));
            t1020 = (int)(*(int*)((char*)(t1018) + (t1019)*4));
            ((C_00250810*)(t1020))->sub_00250810((unsigned int)(t1017), (unsigned int)(t1011));
            t1024 = (int)((*(int*)&v_l16[2]));
        } while (t1024 >= (int)0 && (t1009 = (int)(t1024 - (int)1), (*(int*)&v_l16[2]) = (int)(t1009), t1009 >= (int)0));
    }
    t1026 = (int)((int)&v_l16);
    ((C_002327d0*)(t1026))->sub_002327D0();
    return;
}
