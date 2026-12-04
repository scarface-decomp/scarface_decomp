// bin: xb
// va: 0x001ACE80
// what: Destroys the mission-failed HUD's two child objects and then runs the base cleanup.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01(int);
};

struct C_00193500 { void sub_00193500(); };

extern "C" void __fastcall sub_001ACE80(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 0x78);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_01(1);
        *(int*)((char*)(int)value + 0x78) = 0;
    }
    int ptr2 = *(int*)((char*)(int)value + 0x7c);
    if (ptr2 != 0) {
        ((VObject2*)ptr2)->Unk_01(1);
        *(int*)((char*)(int)value + 0x7c) = 0;
    }
    ((C_00193500*)(int)value)->sub_00193500();
    return;
}
