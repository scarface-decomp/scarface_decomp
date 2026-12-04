// bin: proto
// va: 0x0011DB20
// what: Returns 1 once the command has been running longer than the wait's stored time, otherwise 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001179d0 { double sub_001179D0(); };

extern "C" int __fastcall sub_0011DB20(char* value, int unused, int obj, int unused2)
{
    if ((double)((C_001179d0*)obj)->sub_001179D0() > *(float*)((char*)(int)value + 0xc)) {
        return 1;
    }
    return 0;
}
