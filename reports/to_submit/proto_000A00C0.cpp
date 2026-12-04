// bin: proto
// va: 0x000A00C0
// what: Finds the index of the given name in a linked table, then calls a method on each of six parts whose index matches it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00056450 { int sub_00056450(); };
struct C_0009b480 { int sub_0009B480(unsigned int, unsigned int); };
struct C_000c4d40 { int sub_000C4D40(unsigned int); };
struct C_000c4d70 { int sub_000C4D70(unsigned int); };

extern "C" void __fastcall sub_000A00C0(char* value, int unused, int value2)
{
    int ptr2;
    int ptr3;
    int value4;
    int ptr = *(int*)((char*)(int)value + 0xc);
    int value3 = -1;
    if (ptr != 0) {
        ptr2 = *(int*)ptr;
        if (ptr2 != 0) {
            ptr3 = *(int*)ptr2;
            if (ptr3 != 0) {
                value3 = (int)((C_0009b480*)ptr3)->sub_0009B480((unsigned int)value2, (unsigned int)1);
            }
        }
    }
    int index = 0;
    int ptr4 = (int)value + 664;
    do {
        value4 = (int)((C_00056450*)(int)((C_000c4d70*)ptr4)->sub_000C4D70((unsigned int)index))->sub_00056450();
        if (value4 == value3) {
            value4 = (int)((C_000c4d40*)ptr4)->sub_000C4D40((unsigned int)index);
        }
        ++index;
    } while (index < 6);
    return;
}
