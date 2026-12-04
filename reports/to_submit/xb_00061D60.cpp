// bin: xb
// va: 0x00061D60
// what: Removes the object from a global list, calls its first virtual method, and sets its state to 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

extern "C" int DAT_004762D0;
struct C_00061920 { int sub_00061920(unsigned int); };
struct C_002419b0 { void sub_002419B0(unsigned int); };

extern "C" void __fastcall sub_00061D60(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 4;
    } else {
        value2 = 0;
    }
    ((C_002419b0*)DAT_004762D0)->sub_002419B0((unsigned int)value2);
    ((VObject*)(int)value)->Unk_00();
    ((C_00061920*)(int)value)->sub_00061920((unsigned int)1);
    return;
}
