// bin: proto
// va: 0x00219110
// what: Counts the used leading slots of the given list and passes that count back to the list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002180a0 { int sub_002180A0(unsigned int); };

extern "C" void __stdcall sub_00219110(int obj)
{
    int value;
    int index;
    int index2;
    int value2;
    if (obj != 0) {
        value = *(int*)((char*)obj + 0x10);
        index = 0;
        index2 = 0;
        if (value > 0) {
            value2 = *(int*)((char*)obj + 0xc);
            while (index2 < value2) {
                if (*(int*)((char*)*(int*)((char*)obj + 0x14) + index2 * 4) != 0) {
                    ++index;
                    ++index2;
                    if (index2 < value) {
                        continue;
                    }
                }
                break;
            }
        }
        ((C_002180a0*)obj)->sub_002180A0((unsigned int)index);
    }
    return;
}
