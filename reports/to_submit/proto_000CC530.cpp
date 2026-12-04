// bin: proto
// va: 0x000CC530
// what: Constructor that stores the owner and creates a 216-byte helper in heap 10, set up from the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

extern "C" float DAT_0037CD90;
struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { void sub_00024AD0(); };
extern "C" int __cdecl sub_001FCF20(...);
struct C_00241fb0 { int sub_00241FB0(); };
struct C_00242970 { void sub_00242970(unsigned int); };

extern "C" int __fastcall sub_000CC530(char* value, int unused, int value2, int value3)
{
    int ptr3;
    int ptr = (int)&value2;
    *(int*)(int)value = value2;
    ((C_00024ab0*)ptr)->sub_00024AB0((unsigned int)10);
    int ptr2 = (int)sub_001FCF20((unsigned int)216);
    if (ptr2 != 0) {
        ptr3 = (int)((C_00241fb0*)ptr2)->sub_00241FB0();
    } else {
        ptr3 = 0;
    }
    *(int*)((char*)(int)value + 0x14) = ptr3;
    ((VObject*)ptr3)->Unk_00();
    ((C_00242970*)*(int*)((char*)(int)value + 0x14))->sub_00242970((unsigned int)value3);
    *(float*)((char*)(int)value + 4) = DAT_0037CD90;
    int ptr4 = (int)&value2;
    *(float*)((char*)(int)value + 0x10) = (float)0;
    ((C_00024ad0*)ptr4)->sub_00024AD0();
    return (int)value;
}
