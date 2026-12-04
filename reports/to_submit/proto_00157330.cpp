// bin: proto
// va: 0x00157330
// what: Returns true when a value read from a global setting is greater than the float stored at +0xB4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000d8fa0 { int sub_000D8FA0(unsigned int, unsigned int); };
struct C_000d8fc0 { double sub_000D8FC0(); };

extern "C" bool __fastcall sub_00157330(char* value, int unused)
{
    if ((double)((C_000d8fc0*)(int)((C_000d8fa0*)(int)value)->sub_000D8FA0((unsigned int)65, (unsigned int)0))->sub_000D8FC0() > *(float*)((char*)(int)value + 0xb4)) {
        return (bool)true;
    }
    return (bool)false;
}
