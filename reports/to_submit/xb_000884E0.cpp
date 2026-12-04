// bin: xb
// va: 0x000884E0
// what: Returns a number read from the object's linked part, or 0 when there is none.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00048830(...);

extern "C" float __fastcall sub_000884E0(char* self, int edx_unused)
{
    int t1001;
    float t1003;
    struct { float f; } v_l4;
    float t1006;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 200));
    t1003 = (float)((float)0);
    v_l4.f = (float)(t1003);
    if (t1001 != (int)0) {
        t1001 = (int)sub_00048830((unsigned int)(t1001));
        if (t1001 != (int)0) {
            t1006 = (float)(*(float*)((char*)(t1001) + 64));
            v_l4.f = (float)(t1006);
        }
    }
    return (float)(v_l4.f);
}
