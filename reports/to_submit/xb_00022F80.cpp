// bin: xb
// va: 0x00022F80
// what: Sets the four corners of a four-point shape on a menu object from its stored position and size, then refreshes it when flagged.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
};

struct C_00249df0 { int sub_00249DF0(); };
struct C_00249e40 { int sub_00249E40(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_00022F80(char* value, int unused)
{
    int value2;
    int ptr = *(int*)((char*)(int)value + 0x28);
    if (ptr != 0) {
        value2 = (int)((C_00249df0*)ptr)->sub_00249DF0();
        if (value2 == 4) {
            ((C_00249e40*)*(int*)((char*)(int)value + 0x28))->sub_00249E40((unsigned int)0, (unsigned int)(int)*(short*)((char*)(int)value + 0x30), (unsigned int)(*(short*)((char*)(int)value + 0x32) + *(short*)((char*)(int)value + 0x2e)));
            ((C_00249e40*)*(int*)((char*)(int)value + 0x28))->sub_00249E40((unsigned int)1, (unsigned int)(*(short*)((char*)(int)value + 0x30) + *(short*)((char*)(int)value + 0x2c)), (unsigned int)(*(short*)((char*)(int)value + 0x32) + *(short*)((char*)(int)value + 0x2e)));
            ((C_00249e40*)*(int*)((char*)(int)value + 0x28))->sub_00249E40((unsigned int)2, (unsigned int)(*(short*)((char*)(int)value + 0x30) + *(short*)((char*)(int)value + 0x2c)), (unsigned int)(int)*(short*)((char*)(int)value + 0x32));
            ((C_00249e40*)*(int*)((char*)(int)value + 0x28))->sub_00249E40((unsigned int)3, (unsigned int)(int)*(short*)((char*)(int)value + 0x30), (unsigned int)(int)*(short*)((char*)(int)value + 0x32));
            *(unsigned char*)&value2 = *(unsigned char*)((char*)(int)value + 0x24);
            if ((unsigned char)value2 != 0) {
                ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_08();
                return;
            }
        }
    }
    return;
}
