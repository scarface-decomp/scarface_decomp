// bin: xb
// va: 0x0019E110
// what: Creates or destroys the reputation-gain HUD's two text helpers and their fade animations, depending on the flag, after the base handler.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};
struct VObject2 {
    virtual int Unk_00(int);
};

extern "C" int __cdecl sub_000275B0(...);
extern "C" int __cdecl sub_00027600(...);
struct C_001933e0 { int sub_001933E0(unsigned int, unsigned int, unsigned int); };
struct C_001c45f0 { void sub_001C45F0(unsigned int, unsigned int); };
struct C_001c4ac0 { int sub_001C4AC0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_001c4b00 { int sub_001C4B00(); };
struct C_001c5730 { void sub_001C5730(); };
struct C_00240c70 { void sub_00240C70(unsigned int); };
struct C_00241970 { int sub_00241970(); };

extern "C" bool __fastcall sub_0019E110(char* value, int unused, int value2, int unused2, int unused3)
{
    int ptr;
    int ptr2;
    int value4;
    int ptr3;
    int ptr4;
    int ptr5;
    int value5;
    int ptr6;
    int ptr7;
    int ptr8;
    int value6;
    int ptr9;
    int ptr10;
    int ptr11;
    int value7;
    int ptr12;
    int value3 = (int)((C_001933e0*)(int)value)->sub_001933E0((unsigned int)value2, (unsigned int)0, (unsigned int)0);
    if ((unsigned char)value3 != 0) {
        return (bool)true;
    }
    if ((unsigned char)value2 != 0) {
        ptr = (int)sub_000275B0((unsigned int)24, (unsigned int)22);
        if (ptr != 0) {
            ptr2 = (int)((C_00241970*)ptr)->sub_00241970();
        } else {
            ptr2 = 0;
        }
        value4 = *(int*)((char*)(int)value + 0xcc);
        ptr3 = ptr2;
        *(int*)((char*)(int)value + 0x10c) = ptr2;
        ((C_001c45f0*)ptr3)->sub_001C45F0((unsigned int)value4, (unsigned int)8);
        ptr4 = (int)sub_000275B0((unsigned int)36, (unsigned int)22);
        if (ptr4 != 0) {
            ptr5 = (int)((C_001c4b00*)ptr4)->sub_001C4B00();
        } else {
            ptr5 = 0;
        }
        value5 = *(int*)((char*)(int)value + 0x10c);
        ptr6 = ptr5;
        *(int*)((char*)(int)value + 0x114) = ptr5;
        ((C_00240c70*)ptr6)->sub_00240C70((unsigned int)value5);
        ((C_001c4ac0*)*(int*)((char*)(int)value + 0x114))->sub_001C4AC0((unsigned int)0, (unsigned int)1132396544, (unsigned int)1128792064, (unsigned int)0);
        ptr7 = (int)sub_000275B0((unsigned int)24, (unsigned int)22);
        if (ptr7 != 0) {
            ptr8 = (int)((C_00241970*)ptr7)->sub_00241970();
        } else {
            ptr8 = 0;
        }
        value6 = *(int*)((char*)(int)value + 0xc8);
        ptr9 = ptr8;
        *(int*)((char*)(int)value + 0x110) = ptr8;
        ((C_001c45f0*)ptr9)->sub_001C45F0((unsigned int)value6, (unsigned int)8);
        ptr10 = (int)sub_000275B0((unsigned int)36, (unsigned int)22);
        if (ptr10 != 0) {
            ptr11 = (int)((C_001c4b00*)ptr10)->sub_001C4B00();
        } else {
            ptr11 = 0;
        }
        value7 = *(int*)((char*)(int)value + 0x110);
        ptr12 = ptr11;
        *(int*)((char*)(int)value + 0x118) = ptr11;
        ((C_00240c70*)ptr12)->sub_00240C70((unsigned int)value7);
        ((C_001c4ac0*)*(int*)((char*)(int)value + 0x118))->sub_001C4AC0((unsigned int)0, (unsigned int)1132396544, (unsigned int)1128792064, (unsigned int)0);
        return (bool)false;
    }
    int ptr13 = *(int*)((char*)(int)value + 0x10c);
    if (ptr13 != 0) {
        ((C_001c5730*)ptr13)->sub_001C5730();
        value3 = (int)sub_00027600((unsigned int)ptr13);
        *(int*)((char*)(int)value + 0x10c) = 0;
    }
    int ptr14 = *(int*)((char*)(int)value + 0x114);
    if (ptr14 != 0) {
        value3 = ((VObject*)ptr14)->Unk_00(1);
        *(int*)((char*)(int)value + 0x114) = 0;
    }
    int ptr15 = *(int*)((char*)(int)value + 0x110);
    if (ptr15 != 0) {
        ((C_001c5730*)ptr15)->sub_001C5730();
        value3 = (int)sub_00027600((unsigned int)ptr15);
        *(int*)((char*)(int)value + 0x110) = 0;
    }
    int ptr16 = *(int*)((char*)(int)value + 0x118);
    if (ptr16 != 0) {
        value3 = ((VObject2*)ptr16)->Unk_00(1);
        *(int*)((char*)(int)value + 0x118) = 0;
    }
    return (bool)false;
}
