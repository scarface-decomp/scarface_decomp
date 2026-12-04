// bin: proto
// va: 0x0003BE90
// what: Removes every item from the given list, unlinking each one from its owner and from the object's own list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001fee40 { void sub_001FEE40(unsigned int); };
struct C_001feeb0 { int sub_001FEEB0(unsigned int); };

extern "C" void __fastcall sub_0003BE90(char* value, int unused, int obj)
{
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr = obj + 24;
    int ptr2 = *(int*)ptr;
    if (ptr2 != 0) {
        obj = (int)value + 120;
        do {
            ptr3 = *(int*)((char*)ptr2 + 8);
            ptr4 = *(int*)((char*)ptr3 + 0x60);
            ptr5 = *(int*)ptr2;
            ((C_001feeb0*)ptr4)->sub_001FEEB0((unsigned int)ptr3);
            ((C_001fee40*)obj)->sub_001FEE40((unsigned int)ptr3);
            ((C_001feeb0*)ptr)->sub_001FEEB0((unsigned int)ptr2);
            *(int*)((char*)ptr3 + 0x5c) = 0;
            ptr2 = ptr5;
        } while (ptr5 != 0);
    }
    return;
}
