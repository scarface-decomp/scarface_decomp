// bin: xb
// va: 0x001388B0
// what: AI command wait time: returns 1 once the command has run longer than the stored time.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00132fa0 { double sub_00132FA0(); };

extern "C" int __fastcall sub_001388B0(char* value, int unused, int obj, int unused2)
{
    if ((double)((C_00132fa0*)obj)->sub_00132FA0() > *(float*)((char*)(int)value + 0xc)) {
        return 1;
    }
    return 0;
}
