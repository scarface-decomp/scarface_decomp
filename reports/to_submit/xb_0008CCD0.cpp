// bin: xb
// va: 0x0008CCD0
// what: Shuts down the object: releases its two linked objects and frees all of its memory blocks.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01(int);
};

extern "C" void __cdecl sub_00027600(...);
struct C_0008c770 { void sub_0008C770(); };
struct C_0008c810 { void sub_0008C810(); };
extern "C" int __cdecl sub_002444F0(...);

extern "C" int __fastcall sub_0008CCD0(char* value, int unused)
{
    ((C_0008c810*)(int)value)->sub_0008C810();
    ((C_0008c770*)(int)value)->sub_0008C770();
    int ptr = *(int*)((char*)(int)value + 0x25b0);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_01(1);
    }
    int ptr2 = *(int*)((char*)(int)value + 0x25ac);
    if (ptr2 != 0) {
        ((VObject2*)ptr2)->Unk_01(1);
    }
    int value2 = *(int*)((char*)(int)value + 0x10);
    if (value2 != 0) {
        sub_00027600((unsigned int)(value2 + -4));
    }
    sub_00027600((unsigned int)*(int*)((char*)(int)value + 0x2500));
    sub_00027600((unsigned int)*(int*)((char*)(int)value + 0x256c));
    int value3 = *(int*)((char*)(int)value + 0x91c);
    if (value3 != 0) {
        sub_00027600((unsigned int)(value3 + -4));
    }
    sub_00027600((unsigned int)*(int*)((char*)(int)value + 0x2510));
    int value4 = *(int*)((char*)(int)value + 0x1d1c);
    *(int*)((char*)(int)value + 0x1d20) = value4;
    if (value4 != 0) {
        sub_002444F0((unsigned int)14, (unsigned int)value4);
    }
    int result = *(int*)(int)value;
    *(int*)((char*)(int)value + 4) = result;
    if (result != 0) {
        result = (int)sub_002444F0((unsigned int)14, (unsigned int)result);
    }
    return result;
}
