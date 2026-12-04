// bin: xb
// va: 0x000A3810
// what: Returns a value that rises in a straight line once the given number passes the object's start point, or 0 before it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float __fastcall sub_000A3810(char* self, int edx_unused, float a4)
{
    float t1002;
    float t1003;
    struct { float f; } v_l4;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    t1002 = (float)((float)0);
    t1003 = (float)(*(float*)((char*)((int)(self)) + 88));
    v_l4.f = (float)(t1002);
    if (t1003 >= t1002) {
        t1004 = (float)((float)(a4));
        if (t1004 >= t1003) {
            t1005 = (float)(t1004 - t1003);
            t1006 = (float)(t1005 * (float)*(float*)((char*)((int)(self)) + 100));
            t1007 = (float)(t1006 + (float)*(float*)((char*)((int)(self)) + 96));
            v_l4.f = (float)(t1007);
        }
    }
    return (float)(v_l4.f);
}
