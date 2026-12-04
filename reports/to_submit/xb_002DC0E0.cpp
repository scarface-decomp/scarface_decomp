// bin: xb
// va: 0x002DC0E0
// what: Passes the product of four float multipliers from the action, its sequence and its owner on to the action's audio stream.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002D37A0(unsigned int, float);

extern "C" void __stdcall sub_002DC0E0(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a4));
    t1001 = (int)(*(int*)((char*)(t1000) + 20));
    t1002 = (int)(*(int*)((char*)(t1001) + 36));
    t1003 = (int)(*(int*)((char*)(t1002) + 52));
    t1004 = (int)(*(int*)((char*)(t1000) + 4));
    t1005 = (int)(*(int*)((char*)(t1004) + 32));
    t1006 = (int)(*(int*)((char*)(t1000) + 12));
    sub_002D37A0((unsigned int)(t1006), (float)(((((float)*(float*)((char*)(t1003) + 104) * (float)*(float*)((char*)(t1000))) * (float)*(float*)((char*)(t1005))) * (float)*(float*)((char*)(t1004) + 28))));
    return;
}
