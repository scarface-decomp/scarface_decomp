// bin: xb
// va: 0x000E70D0
// what: Replaces the held object (taking a reference on the new one and releasing the old), stores two values and computes a stored float from it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" double __cdecl sub_000E6FC0(...);

extern "C" void __fastcall sub_000E70D0(char* value, int unused, int obj, int value2, int value3, int value4)
{
    if (obj != 0) {
        ((VObject*)obj)->Unk_00();
    }
    int ptr = *(int*)(int)value;
    if (ptr != 0) {
        ((VObject2*)ptr)->Unk_01();
    }
    *(int*)(int)value = obj;
    *(float*)((char*)(int)value + 0xc) = (float)(double)sub_000E6FC0((unsigned int)obj, (unsigned int)value4);
    *(int*)((char*)(int)value + 4) = value2;
    *(int*)((char*)(int)value + 8) = value3;
    return;
}
