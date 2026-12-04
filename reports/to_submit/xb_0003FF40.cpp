// bin: xb
// va: 0x0003FF40
// what: Walks a linked list, removing each entry and its item from their lists and clearing the item's back-pointer.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00241980 { void sub_00241980(unsigned int); };
struct C_002419f0 { int sub_002419F0(unsigned int); };

extern "C" void __fastcall sub_0003FF40(char* value, int unused, int obj)
{
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr = obj + 16;
    int ptr2 = *(int*)ptr;
    if (ptr2 != 0) {
        obj = (int)value + 144;
        do {
            ptr3 = *(int*)((char*)ptr2 + 8);
            ptr4 = *(int*)((char*)ptr3 + 0x60);
            ptr5 = *(int*)ptr2;
            ((C_002419f0*)ptr4)->sub_002419F0((unsigned int)ptr3);
            ((C_00241980*)obj)->sub_00241980((unsigned int)ptr3);
            ((C_002419f0*)ptr)->sub_002419F0((unsigned int)ptr2);
            *(int*)((char*)ptr3 + 0x5c) = 0;
            ptr2 = ptr5;
        } while (ptr5 != 0);
    }
    return;
}
