// bin: proto
// va: 0x00210680
// what: Draws or adds an item with the given settings while temporarily switching to the object's own heap.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002018b0 { int sub_002018B0(); };
extern "C" void __cdecl sub_002018C0(...);
struct C_00210200 { void sub_00210200(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00210580 { int sub_00210580(unsigned int, unsigned int); };

extern "C" int __fastcall sub_00210680(char* value, int unused, int value2, int value3, int value4, int value5, int value6, int value7)
{
    int value8 = *(int*)((char*)(int)value + 0x10);
    int value9 = (int)((C_002018b0*)(int)value)->sub_002018B0();
    sub_002018C0((unsigned int)value8);
    int value10 = (int)((C_00210580*)(int)value)->sub_00210580((unsigned int)value3, (unsigned int)value7);
    ((C_00210200*)(int)value)->sub_00210200((unsigned int)value2, (unsigned int)value10, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6, (unsigned int)value7);
    sub_002018C0((unsigned int)value9);
    return value2;
}
