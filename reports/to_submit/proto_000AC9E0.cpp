// bin: proto
// va: 0x000AC9E0
// what: For a slot from 0 to 29 that is filled, updates it with the given amount and writes out its scaled value; returns true on success.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000a84a0 { void sub_000A84A0(unsigned int, unsigned int); };
struct C_000ab100 { double sub_000AB100(unsigned int); };

extern "C" bool __fastcall sub_000AC9E0(char* value, int unused, float x, int value2, int value3, int obj)
{
    int ptr;
    if (value2 >= 0) {
        if (value2 < 30) {
            ptr = *(int*)((char*)(int)value + value2 * 4 + 12);
            if (ptr != 0) {
                ((C_000a84a0*)ptr)->sub_000A84A0((unsigned int)*(int*)&x, (unsigned int)value3);
                *(float*)obj = (float)((double)((C_000ab100*)(int)value)->sub_000AB100((unsigned int)value2) * x);
                return (bool)true;
            }
        }
    }
    return (bool)false;
}
