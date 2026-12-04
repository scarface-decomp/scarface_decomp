// bin: proto
// va: 0x0021E260
// what: Returns the given object, or one of two shared global objects chosen by a flag, created and set up with three settings on first use.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int, int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int, int);
};
struct VObject4 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int, int);
};

extern "C" int DAT_0048CD50;
extern "C" int DAT_0048CD54;
extern "C" int DAT_0048CD58;
extern "C" int DAT_0048CD5C;
extern "C" int __cdecl sub_001FCF20(...);
struct C_00211e70 { int sub_00211E70(); };

extern "C" int __stdcall sub_0021E260(int value, int obj)
{
    int ptr;
    int value2;
    int ptr2;
    int value3;
    int result = obj;
    unsigned char flag = 0;
    if (result == 0) {
        if ((unsigned char)value != 0) {
            if (DAT_0048CD54 <= 0) {
                ptr = (int)sub_001FCF20((unsigned int)24);
                if (ptr != 0) {
                    DAT_0048CD50 = (int)((C_00211e70*)ptr)->sub_00211E70();
                } else {
                    DAT_0048CD50 = 0;
                }
                flag = 1;
            }
            value2 = DAT_0048CD54;
            result = DAT_0048CD50;
            DAT_0048CD54 = value2 + 1;
        } else {
            if (DAT_0048CD5C <= 0) {
                ptr2 = (int)sub_001FCF20((unsigned int)24);
                if (ptr2 != 0) {
                    DAT_0048CD58 = (int)((C_00211e70*)ptr2)->sub_00211E70();
                } else {
                    DAT_0048CD58 = 0;
                }
                flag = 1;
            }
            value3 = DAT_0048CD5C;
            result = DAT_0048CD58;
            DAT_0048CD5C = value3 + 1;
        }
    }
    ((VObject*)result)->Unk_00();
    if (flag != 0) {
        ((VObject2*)*(int*)((char*)result + 0xc))->Unk_06(5523788, 0);
        ((VObject3*)*(int*)((char*)result + 0xc))->Unk_06(1145916482, (int)(unsigned char)value);
        ((VObject4*)*(int*)((char*)result + 0xc))->Unk_06(1145919061, 1);
    }
    return result;
}
