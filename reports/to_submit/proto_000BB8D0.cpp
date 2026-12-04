// bin: proto
// va: 0x000BB8D0
// what: Runs three subtitle-handling steps for the given item and then calls a method on the resulting object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01();
};

struct C_000bb2b0 { void sub_000BB2B0(unsigned int, unsigned int); };
struct C_000bb5f0 { void sub_000BB5F0(unsigned int, unsigned int); };
struct C_000bb7e0 { int sub_000BB7E0(unsigned int); };

extern "C" void __fastcall sub_000BB8D0(char* value, int unused, int obj, int unused2, int unused3)
{
    int value2;
    int value3;
    int ptr;
    int value4;
    int ptr2;
    int ptr3;
    int ptr4;
    value2 = obj;
    value3 = (int)&obj;
    ptr = (int)value;
    ((C_000bb2b0*)(int)value)->sub_000BB2B0((unsigned int)value2, (unsigned int)value3);
    value4 = obj;
    ptr2 = ptr;
    ((C_000bb5f0*)ptr2)->sub_000BB5F0((unsigned int)value2, (unsigned int)value4);
    ptr3 = ptr;
    ((C_000bb7e0*)ptr3)->sub_000BB7E0((unsigned int)value2);
    ptr4 = obj;
    if (ptr4 != 0) {
        ((VObject*)ptr4)->Unk_01();
    }
    return;
}
