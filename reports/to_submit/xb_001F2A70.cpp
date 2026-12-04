// bin: xb
// va: 0x001F2A70
// what: Returns a float from its linked object, or a default value when there is none.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D684[];

extern "C" float __fastcall sub_001F2A70(char* self, int edx_unused)
{
    int t1001;
    float t1002;
    struct { float f; } v_l4;
    float t1003;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 336));
    t1002 = (float)((float)(*(float*)DAT_0039D684));
    v_l4.f = (float)(t1002);
    if (t1001 != (int)0) {
        t1003 = (float)(*(float*)((char*)(t1001) + 136));
        v_l4.f = (float)(t1003);
    }
    return (float)(v_l4.f);
}
