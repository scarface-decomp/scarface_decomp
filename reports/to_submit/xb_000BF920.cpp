// bin: xb
// va: 0x000BF920
// what: Applies a scaled amount to the object's linked part when a stored value is large enough.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" unsigned char DAT_0039DD50[];
struct C_000be4b0 { int sub_000BE4B0(float, unsigned int); };
struct C_000c2380 { int sub_000C2380(); };

extern "C" void __fastcall sub_000BF920(char* value, int unused, float x)
{
    float f;
    int ptr2;
    int ptr3;
    int ptr4;
    float f2;
    float f3;
    float f4;
    int ptr = *(int*)((char*)(int)value + 8);
    if (ptr != 0) {
        f = *(float*)DAT_0039DD50;
        if (!(f > *(float*)((char*)(int)value + 0xdc))) {
            ptr2 = (int)((C_000c2380*)ptr)->sub_000C2380();
            ptr3 = ptr2;
            if (ptr3 != 0) {
                ptr4 = ((VObject*)(int)value)->Unk_01();
                f2 = *(float*)((char*)ptr4 + 0x80);
                f3 = f2 * *(float*)((char*)ptr3 + 8);
                f4 = f3 * x;
                ptr2 = (int)((C_000be4b0*)(int)value)->sub_000BE4B0(f4, (unsigned int)ptr3);
            }
        }
    }
    return;
}
