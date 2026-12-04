// bin: xb
// va: 0x000AE160
// what: Updates the object's linked parts with its position and the given value, then refreshes its matrix and another part.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
};

extern "C" int __cdecl sub_00048B50(...);
struct C_000abd00 { void sub_000ABD00(unsigned int); };
struct C_000b86d0 { void sub_000B86D0(unsigned int); };
struct C_000b8770 { void sub_000B8770(unsigned int); };
struct C_000b9cc0 { void sub_000B9CC0(unsigned int); };
struct C_000d6a50 { int sub_000D6A50(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000AE160(char* value, int unused, int value2)
{
    int v_l64[16];
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0x504);
    if (ptr != 0) {
        ((C_000b8770*)ptr)->sub_000B8770((unsigned int)((int)value + 52));
        ((C_000b86d0*)*(int*)((char*)(int)value + 0x504))->sub_000B86D0((unsigned int)value2);
    }
    int value3 = *(int*)((char*)(int)value + 0x14);
    if (value3 != 0) {
        ptr2 = (int)sub_00048B50((unsigned int)value3);
        if (ptr2 != 0) {
            ((VObject*)ptr2)->Unk_09(1);
            ((VObject2*)ptr2)->Unk_06(0);
        }
    }
    ((C_000b9cc0*)((int)value + 1180))->sub_000B9CC0((unsigned int)value2);
    ((C_000abd00*)(int)value)->sub_000ABD00((unsigned int)(int)&v_l64);
    ((C_000d6a50*)((int)value + 684))->sub_000D6A50((unsigned int)0, (unsigned int)((int)value + 52));
    return;
}
