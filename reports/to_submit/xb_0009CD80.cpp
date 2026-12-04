// bin: xb
// va: 0x0009CD80
// what: Returns a value from the given 548-byte entry of the object's list, or 0 when the index is past the end.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02();
};

extern "C" int __fastcall sub_0009CD80(char* value, int unused, int value2)
{
    int ptr;
    int value3 = *(int*)((char*)(int)value + 0xc);
    int result = 0;
    if (value2 < value3) {
        ptr = value2 * 548 + *(int*)((char*)(int)value + 0x10);
        result = ((VObject*)(ptr + 164))->Unk_02();
    }
    return result;
}
