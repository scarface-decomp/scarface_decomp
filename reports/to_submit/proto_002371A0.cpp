// bin: proto
// va: 0x002371A0
// what: Collects the results of every pending visibility test and clears their pending flags.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int);
};

extern "C" int __fastcall sub_002371A0(char* value, int unused)
{
    int cursor;
    int result = *(int*)((char*)(int)value + 0x60);
    int index = 0;
    if ((unsigned int)result > 0) {
        cursor = (int)value + 56;
        do {
            if (*(unsigned char*)((char*)(int)value + index + 44) != 0) {
                *(int*)cursor = ((VObject*)(int)value)->Unk_04(index);
                *(unsigned char*)((char*)(int)value + index + 44) = 0;
            }
            result = *(int*)((char*)(int)value + 0x60);
            ++index;
            cursor += 4;
        } while ((unsigned int)index < (unsigned int)result);
    }
    return result;
}
