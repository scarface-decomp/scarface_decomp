// bin: xb
// va: 0x00138240
// what: AI command wait aiming-at-me: releases its two held objects under a chosen heap and clears them.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};
struct VObject2 {
    virtual void Unk_00(int);
};

struct C_00026f40 { void sub_00026F40(unsigned int); };
struct C_00026f60 { int sub_00026F60(); };

extern "C" void __fastcall sub_00138240(char* value, int unused, int unused2, int unused3)
{
    int value2;
    ((C_00026f40*)(int)&value2)->sub_00026F40((unsigned int)10);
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
    ((C_00026f60*)ptr3)->sub_00026F60();
    return;
}
