// bin: proto
// va: 0x000A0120
// what: Looks up the given name's index in a linked table and passes it to the object's list of parts.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0009b480 { int sub_0009B480(unsigned int, unsigned int); };
struct C_000c4dc0 { int sub_000C4DC0(unsigned int); };

extern "C" void __fastcall sub_000A0120(char* value, int unused, int value2)
{
    int ptr2;
    int ptr3;
    int ptr = *(int*)((char*)(int)value + 0xc);
    int value3 = -1;
    if (ptr != 0) {
        ptr2 = *(int*)ptr;
        if (ptr2 != 0) {
            ptr3 = *(int*)ptr2;
            if (ptr3 != 0) {
                value3 = (int)((C_0009b480*)ptr3)->sub_0009B480((unsigned int)value2, (unsigned int)0);
            }
        }
    }
    ((C_000c4dc0*)((int)value + 664))->sub_000C4DC0((unsigned int)value3);
    return;
}
