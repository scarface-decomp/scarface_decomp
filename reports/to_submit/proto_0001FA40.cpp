// bin: proto
// va: 0x0001FA40
// what: Asks a global manager to handle the given value while a particular memory heap is active, returning true on success.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_003F50C8;
extern "C" int DAT_004469F8;
struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
struct C_001f87f0 { int sub_001F87F0(unsigned int, unsigned int); };

extern "C" bool __cdecl sub_0001FA40(int value)
{
    int value2;
    ((C_00024ab0*)(int)&value2)->sub_00024AB0((unsigned int)DAT_003F50C8);
    int ptr = DAT_004469F8;
    bool result = false;
    if (ptr != 0) {
        result = (int)((C_001f87f0*)ptr)->sub_001F87F0((unsigned int)value, (unsigned int)0) >= 0;
    }
    ((C_00024ad0*)(int)&value2)->sub_00024AD0();
    return result;
}
