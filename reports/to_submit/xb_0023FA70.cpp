// bin: xb
// va: 0x0023FA70
// what: Copies every item of the given collection into its own under the same key, calling a method on each item first.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

struct C_002424d0 { void sub_002424D0(unsigned int); };
struct C_002424f0 { int sub_002424F0(); };
struct C_00242530 { int sub_00242530(); };
struct C_002425a0 { void sub_002425A0(unsigned int, unsigned int); };
struct C_00242650 { int sub_00242650(); };

extern "C" void __fastcall sub_0023FA70(char* value, int unused, int obj)
{
    int v_l12[2];
    int value2;
    int ptr3;
    int value3;
    ((C_002424d0*)(int)&v_l12)->sub_002424D0((unsigned int)*(int*)((char*)obj + 8));
    int ptr = (int)((C_00242650*)(int)&v_l12)->sub_00242650();
    int ptr2 = ptr;
    if (ptr2 != 0) {
        do {
            value2 = (int)((C_00242530*)(int)&v_l12)->sub_00242530();
            ptr3 = *(int*)((char*)(int)value + 8);
            value3 = value2;
            ((VObject*)ptr2)->Unk_00();
            ((C_002425a0*)ptr3)->sub_002425A0((unsigned int)value3, (unsigned int)ptr2);
            ptr = (int)((C_002424f0*)(int)&v_l12)->sub_002424F0();
            ptr2 = ptr;
        } while (ptr2 != 0);
    }
    return;
}
