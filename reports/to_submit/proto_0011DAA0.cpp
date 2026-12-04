// bin: proto
// va: 0x0011DAA0
// what: Releases the two objects the aiming-at-me wait holds and clears both pointers.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};
struct VObject2 {
    virtual void Unk_00(int);
};

struct C_00024b30 { void sub_00024B30(unsigned int); };
struct C_00024b50 { int sub_00024B50(); };

extern "C" void __fastcall sub_0011DAA0(char* value, int unused, int unused2, int unused3)
{
    int value2;
    ((C_00024b30*)(int)&value2)->sub_00024B30((unsigned int)10);
    int ptr = *(int*)((char*)(int)value + 0x10);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_00(1);
    }
    int ptr2 = *(int*)((char*)(int)value + 0xc);
    *(int*)((char*)(int)value + 0x10) = 0;
    if (ptr2 != 0) {
        ((VObject2*)(ptr2 + 4))->Unk_00(1);
    }
    int ptr3 = (int)&value2;
    *(int*)((char*)(int)value + 0xc) = 0;
    ((C_00024b50*)ptr3)->sub_00024B50();
    return;
}
