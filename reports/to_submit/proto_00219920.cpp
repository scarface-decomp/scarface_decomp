// bin: proto
// va: 0x00219920
// what: Finds where to put the given item, grows that list by one slot, stores the item there and counts it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002180a0 { void sub_002180A0(unsigned int); };
struct C_00218300 { int sub_00218300(unsigned int); };
struct C_00219280 { int sub_00219280(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00219920(char* value, int unused, int value2)
{
    int ptr;
    int ptr2;
    int ptr3;
    int value3;
    if (value2 != 0) {
        ptr = (int)((C_00218300*)(int)value)->sub_00218300((unsigned int)value2);
        ptr2 = ptr;
        if (ptr2 != 0) {
            ptr3 = *(int*)ptr2;
            value3 = *(int*)((char*)ptr3 + 0x10);
            ((C_002180a0*)ptr3)->sub_002180A0((unsigned int)(value3 + 1));
            ptr = (int)((C_00219280*)ptr2)->sub_00219280((unsigned int)value3, (unsigned int)value2);
            *(int*)((char*)(int)value + 0x20) += 1;
        }
    }
    return;
}
