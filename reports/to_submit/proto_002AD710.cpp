// bin: proto
// va: 0x002AD710
// what: Starts reading up to the given number of bytes from the RSD file, limited to what remains, and sets its state to reading or finished.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int, int, int);
};

extern "C" int __fastcall sub_002AD710(char* value, int unused, int value2, int value3, int value4)
{
    int result2;
    int value5 = *(int*)((char*)(int)value + 0x2c);
    if ((unsigned int)value5 < (unsigned int)value4) {
        *(int*)((char*)(int)value + 0x3c) = value5;
    } else {
        *(int*)((char*)(int)value + 0x3c) = value4;
    }
    int result = *(int*)((char*)(int)value + 0x3c);
    if ((unsigned int)result > 0) {
        result2 = ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_04(value2, result, value3);
        *(int*)((char*)(int)value + 0x44) = 5;
        return result2;
    }
    *(int*)((char*)(int)value + 0x44) = 6;
    return result;
}
