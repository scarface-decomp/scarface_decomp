// bin: proto
// va: 0x00082030
// what: Tears down the object: frees its buffers, destroys two owned objects and releases two held resources.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01(int);
};

extern "C" void __cdecl sub_00025160(...);
struct C_00080260 { void sub_00080260(); };
struct C_00081f20 { void sub_00081F20(); };
extern "C" int __cdecl sub_00201990(...);

extern "C" int __fastcall sub_00082030(char* value, int unused)
{
    ((C_00080260*)(int)value)->sub_00080260();
    ((C_00081f20*)(int)value)->sub_00081F20();
    sub_00025160((unsigned int)*(int*)((char*)(int)value + 0x10));
    sub_00025160((unsigned int)*(int*)((char*)(int)value + 0x23dc));
    int value2 = *(int*)((char*)(int)value + 0x78c);
    if (value2 != 0) {
        sub_00025160((unsigned int)(value2 + -4));
    }
    sub_00025160((unsigned int)*(int*)((char*)(int)value + 0x2370));
    sub_00025160((unsigned int)*(int*)((char*)(int)value + 0x2380));
    int ptr = *(int*)((char*)(int)value + 0x2424);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_01(1);
    }
    int ptr2 = *(int*)((char*)(int)value + 0x2428);
    if (ptr2 != 0) {
        ((VObject2*)ptr2)->Unk_01(1);
    }
    int value3 = *(int*)((char*)(int)value + 0x1b8c);
    *(int*)((char*)(int)value + 0x1b90) = value3;
    if (value3 != 0) {
        sub_00201990((unsigned int)14, (unsigned int)value3);
    }
    int result = *(int*)(int)value;
    *(int*)((char*)(int)value + 4) = result;
    if (result != 0) {
        result = (int)sub_00201990((unsigned int)14, (unsigned int)result);
    }
    return result;
}
