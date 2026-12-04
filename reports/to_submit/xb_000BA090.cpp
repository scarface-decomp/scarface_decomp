// bin: xb
// va: 0x000BA090
// what: Updates the item in the given slot (0 to 29) with two values and writes out its scaled result, returning true when the slot was used.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000b5ac0 { void sub_000B5AC0(unsigned int, unsigned int); };
struct C_000b8840 { double sub_000B8840(unsigned int); };

extern "C" bool __fastcall sub_000BA090(char* value, int unused, float x, int value2, int value3, int obj)
{
    int ptr;
    if (value2 >= 0) {
        if (value2 < 30) {
            ptr = *(int*)((char*)(int)value + value2 * 4 + 8);
            if (ptr != 0) {
                ((C_000b5ac0*)ptr)->sub_000B5AC0((unsigned int)*(int*)&x, (unsigned int)value3);
                *(float*)obj = (float)((double)((C_000b8840*)(int)value)->sub_000B8840((unsigned int)value2) * x);
                return (bool)true;
            }
        }
    }
    return (bool)false;
}
