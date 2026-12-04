// bin: proto
// va: 0x000775B0
// what: Finds the list item whose target matches the given one, marks it, and moves it into the given holder's list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual int s0();
};


extern "C" void __fastcall sub_000775B0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1018;
    int t1022;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)0) {
        t1003 = (int)(*(int*)((char*)((int)(self)) + 12));
        if (t1003 != (int)0) {
            do {
                t1005 = (int)(*(int*)((char*)(t1003) + 8));
                if (t1005 != (int)0 && (t1006 = (int)(*(int*)((char*)(t1005) + 24)), (t1006 == (int)*(int*)((char*)(t1000) + 24) && (t1005 = (int)(*(int*)((char*)(t1005) + 28)), t1005 == (int)*(int*)((char*)(t1000) + 28))))) {
                    t1009 = (int)(*(int*)((char*)(t1003) + 8));
                    t1010 = (int)(*(int*)((char*)(t1009) + 52));
                    if ((unsigned int)(t1010) > (unsigned int)0) {
                        *(int*)((char*)(t1003) + 4) = (int)((int)4);
                    }
                    t1011 = (int)((int)(a4));
                    *(int*)((char*)(t1011) + 4) = (int)(t1003);
                    t1013 = (int)(t1003);
                    ((il2c_vc0*)(t1013))->s0();
                    t1018 = (int)(t1003);
                    ((il2c_vc1*)(t1018))->s0();
                    t1022 = (int)(*(int*)((char*)(t1003) + 12));
                    *(int*)((char*)(t1011)) = (int)(t1022);
                    *(int*)((char*)(t1003) + 12) = (int)(t1011);
                    return;
                }
                t1003 = (int)(*(int*)((char*)(t1003) + 16));
            } while (t1003 != (int)0);
            return;
        }
    }
    return;
}
