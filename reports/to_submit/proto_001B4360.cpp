// bin: proto
// va: 0x001B4360
// what: Returns true when a value read from the object is below a constant.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_00393980;
struct C_001b5140 { double sub_001B5140(); };

extern "C" bool __cdecl sub_001B4360(int obj)
{
    if (DAT_00393980 > (float)(double)((C_001b5140*)obj)->sub_001B5140()) {
        return (bool)true;
    }
    return (bool)false;
}
