// bin: xb
// va: 0x0009ECF0
// what: Returns how far the given value is between another pair of the object's limits, as a fraction from 0 to 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D664[];

extern "C" float __fastcall sub_0009ECF0(char* self, int edx_unused, float a4)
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
        t1008 = (float)((float)(*(float*)DAT_0039D664));
        v_l4.f = (float)(t1007);
        if (!(t1008 > t1007)) {
            v_l4.f = (float)(t1008);
        }
    }
    return (float)(v_l4.f);
}
