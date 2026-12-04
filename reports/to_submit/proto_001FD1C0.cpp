// bin: proto
// va: 0x001FD1C0
// what: Copies every item from the given collection into this object's collection under the same keys, adding a reference to each.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

struct C_001ff9d0 { void sub_001FF9D0(unsigned int); };
struct C_001ff9f0 { int sub_001FF9F0(); };
struct C_001ffa30 { int sub_001FFA30(); };
struct C_001ffaa0 { void sub_001FFAA0(unsigned int, unsigned int); };
struct C_001ffb50 { int sub_001FFB50(); };

extern "C" void __fastcall sub_001FD1C0(char* value, int unused, int obj)
{
    int v_l12[2];
    int value2;
    int ptr3;
    int value3;
    ((C_001ff9d0*)(int)&v_l12)->sub_001FF9D0((unsigned int)*(int*)((char*)obj + 8));
    int ptr = (int)((C_001ffb50*)(int)&v_l12)->sub_001FFB50();
    int ptr2 = ptr;
    if (ptr2 != 0) {
        do {
            value2 = (int)((C_001ffa30*)(int)&v_l12)->sub_001FFA30();
            ptr3 = *(int*)((char*)(int)value + 8);
            value3 = value2;
            ((VObject*)ptr2)->Unk_00();
            ((C_001ffaa0*)ptr3)->sub_001FFAA0((unsigned int)value3, (unsigned int)ptr2);
            ptr = (int)((C_001ff9f0*)(int)&v_l12)->sub_001FF9F0();
            ptr2 = ptr;
        } while (ptr2 != 0);
    }
    return;
}
