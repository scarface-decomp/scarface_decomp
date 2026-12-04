// bin: proto
// va: 0x000AC020
// what: Returns a float from the linked object, or 0 when there is none.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float __fastcall sub_000AC020(char* self, int edx_unused)
{
    int t1001;
    float t1003;
    struct { float f; } v_l4;
    float t1004;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 8));
    t1003 = (float)((float)0);
    v_l4.f = (float)(t1003);
    if (t1001 != (int)0) {
        t1004 = (float)(*(float*)((char*)(t1001) + 236));
        v_l4.f = (float)(t1004);
    }
    return (float)(v_l4.f);
}
