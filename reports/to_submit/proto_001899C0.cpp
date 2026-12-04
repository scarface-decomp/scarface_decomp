// bin: proto
// va: 0x001899C0
// what: Passes input to the subtitle base first; if unhandled, calls four global input routines for the safe HUD and frees a linked object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int);
struct C_000d9310 { int sub_000D9310(); };
struct C_0016e890 { int sub_0016E890(unsigned int); };

extern "C" bool __fastcall sub_001899C0(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int value5;
    int value6;
    if ((unsigned char)(int)((C_0016e890*)(int)value)->sub_0016E890((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 64;
    } else {
        value3 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(22, value3))->sub_000D9310();
    if ((int)value != 0) {
        value4 = (int)value + 64;
    } else {
        value4 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(23, value4))->sub_000D9310();
    if ((int)value != 0) {
        value5 = (int)value + 64;
    } else {
        value5 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(24, value5))->sub_000D9310();
    if ((int)value != 0) {
        value6 = (int)value + 64;
    } else {
        value6 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(25, value6))->sub_000D9310();
    int ptr = *(int*)((char*)(int)value + 0x94);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_00(1);
        *(int*)((char*)(int)value + 0x94) = 0;
    }
    return (bool)false;
}
