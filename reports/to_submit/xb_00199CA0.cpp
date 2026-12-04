// bin: xb
// va: 0x00199CA0
// what: Returns true when the base HUD check passes and the value read from its linked object is not below a set threshold.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D584;
extern "C" int __stdcall sub_000EB680(unsigned int, unsigned int);
struct C_000eb6a0 { double sub_000EB6A0(); };
struct C_00193a30 { int sub_00193A30(); };

extern "C" bool __fastcall sub_00199CA0(char* value, int unused)
{
    if ((unsigned char)(int)((C_00193a30*)(int)value)->sub_00193A30() != 0) {
        if (!(DAT_0039D584 > (float)(double)((C_000eb6a0*)(int)sub_000EB680(*(int*)((char*)(int)value + 0x84), 0))->sub_000EB6A0())) {
            return (bool)true;
        }
    }
    return (bool)false;
}
