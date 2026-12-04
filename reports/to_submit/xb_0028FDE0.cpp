// bin: xb
// va: 0x0028FDE0
// what: Counts one fewer user of the allocator and, for the last one, shuts it down and frees its memory when it owns it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual int Unk_03(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual int Unk_03(int);
};

extern "C" int __cdecl sub_002444F0(...);
extern "C" int __cdecl sub_00250E80(...);

extern "C" int __fastcall sub_0028FDE0(char* value, int unused)
{
    unsigned char flag;
    unsigned char flag2;
    int value3;
    int value4;
    int result;
    int value2 = *(int*)((char*)(int)value + 0x3c);
    if (value2 == 1) {
        flag = *(unsigned char*)((char*)(int)value + 0x39);
        flag2 = *(unsigned char*)((char*)(int)value + 0x38);
        value3 = *(int*)((char*)(int)value + 0x10);
        value4 = *(int*)((char*)(int)value + 0x40);
        if (flag == 0) {
            result = ((VObject*)(int)value)->Unk_03(1);
        } else {
            result = ((VObject2*)(int)value)->Unk_03(0);
        }
        if (flag2 == 1) {
            result = (int)sub_002444F0((unsigned int)value4, (unsigned int)(value3 - (int)sub_00250E80((unsigned int)72, (unsigned int)4)));
        }
        return result;
    }
    int result2 = value2 - 1;
    *(int*)((char*)(int)value + 0x3c) = result2;
    return result2;
}
