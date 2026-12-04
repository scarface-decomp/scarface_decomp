// bin: xb
// va: 0x002ED900
// what: Builds a temporary physics object from the given body and its shape data with a factor of 1.0, and hands it to the target.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002e4110 { int sub_002E4110(unsigned int); };
struct C_002e94f0 { int sub_002E94F0(); };
struct C_002ed200 { int sub_002ED200(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_002F8390(...);

extern "C" void __cdecl sub_002ED900(int obj, int obj2, int value)
{
    int v_l308[6];
    int v_l284[71];
    int value2 = (int)((C_002e94f0*)obj2)->sub_002E94F0();
    sub_002F8390((unsigned int)obj2, (unsigned int)value2, (unsigned int)(int)&v_l308);
    ((C_002e4110*)obj)->sub_002E4110((unsigned int)(int)((C_002ed200*)(int)&v_l284)->sub_002ED200((unsigned int)value2, (unsigned int)(int)&v_l308, (unsigned int)1065353216, (unsigned int)value));
    return;
}
