// bin: xb
// va: 0x00046820
// what: Sets up the object's lists with reserved space, creates a helper object, and fills a pool with 256 new identity matrices.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

extern "C" float DAT_003A03BC;
extern "C" int DAT_003D5B14;
extern "C" int DAT_003D5B18;
extern "C" int __cdecl sub_00027590(...);
extern "C" int __cdecl sub_0023F760(...);
struct C_00242eb0 { void sub_00242EB0(); };
struct C_0025c9a0 { int sub_0025C9A0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_00046820(char* value, int unused)
{
    int ptr2;
    int ptr3;
    int ptr4;
    int value2 = (int)sub_00027590((unsigned int)64);
    *(int*)(int)value = value2;
    if (value2 != 0) {
        *(int*)((char*)(int)value + 4) = value2;
        *(int*)((char*)(int)value + 8) = value2 + 64;
    } else {
        *(int*)((char*)(int)value + 4) = 0;
        *(int*)((char*)(int)value + 8) = 0;
    }
    int value3 = (int)sub_00027590((unsigned int)48);
    *(int*)((char*)(int)value + 0x10) = value3;
    if (value3 != 0) {
        *(int*)((char*)(int)value + 0x14) = value3;
        *(int*)((char*)(int)value + 0x18) = value3 + 48;
    } else {
        *(int*)((char*)(int)value + 0x14) = 0;
        *(int*)((char*)(int)value + 0x18) = 0;
    }
    *(int*)((char*)(int)value + 0x20) = 0;
    *(int*)((char*)(int)value + 0x24) = 0;
    int value4 = (int)sub_00027590((unsigned int)48);
    *(int*)((char*)(int)value + 0x28) = value4;
    if (value4 != 0) {
        *(int*)((char*)(int)value + 0x2c) = value4;
        *(int*)((char*)(int)value + 0x30) = value4 + 48;
    } else {
        *(int*)((char*)(int)value + 0x2c) = 0;
        *(int*)((char*)(int)value + 0x30) = 0;
    }
    int value5 = (int)sub_00027590((unsigned int)1024);
    *(int*)((char*)(int)value + 0x38) = value5;
    if (value5 != 0) {
        *(int*)((char*)(int)value + 0x3c) = value5;
        *(int*)((char*)(int)value + 0x40) = value5 + 1024;
    } else {
        *(int*)((char*)(int)value + 0x3c) = 0;
        *(int*)((char*)(int)value + 0x40) = 0;
    }
    int value6 = (int)sub_00027590((unsigned int)16);
    *(int*)((char*)(int)value + 0x48) = value6;
    if (value6 != 0) {
        *(int*)((char*)(int)value + 0x4c) = value6;
        *(int*)((char*)(int)value + 0x50) = value6 + 16;
    } else {
        *(int*)((char*)(int)value + 0x4c) = 0;
        *(int*)((char*)(int)value + 0x50) = 0;
    }
    *(int*)((char*)(int)value + 0x6c) = 0;
    int ptr = (int)sub_0023F760((unsigned int)72);
    if (ptr != 0) {
        ptr2 = (int)((C_0025c9a0*)ptr)->sub_0025C9A0((unsigned int)DAT_003D5B14, (unsigned int)DAT_003D5B18, (unsigned int)50, (unsigned int)100, (unsigned int)5);
    } else {
        ptr2 = 0;
    }
    *(int*)((char*)(int)value + 0x58) = ptr2;
    ((VObject*)ptr2)->Unk_00();
    *(float*)((char*)(int)value + 0x5c) = (float)0;
    *(float*)((char*)(int)value + 0x60) = (float)0;
    *(float*)((char*)(int)value + 0x64) = (float)0;
    *(float*)((char*)(int)value + 0x68) = DAT_003A03BC;
    int count = 256;
    do {
        ptr3 = (int)sub_00027590((unsigned int)72);
        if (ptr3 != 0) {
            ((C_00242eb0*)ptr3)->sub_00242EB0();
            *(unsigned char*)((char*)ptr3 + 0x45) = 0;
        } else {
            ptr3 = 0;
        }
        ptr4 = *(int*)((char*)(int)value + 0x3c);
        if ((unsigned int)ptr4 < (unsigned int)*(int*)((char*)(int)value + 0x40)) {
            *(int*)((char*)(int)value + 0x3c) = ptr4 + 4;
            if (ptr4 != 0) {
                *(int*)ptr4 = ptr3;
            }
        }
        --count;
    } while (count != 0);
    return (int)value;
}
