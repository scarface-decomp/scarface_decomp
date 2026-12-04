// bin: proto
// va: 0x002A9830
// what: Runs the repeat command's current child and steps to the next, starting the list over until the repeat count is reached.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04(int);
};

struct C_002acc00 { int sub_002ACC00(unsigned int); };

extern "C" int __fastcall sub_002A9830(char* value, int unused, int obj)
{
    int ptr3;
    int result;
    int value3;
    int result2;
    int ptr = *(int*)((char*)(int)value + 0x14);
    if (ptr == 0) {
        return (int)((C_002acc00*)obj)->sub_002ACC00((unsigned int)(int)value);
    }
    ((VObject*)ptr)->Unk_04(obj);
    int ptr2 = *(int*)((char*)(int)value + 0x14);
    if (ptr2 != 0) {
        ptr3 = ptr2 + 40;
    } else {
        ptr3 = 0;
    }
    int value2 = *(int*)ptr3;
    if (value2 != 0) {
        result = value2 + -40;
    } else {
        result = 0;
    }
    *(int*)((char*)(int)value + 0x14) = result;
    if (result == 0) {
        result = *(int*)((char*)(int)value + 0x10);
        if (result != -1) {
            *(int*)((char*)(int)value + 0xc) += 1;
        }
        if ((unsigned int)*(int*)((char*)(int)value + 0xc) < (unsigned int)result) {
            value3 = *(int*)((char*)*(int*)((char*)(int)value + 8) + 0x30);
            if (value3 != 0) {
                result2 = value3 + -40;
                *(int*)((char*)(int)value + 0x14) = result2;
                return result2;
            }
            result = 0;
            *(int*)((char*)(int)value + 0x14) = result;
        }
    }
    return result;
}
