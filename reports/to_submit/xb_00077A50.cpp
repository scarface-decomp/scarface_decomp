// bin: xb
// va: 0x00077A50
// what: Starts the given item when needed, registers its linked object with a global manager, sets its flags, and counts one more on a global object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

extern "C" int DAT_00480FA8;
extern "C" int DAT_0048115C;
struct C_00082dc0 { void sub_00082DC0(unsigned int, unsigned int); };
struct C_002d2350 { int sub_002D2350(); };
struct C_002d25b0 { void sub_002D25B0(unsigned int); };

extern "C" int __cdecl sub_00077A50(int obj, int value)
{
    int v_l8[2];
    int value2;
    int ptr;
    if ((unsigned char)(int)((C_002d2350*)*(int*)((char*)obj + 0x10))->sub_002D2350() == 0) {
        value2 = (int)&v_l8;
        ptr = *(int*)((char*)obj + 0x10);
        *(int*)&v_l8[0] = 0;
        *(int*)&v_l8[1] = value;
        ((C_002d25b0*)ptr)->sub_002D25B0((unsigned int)value2);
    }
    int ptr2 = *(int*)((char*)*(int*)((char*)obj + 0x10) + 0x78);
    if (ptr2 != 0) {
        ((VObject*)ptr2)->Unk_00();
        ((C_00082dc0*)DAT_0048115C)->sub_00082DC0((unsigned int)obj, (unsigned int)ptr2);
        *(int*)((char*)obj + 0xc) = (*(int*)((char*)obj + 0xc) & -15) | 1;
    }
    int result = DAT_00480FA8;
    *(unsigned char*)((char*)obj + 0x18) = 0;
    *(unsigned char*)((char*)obj + 0x19) = 1;
    *(int*)((char*)result + 0x130) = *(int*)((char*)result + 0x130) + 1;
    return result;
}
