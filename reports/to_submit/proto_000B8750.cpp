// bin: proto
// va: 0x000B8750
// what: In heap 1, frees two buffers, passes the given value to the linked object and clears the related fields.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
extern "C" void __cdecl sub_00025160(...);
struct C_000b83e0 { void sub_000B83E0(unsigned int); };

extern "C" void __fastcall sub_000B8750(char* value, int unused, int value2)
{
    int value3;
    ((C_00024ab0*)(int)&value3)->sub_00024AB0((unsigned int)1);
    sub_00025160((unsigned int)*(int*)((char*)(int)value + 0x64));
    int value4 = *(int*)((char*)(int)value + 0x68);
    *(int*)((char*)(int)value + 0x64) = 0;
    sub_00025160((unsigned int)value4);
    int ptr = *(int*)((char*)(int)value + 0x5c);
    *(int*)((char*)(int)value + 0x68) = 0;
    ((C_000b83e0*)ptr)->sub_000B83E0((unsigned int)value2);
    int ptr2 = (int)&value3;
    *(int*)((char*)(int)value + 0x60) = 0;
    ((C_00024ad0*)ptr2)->sub_00024AD0();
    return;
}
