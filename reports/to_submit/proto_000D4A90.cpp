// bin: proto
// va: 0x000D4A90
// what: Constructor that holds a reference to the given object (releasing any old one), stores two values and works out a float from it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" double __cdecl sub_000D4980(...);

extern "C" int __fastcall sub_000D4A90(char* value, int unused, int obj, int value2, int value3, int value4)
{
    int ptr;
    *(int*)(int)value = 0;
    if (obj != 0) {
        ((VObject*)obj)->Unk_00();
        ptr = *(int*)(int)value;
        if (ptr != 0) {
            ((VObject2*)ptr)->Unk_01();
        }
    }
    *(int*)(int)value = obj;
    *(float*)((char*)(int)value + 0xc) = (float)(double)sub_000D4980((unsigned int)obj, (unsigned int)value4);
    *(int*)((char*)(int)value + 4) = value2;
    *(int*)((char*)(int)value + 8) = value3;
    return (int)value;
}
