// bin: proto
// va: 0x000850A0
// what: Constructor that stores the given value, clears three flags, and creates an empty list in the right memory heap, filling it from the given source if any.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { void sub_00024AD0(); };
extern "C" int __cdecl sub_00025120(...);
struct C_00085050 { void sub_00085050(unsigned int); };
struct C_00085330 { int sub_00085330(); };

extern "C" int __fastcall sub_000850A0(char* value, int unused, int value2, int value3)
{
    *(int*)(int)value = value2;
    *(int*)((char*)(int)value + 4) = 0;
    *(unsigned char*)((char*)(int)value + 8) = 0;
    *(unsigned char*)((char*)(int)value + 9) = 0;
    *(unsigned char*)((char*)(int)value + 0xa) = 0;
    ((C_00024ab0*)(int)&value2)->sub_00024AB0((unsigned int)(int)((C_00085330*)(int)value)->sub_00085330());
    int ptr = (int)sub_00025120((unsigned int)16);
    if (ptr != 0) {
        *(int*)ptr = 0;
        *(int*)((char*)ptr + 4) = 0;
        *(int*)((char*)ptr + 8) = 0;
    } else {
        ptr = 0;
    }
    *(int*)((char*)(int)value + 0xc) = ptr;
    if (value3 != 0) {
        ((C_00085050*)ptr)->sub_00085050((unsigned int)value3);
    }
    ((C_00024ad0*)(int)&value2)->sub_00024AD0();
    return (int)value;
}
