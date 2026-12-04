// bin: proto
// va: 0x0002FED0
// what: Returns the float in the object's table for the given entry's index, or a default value when there is no table.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_003F7360[];

extern "C" float __fastcall sub_0002FED0(char* self, int edx_unused, int a4)
{
    int t1001;
    float t1002;
    struct { float f; } v_l4;
    int t1003;
    int t1004;
    float t1005;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 76));
    t1002 = (float)((float)(*(float*)DAT_003F7360));
    v_l4.f = (float)(t1002);
    if (t1001 != (int)0) {
        t1003 = (int)((int)(a4));
        t1004 = (int)(*(int*)((char*)(t1003)));
        t1005 = (float)(*(float*)((char*)(t1001) + (t1004)*4));
        v_l4.f = (float)(t1005);
    }
    return (float)(v_l4.f);
}
