// bin: xb
// va: 0x000D8420
// what: When a flag in byte +0x22D is set and a target exists, resets a timer-like helper, then updates it with the given values and writes its current value out.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000dc5f0 { int sub_000DC5F0(); };
struct C_000dc600 { double sub_000DC600(); };
struct C_000dc610 { double sub_000DC610(); };
struct C_000dc7b0 { void sub_000DC7B0(unsigned int, unsigned int, unsigned int); };
struct C_000dcc80 { void sub_000DCC80(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000D8420(char* value, int unused, int value2, float x, int value3, int obj)
{
    unsigned char flag = (unsigned char)(*(unsigned char*)((char*)(int)value + 0x22d) & 16);
    int ptr = *(int*)&x;
    if (flag != 0) {
        if ((unsigned char)(int)((C_000dc5f0*)ptr)->sub_000DC5F0() != 0) {
            x = (float)(double)((C_000dc600*)ptr)->sub_000DC600();
            ((C_000dc7b0*)ptr)->sub_000DC7B0((unsigned int)1, (unsigned int)*(int*)&x, (unsigned int)-1082130432);
        }
    }
    ((C_000dcc80*)ptr)->sub_000DCC80((unsigned int)value2, (unsigned int)value3);
    *(float*)obj = (float)(double)((C_000dc610*)ptr)->sub_000DC610();
    return obj;
}
