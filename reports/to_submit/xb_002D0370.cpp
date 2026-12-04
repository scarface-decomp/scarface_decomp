// bin: xb
// va: 0x002D0370
// what: Calls the object's third virtual method with the three given arguments passed straight through.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_002D0370(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1001 = (int)(*(int*)((char*)((int)(self))));
    t1002 = (int)((int)(a12));
    t1003 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    ((int (__cdecl*)(int, int, int, int))(*(int*)((char*)(t1001) + 8)))((int)(t1001), (int)(t1004), (int)(t1003), (int)(t1002));
    return;
}
