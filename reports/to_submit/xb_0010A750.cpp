// bin: xb
// va: 0x0010A750
// what: Shark task: runs one of two steps depending on whether its timer at +0x64 says it is done.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ca1c0 { int sub_000CA1C0(); };
struct C_0010a2f0 { void sub_0010A2F0(); };
struct C_0010a410 { void sub_0010A410(); };

extern "C" void __fastcall sub_0010A750(char* value, int unused)
{
    if ((unsigned char)(int)((C_000ca1c0*)((int)value + 100))->sub_000CA1C0() != 0) {
        ((C_0010a410*)(int)value)->sub_0010A410();
        return;
    }
    ((C_0010a2f0*)(int)value)->sub_0010A2F0();
    return;
}
