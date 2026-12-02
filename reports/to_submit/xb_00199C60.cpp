// bin: xb
// va: 0x00199C60
// what: Returns true when a check passes and a value read from a linked object is at least a global threshold.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" float DAT_0039D584;
extern "C" int __stdcall sub_000EB680(unsigned int, unsigned int);
struct C_000eb6a0 { double sub_000EB6A0(); };
struct C_001934b0 { int sub_001934B0(); };

extern "C" bool __fastcall sub_00199C60(char* value, int unused)
{
    if ((unsigned char)(int)((C_001934b0*)(int)value)->sub_001934B0() != 0) {
        if (!(DAT_0039D584 > (float)(double)((C_000eb6a0*)(int)sub_000EB680(*(int*)((char*)(int)value + 0x84), 0))->sub_000EB6A0())) {
            return (bool)true;
        }
    }
    return (bool)false;
}
