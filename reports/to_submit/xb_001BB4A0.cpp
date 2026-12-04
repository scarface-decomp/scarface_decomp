// bin: xb
// va: 0x001BB4A0
// what: Destroys the object's four child objects and releases the resource it holds at +0xEC.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};
struct VObject2 {
    virtual void Unk_00(int);
};

extern "C" void __cdecl sub_00027600(...);
extern "C" int __cdecl sub_00077AF0(...);
struct C_00223780 { void sub_00223780(); };

extern "C" int __fastcall sub_001BB4A0(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 0xd0);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_00(1);
        *(int*)((char*)(int)value + 0xd0) = 0;
    }
    int ptr2 = *(int*)((char*)(int)value + 0xd4);
    if (ptr2 != 0) {
        ((VObject2*)ptr2)->Unk_00(1);
        *(int*)((char*)(int)value + 0xd4) = 0;
    }
    int ptr3 = *(int*)((char*)(int)value + 0x138);
    if (ptr3 != 0) {
        ((C_00223780*)ptr3)->sub_00223780();
        sub_00027600((unsigned int)ptr3);
        *(int*)((char*)(int)value + 0x138) = 0;
    }
    int ptr4 = *(int*)((char*)(int)value + 0x13c);
    if (ptr4 != 0) {
        ((C_00223780*)ptr4)->sub_00223780();
        sub_00027600((unsigned int)ptr4);
        *(int*)((char*)(int)value + 0x13c) = 0;
    }
    int result = *(int*)((char*)(int)value + 0xec);
    if (result != 0) {
        result = (int)sub_00077AF0((unsigned int)result);
        *(int*)((char*)(int)value + 0xec) = 0;
    }
    return result;
}
