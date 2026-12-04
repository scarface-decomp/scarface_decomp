// bin: xb
// va: 0x000A3850
// what: Returns a value that rises in a straight line past the object's start point, scaled by a number from the given object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float __fastcall sub_000A3850(char* self, int edx_unused, int a4, float a8)
{
    float t1002;
    float t1003;
    struct { float f; } v_l4;
    float t1004;
    int t1005;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    t1002 = (float)((float)0);
    t1003 = (float)(*(float*)((char*)((int)(self)) + 92));
    v_l4.f = (float)(t1002);
    if (t1003 >= t1002) {
        t1004 = (float)((float)(a8));
        if (t1004 > t1003) {
            t1005 = (int)((int)(a4));
            t1006 = (float)(t1004 - t1003);
            t1007 = (float)(t1006 * (float)*(float*)((char*)((int)(self)) + 108));
            t1008 = (float)(t1007 + (float)*(float*)((char*)((int)(self)) + 104));
            t1009 = (float)(t1008 * (float)*(float*)((char*)(t1005) + 12));
            v_l4.f = (float)(t1009);
        }
    }
    return (float)(v_l4.f);
}
