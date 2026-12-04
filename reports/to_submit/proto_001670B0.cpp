// bin: proto
// va: 0x001670B0
// what: Depending on two flag bits, forwards the linked object's identifier to one or two other systems.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02();
};

extern "C" int DAT_00462ED0;
extern "C" int __cdecl sub_000149B0(...);
extern "C" int __cdecl sub_00014A00(...);
extern "C" int __cdecl sub_00014A20(...);
extern "C" int __cdecl sub_00033E20(...);
struct C_001e8df0 { void sub_001E8DF0(unsigned int); };

extern "C" void __fastcall sub_001670B0(char* value, int unused)
{
    int value4;
    int value5;
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0xa8);
    int value2 = ((VObject*)ptr)->Unk_02();
    int value3 = value2;
    if ((*(unsigned char*)((char*)(int)value + 0xac) & 1) != 0) {
        value2 = (int)sub_000149B0((unsigned int)value3);
        value4 = value2;
        if (value4 != -1) {
            value5 = (int)sub_00014A00((unsigned int)value4);
            ptr2 = DAT_00462ED0;
            ((C_001e8df0*)ptr2)->sub_001E8DF0((unsigned int)value5);
            value2 = (int)sub_00014A20((unsigned int)value4, (unsigned int)value3);
        }
    }
    if ((*(unsigned char*)((char*)(int)value + 0xac) & 2) != 0) {
        value2 = (int)sub_00033E20((unsigned int)value3);
    }
    return;
}
