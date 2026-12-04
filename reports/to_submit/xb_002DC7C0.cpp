// bin: xb
// va: 0x002DC7C0
// what: Updates an audio sequencer stream action: when its stream is ready, refreshes its level and settings and starts it, then finishes the action.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002D3770(...);
extern "C" void __cdecl sub_002D37A0(unsigned int, float);
extern "C" void __cdecl sub_002D44D0(...);
struct C_002d6a60 { int sub_002D6A60(unsigned int, unsigned int); };
struct C_002dc110 { void sub_002DC110(unsigned int); };
struct C_002dc270 { void sub_002DC270(unsigned int); };

extern "C" void __fastcall sub_002DC7C0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1036;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 12));
    t1005 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1006 = (int)sub_002D3770((unsigned int)(t1002));
        if (t1006 == (int)4 || t1006 == (int)3) {
            t1009 = (int)(*(int*)((char*)(t1001) + 20));
            t1010 = (int)(*(int*)((char*)(t1009) + 36));
            t1011 = (int)(*(int*)((char*)(t1010) + 52));
            t1012 = (int)(*(int*)((char*)(t1001) + 4));
            t1013 = (int)(*(int*)((char*)(t1012) + 32));
            t1014 = (int)(*(int*)((char*)(t1001) + 12));
            sub_002D37A0((unsigned int)(t1014), (float)(((((float)*(float*)((char*)(t1011) + 104) * (float)*(float*)((char*)(t1001))) * (float)*(float*)((char*)(t1013))) * (float)*(float*)((char*)(t1012) + 28))));
            t1018 = (int)(t1005);
            ((C_002dc270*)(t1018))->sub_002DC270((unsigned int)(t1001));
            t1022 = (int)(t1005);
            ((C_002dc110*)(t1022))->sub_002DC110((unsigned int)(t1001));
            t1026 = (int)(*(int*)((char*)(t1001) + 12));
            sub_002D44D0((unsigned int)(t1026));
        }
        t1030 = (int)(t1005);
        ((C_002d6a60*)(t1030))->sub_002D6A60((unsigned int)((int)3), (unsigned int)(t1001));
        return;
    }
    t1036 = (int)(t1005);
    ((C_002d6a60*)(t1036))->sub_002D6A60((unsigned int)((int)0), (unsigned int)(t1001));
    return;
}
