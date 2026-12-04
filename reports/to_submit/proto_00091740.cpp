// bin: proto
// va: 0x00091740
// what: Asks the given entry of the object's array of 592-byte records for a value and returns it, or 0 when the index is out of range.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02();
};

extern "C" int __fastcall sub_00091740(char* value, int unused, int value2)
{
    int ptr;
    int value3 = *(int*)((char*)(int)value + 0xc);
    int result = 0;
    if (value2 < value3) {
        ptr = value2 * 592 + *(int*)((char*)(int)value + 0x10);
        result = ((VObject*)(ptr + 380))->Unk_02();
    }
    return result;
}
