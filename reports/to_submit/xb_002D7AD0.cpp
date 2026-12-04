// bin: xb
// va: 0x002D7AD0
// what: Destroys the inner object embedded in the WMA decoder stream, when the stream is not null.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};

extern "C" void __fastcall sub_002D7AD0(char* value, int unused)
{
    if ((int)value != 0) {
        ((VObject*)((int)value + 4))->Unk_00(1);
    }
    return;
}
