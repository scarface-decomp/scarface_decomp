// bin: xb
// va: 0x000DE2C0
// what: Sets up an object under a chosen heap: stores its owner, creates and configures a 216-byte helper, and counts it in a global tally when flagged.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

extern "C" float DAT_0039D580;
extern "C" int DAT_00487828;
struct C_00026ef0 { void sub_00026EF0(unsigned int); };
struct C_00026f20 { void sub_00026F20(); };
extern "C" int __cdecl sub_0023F760(...);
struct C_00285d80 { int sub_00285D80(); };
struct C_00286700 { int sub_00286700(unsigned int); };

extern "C" int __fastcall sub_000DE2C0(char* value, int unused, int value2, int value3, int value4, int value5)
{
    int v_l8[2];
    int ptr2;
    ((C_00026ef0*)(int)&v_l8)->sub_00026EF0((unsigned int)value2);
    *(int*)(int)value = value3;
    int ptr = (int)sub_0023F760((unsigned int)216);
    if (ptr != 0) {
        ptr2 = (int)((C_00285d80*)ptr)->sub_00285D80();
    } else {
        ptr2 = 0;
    }
    *(int*)((char*)(int)value + 0x14) = ptr2;
    ((VObject*)ptr2)->Unk_00();
    ((C_00286700*)*(int*)((char*)(int)value + 0x14))->sub_00286700((unsigned int)value4);
    *(float*)((char*)(int)value + 4) = DAT_0039D580;
    *(float*)((char*)(int)value + 0x10) = (float)0;
    *(unsigned char*)((char*)(int)value + 0x1c) = (unsigned char)value5;
    if ((unsigned char)value5 != 0) {
        ++DAT_00487828;
    }
    ((C_00026f20*)(int)&v_l8)->sub_00026F20();
    return (int)value;
}
