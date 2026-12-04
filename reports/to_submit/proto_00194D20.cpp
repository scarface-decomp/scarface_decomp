// bin: proto
// va: 0x00194D20
// what: Handles choosing an entry on the pause menu's home page, sending a message with the chosen entry unless it is blocked.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual int Unk_07();
};

struct C_000d8fa0 { int sub_000D8FA0(unsigned int, unsigned int); };
extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d8fb0 { int sub_000D8FB0(); };
struct C_000d99e0 { int sub_000D99E0(); };
struct C_00193880 { int sub_00193880(unsigned int); };
struct C_00193ac0 { int sub_00193AC0(); };

extern "C" int __fastcall sub_00194D20(char* value, int unused)
{
    int value2;
    int ptr;
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int value3;
    int result = *(int*)((char*)(int)value + 0x44);
    if (result != 0) {
        value2 = *(int*)((char*)result + 0x28);
        ptr = (int)((C_00193880*)(int)value)->sub_00193880((unsigned int)value2);
        result = (int)((C_00193ac0*)ptr)->sub_00193AC0();
        if (*(unsigned char*)((char*)result + 0x54) != 0) {
            ptr2 = *(int*)((char*)(int)value + 0x44);
            ((VObject*)ptr2)->Unk_06(0);
            ptr3 = *(int*)((char*)(int)value + 0x44);
            if (*(int*)((char*)ptr3 + 0x28) == 5) {
                ptr4 = (int)((C_000d8fa0*)ptr3)->sub_000D8FA0((unsigned int)1, (unsigned int)0);
                result = (int)((C_000d8fb0*)ptr4)->sub_000D8FB0();
                if (result != 0) {
                    return result;
                }
            }
            ptr5 = *(int*)((char*)(int)value + 0x44);
            ptr6 = ((VObject2*)ptr5)->Unk_07();
            value3 = *(int*)((char*)ptr6 + 8);
            result = (int)((C_000d99e0*)(int)sub_000D8FA0(135, value3, 0))->sub_000D99E0();
            *(int*)((char*)(int)value + 0x58) = *(int*)((char*)ptr6 + 8);
        }
    }
    return result;
}
