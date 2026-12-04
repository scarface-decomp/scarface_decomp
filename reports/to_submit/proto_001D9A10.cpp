// bin: proto
// va: 0x001D9A10
// what: Returns true when the boat's linked physics value is zero or less and one of its fields is below a constant.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CD94[];
extern "C" unsigned char DAT_003850E8[];
struct C_001db810 { double sub_001DB810(); };
struct C_001db8f0 { int sub_001DB8F0(); };

extern "C" int __fastcall sub_001D9A10(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    double t4;
    float t1010;
    int t1011;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_001db8f0*)((int)(self)))->sub_001DB8F0();
    if (t1003 != (int)0) {
        t1006 = (int)(t1003);
        t4 = (double)((C_001db810*)(t1006))->sub_001DB810();
        if (!((float)(*(float*)DAT_0037CD94) >= (float)(t4)) || (t1010 = (float)((float)(*(float*)DAT_003850E8)), !(t1010 > (float)*(float*)((char*)(t1002) + 100)))) {
            t1011 = (int)((int)0);
            return (int)(t1011);
        }
    }
    t1013 = (int)((int)1);
    return (int)(t1013);
}
