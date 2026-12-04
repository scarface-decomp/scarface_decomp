// bin: xb
// va: 0x002184E0
// what: Passes the given object's first entry to a second handler of the airplane's physics object, or with no object when it has none.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ad5e0 { void sub_000AD5E0(unsigned int); };

extern "C" void __fastcall sub_002184E0(char* value, int unused, int obj)
{
    int ptr2;
    int ptr3;
    int ptr = *(int*)*(int*)((char*)obj + 0x24);
    if (*(int*)((char*)(int)value + 0xac) != 0) {
        ptr2 = *(int*)((char*)(int)value + 0xc4);
        if (ptr2 != 0) {
            ptr3 = ptr2 + 72;
            obj = ptr;
            ((C_000ad5e0*)ptr3)->sub_000AD5E0((unsigned int)obj);
            return;
        }
    }
    obj = ptr;
    ((C_000ad5e0*)0)->sub_000AD5E0((unsigned int)obj);
    return;
}
