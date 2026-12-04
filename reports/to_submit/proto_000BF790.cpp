// bin: proto
// va: 0x000BF790
// what: When the linked item's count reaches a global limit, stops a second linked item, passes the given value to the first and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0040AA24;
struct C_0001fe80 { void sub_0001FE80(); };
struct C_000c6e20 { int sub_000C6E20(); };
struct C_000c70e0 { int sub_000C70E0(unsigned int); };

extern "C" bool __fastcall sub_000BF790(char* value, int unused, int value2)
{
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0x180);
    int value3 = 1000;
    if (ptr != 0) {
        value3 = (int)((C_000c6e20*)ptr)->sub_000C6E20();
    }
    if (value3 >= DAT_0040AA24) {
        ptr2 = *(int*)((char*)(int)value + 0x184);
        if (ptr2 != 0) {
            ((C_0001fe80*)ptr2)->sub_0001FE80();
        }
        ((C_000c70e0*)*(int*)((char*)(int)value + 0x180))->sub_000C70E0((unsigned int)value2);
        return (bool)true;
    }
    return (bool)false;
}
