// bin: xb
// va: 0x002D5B50
// what: Moves the audio stream on by the given amount: reads the inner stream's position and sets it to that plus the amount.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_002D5B50(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int v_l4;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)((int)&v_l4);
    ((void (__cdecl*)(int, int))(*(int*)((char*)(t1004) + 16)))((int)(t1004), (int)(t1005));
    t1009 = (int)(*(int*)((char*)(t1002) + 4));
    t1010 = (int)(*(int*)((char*)(t1009)));
    t1011 = (int)((int)(a4));
    t1012 = (int)(v_l4);
    t1013 = (int)(t1012 + t1011);
    ((int (__cdecl*)(int, int))(*(int*)((char*)(t1010) + 20)))((int)(t1010), (int)(t1013));
    return;
}
