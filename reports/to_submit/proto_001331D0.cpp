// bin: proto
// va: 0x001331D0
// what: Returns a value looked up for the given key, replacing a special marker value with zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;
extern "C" float DAT_00390ED4;
struct C_0001d350 { double sub_0001D350(unsigned int); };

extern "C" float __cdecl sub_001331D0(int obj, int value)
{
    double f = (double)((C_0001d350*)obj)->sub_0001D350((unsigned int)value);
    if (!(f != DAT_00390ED4)) {
        f = DAT_0037CD94;
    }
    return (float)f;
}
