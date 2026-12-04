// bin: proto
// va: 0x00092F20
// what: Returns how far the given value lies from a start value toward an end value, as a fraction capped at a maximum, or 0 below the start.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CE50[];

extern "C" float __fastcall sub_00092F20(char* self, int edx_unused, float a4)
{
    float t1002;
    struct { float f; } v_l4;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    float t1008;
    t1002 = (float)((float)0);
    v_l4.f = (float)(t1002);
    t1003 = (float)((float)(a4));
    if (t1003 >= (float)*(float*)((char*)((int)(self)) + 52)) {
        t1004 = (float)(*(float*)((char*)((int)(self)) + 60));
        t1005 = (float)(t1004 - (float)*(float*)((char*)((int)(self)) + 52));
        t1006 = (float)(t1003 - (float)*(float*)((char*)((int)(self)) + 52));
        t1007 = (float)(t1006 / t1005);
        t1008 = (float)((float)(*(float*)DAT_0037CE50));
        v_l4.f = (float)(t1007);
        if (!(t1008 > t1007)) {
            v_l4.f = (float)(t1008);
        }
    }
    return (float)(v_l4.f);
}
