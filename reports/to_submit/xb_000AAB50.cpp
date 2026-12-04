// bin: xb
// va: 0x000AAB50
// what: Runs a step on the object, then passes it a linked item (when one of the right kind exists) and a value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000a93e0 { int sub_000A93E0(unsigned int, unsigned int); };
struct C_000aaac0 { void sub_000AAAC0(unsigned int); };

extern "C" void __fastcall sub_000AAB50(char* value, int unused, int value2, int value3)
{
    int ptr2;
    int value5;
    ((C_000aaac0*)(int)value)->sub_000AAAC0((unsigned int)value2);
    int ptr = *(int*)(int)value;
    int value4 = 0;
    if (ptr != 0) {
        if (*(unsigned char*)ptr != 0) {
            ptr2 = *(int*)((char*)(int)value + 4);
            if (ptr2 != 0) {
                if (*(unsigned short*)((char*)ptr2 + 0x30) == 1) {
                    value5 = *(int*)*(int*)((char*)ptr2 + 0x24);
                    if (value5 != 0) {
                        value4 = value5;
                    }
                }
            }
        }
    }
    ((C_000a93e0*)((int)value + 16))->sub_000A93E0((unsigned int)value4, (unsigned int)value3);
    return;
}
