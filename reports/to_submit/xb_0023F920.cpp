// bin: xb
// va: 0x0023F920
// what: Calls a release method on every item in the collection, then clears the collection.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_002421b0 { int sub_002421B0(); };
struct C_002424d0 { void sub_002424D0(unsigned int); };
struct C_002424f0 { int sub_002424F0(); };
struct C_00242650 { int sub_00242650(); };

extern "C" void __fastcall sub_0023F920(char* value, int unused)
{
    int v_l8[2];
    ((C_002424d0*)(int)&v_l8)->sub_002424D0((unsigned int)(int)value);
    int ptr = (int)((C_00242650*)(int)&v_l8)->sub_00242650();
    if (ptr != 0) {
        do {
            ((VObject*)ptr)->Unk_01();
            ptr = (int)((C_002424f0*)(int)&v_l8)->sub_002424F0();
        } while (ptr != 0);
    }
    ((C_002421b0*)(int)value)->sub_002421B0();
    return;
}
