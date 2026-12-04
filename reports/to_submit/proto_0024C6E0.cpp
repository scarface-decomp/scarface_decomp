// bin: proto
// va: 0x0024C6E0
// what: Drops one reference to the memory allocator; on the last one it shuts the allocator down and frees its own memory block if it owns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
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

extern "C" int __cdecl sub_00201990(...);
extern "C" int __cdecl sub_0020DC00(...);

extern "C" int __fastcall sub_0024C6E0(char* value, int unused)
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
            result = (int)sub_00201990((unsigned int)value4, (unsigned int)(value3 - (int)sub_0020DC00((unsigned int)72, (unsigned int)4)));
        }
        return result;
    }
    int result2 = value2 - 1;
    *(int*)((char*)(int)value + 0x3c) = result2;
    return result2;
}
