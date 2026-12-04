// bin: proto
// va: 0x001B82B0
// what: Returns a float from a linked object, or a default constant when there is none.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CE6C[];

extern "C" float __fastcall sub_001B82B0(char* self, int edx_unused)
{
    int t1001;
    float t1002;
    struct { float f; } v_l4;
    float t1003;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 300));
    t1002 = (float)((float)(*(float*)DAT_0037CE6C));
    v_l4.f = (float)(t1002);
    if (t1001 != (int)0) {
        t1003 = (float)(*(float*)((char*)(t1001) + 132));
        v_l4.f = (float)(t1003);
    }
    return (float)(v_l4.f);
}
