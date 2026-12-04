// bin: xb
// va: 0x00214E50
// what: Returns true when the boat has a physics object whose reading is at or below a threshold and its own value is below a second one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D584[];
extern "C" unsigned char DAT_003CA880[];
struct C_00217300 { double sub_00217300(); };
struct C_00217380 { int sub_00217380(); };

extern "C" int __fastcall sub_00214E50(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    double t4;
    float t1010;
    int t1011;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00217380*)((int)(self)))->sub_00217380();
    if (t1003 != (int)0) {
        t1006 = (int)(t1003);
        t4 = (double)((C_00217300*)(t1006))->sub_00217300();
        if (!((float)(*(float*)DAT_0039D584) >= (float)(t4)) || (t1010 = (float)((float)(*(float*)DAT_003CA880)), !(t1010 > (float)*(float*)((char*)(t1002) + 104)))) {
            t1011 = (int)((int)0);
            return (int)(t1011);
        }
    }
    t1013 = (int)((int)1);
    return (int)(t1013);
}
