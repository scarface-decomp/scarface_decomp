// bin: proto
// va: 0x00219B10
// what: Passes each slot of the given list, or zero for unused slots, to one of the object's methods.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002199e0 { int sub_002199E0(unsigned int); };

extern "C" void __fastcall sub_00219B10(char* value, int unused, int obj)
{
    int value3;
    int value2 = *(int*)((char*)obj + 0x10);
    int index = 0;
    if ((unsigned int)value2 > 0) {
        do {
            if (index < *(int*)((char*)obj + 0xc)) {
                value3 = *(int*)((char*)*(int*)((char*)obj + 0x14) + index * 4);
            } else {
                value3 = 0;
            }
            ((C_002199e0*)(int)value)->sub_002199E0((unsigned int)value3);
            ++index;
        } while ((unsigned int)index < (unsigned int)value2);
    }
    return;
}
