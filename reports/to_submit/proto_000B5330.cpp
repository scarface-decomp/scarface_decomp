// bin: proto
// va: 0x000B5330
// what: Reads values from the given object's linked items and passes them to four of the object's sub-fields.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001035e0 { int sub_001035E0(unsigned int); };

extern "C" void __fastcall sub_000B5330(char* value, int unused, int obj)
{
    int ptr;
    int ptr2;
    int ptr3;
    int ptr4;
    int value2;
    int value3;
    *(int*)(int)value = 0;
    do {
        if (obj != 0) {
            ptr = *(int*)obj;
            if (ptr != 0) {
                ptr2 = *(int*)ptr;
                if (ptr2 != 0) {
                    *(int*)((char*)(int)value + 4) = *(int*)((char*)ptr2 + 0x90);
                }
            }
            ptr3 = *(int*)((char*)obj + 4);
            if (ptr3 != 0) {
                ptr4 = *(int*)((char*)ptr3 + 0x24);
                *(int*)(int)value = ptr4;
                if (ptr4 != 0) {
                    value2 = *(int*)((char*)ptr4 + 8);
                    break;
                }
            }
        }
        value2 = 0;
    } while (0);
    ((C_001035e0*)((int)value + 8))->sub_001035E0((unsigned int)value2);
    ((C_001035e0*)((int)value + 16))->sub_001035E0((unsigned int)value2);
    int ptr5 = *(int*)(int)value;
    if (ptr5 != 0) {
        value3 = *(int*)((char*)ptr5 + 0xc);
    } else {
        value3 = 0;
    }
    ((C_001035e0*)((int)value + 24))->sub_001035E0((unsigned int)value3);
    ((C_001035e0*)((int)value + 32))->sub_001035E0((unsigned int)value3);
    return;
}
