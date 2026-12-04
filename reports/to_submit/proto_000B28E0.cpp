// bin: proto
// va: 0x000B28E0
// what: Returns the float at the given index of the object's array, or a default value when out of range.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CD90[];

extern "C" float __fastcall sub_000B28E0(char* self, int edx_unused, int a4)
{
    int t1001;
    float t1002;
    struct { float f; } v_l4;
    int t1003;
    float t1004;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 40));
    t1002 = (float)((float)(*(float*)DAT_0037CD90));
    v_l4.f = (float)(t1002);
    if (t1001 != (int)0) {
        t1003 = (int)((int)(a4));
        if (t1003 >= (int)0) {
            if (t1003 < (int)*(int*)((char*)((int)(self)))) {
                t1004 = (float)(*(float*)((char*)(t1001) + (t1003)*4));
                v_l4.f = (float)(t1004);
            }
        }
    }
    return (float)(v_l4.f);
}
