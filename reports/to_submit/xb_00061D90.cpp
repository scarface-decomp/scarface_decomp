// bin: xb
// va: 0x00061D90
// what: Removes the object from whichever global list its mode uses, releases its two linked objects, sets its state to 5, and finishes it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" int DAT_004762D0;
extern "C" int DAT_00492EC8;
struct C_00061920 { int sub_00061920(unsigned int); };
struct C_00240e70 { void sub_00240E70(); };
struct C_002419f0 { void sub_002419F0(unsigned int); };

extern "C" void __fastcall sub_00061D90(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x18);
    unsigned char flag = 0;
    do {
        if (value2 == 1) {
            ((C_002419f0*)DAT_004762D0)->sub_002419F0((unsigned int)((int)value + 4));
        } else {
            if (value2 != 2) {
                break;
            }
            *(int*)((char*)DAT_004762D0 + 0xc) = 0;
            ((C_00240e70*)DAT_00492EC8)->sub_00240E70();
        }
        flag = 1;
    } while (0);
    int ptr = *(int*)((char*)(int)value + 0x30);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_01();
        *(int*)((char*)(int)value + 0x30) = 0;
    }
    int ptr2 = *(int*)((char*)(int)value + 0x2c);
    if (ptr2 != 0) {
        ((VObject2*)ptr2)->Unk_01();
        *(int*)((char*)(int)value + 0x2c) = 0;
    }
    ((C_00061920*)(int)value)->sub_00061920((unsigned int)5);
    if (flag != 0) {
        ((VObject3*)(int)value)->Unk_01();
        return;
    }
    return;
}
