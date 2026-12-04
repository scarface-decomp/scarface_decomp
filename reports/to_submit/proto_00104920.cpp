// bin: proto
// va: 0x00104920
// what: Runs the child action and restarts it whenever it finishes or fails, so the repeat never ends; always reports still running.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

struct C_00102f90 { void sub_00102F90(); };

extern "C" int __fastcall sub_00104920(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 8);
    *(unsigned char*)((char*)(int)value + 0xc) = 0;
    int value2 = ((VObject*)ptr)->Unk_01();
    if (value2 == 0) {
        ((C_00102f90*)*(int*)((char*)(int)value + 8))->sub_00102F90();
        *(unsigned char*)((char*)(int)value + 0xc) = 1;
        return 1;
    }
    if (value2 == 2) {
        ((C_00102f90*)*(int*)((char*)(int)value + 8))->sub_00102F90();
        *(unsigned char*)((char*)(int)value + 0xc) = ((VObject2*)*(int*)((char*)(int)value + 8))->Unk_01() == 2;
    }
    return 1;
}
