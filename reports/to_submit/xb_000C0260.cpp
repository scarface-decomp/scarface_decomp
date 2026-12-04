// bin: xb
// va: 0x000C0260
// what: Returns the number in the given slot of the object's array, or a default when the slot is out of range or the array is missing.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D580[];

extern "C" float __fastcall sub_000C0260(char* self, int edx_unused, int a4)
{
    int t1001;
    float t1002;
    struct { float f; } v_l4;
    int t1003;
    float t1004;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 36));
    t1002 = (float)((float)(*(float*)DAT_0039D580));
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
