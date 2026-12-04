// bin: proto
// va: 0x000B47C0
// what: Constructor that stores the given owner, clears its fields and builds its sub-objects.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD90;
struct C_000acb10 { void sub_000ACB10(); };
struct C_000ad150 { void sub_000AD150(); };
struct C_000b51d0 { void sub_000B51D0(); };
struct C_000b5220 { void sub_000B5220(); };
struct C_000b5280 { void sub_000B5280(); };

extern "C" int __fastcall sub_000B47C0(char* value, int unused, int value2)
{
    int ptr = (int)value + 8;
    *(int*)(int)value = value2;
    *(int*)((char*)(int)value + 4) = 0;
    ((C_000b51d0*)ptr)->sub_000B51D0();
    *(float*)((char*)(int)value + 0x20) = DAT_0037CD90;
    int ptr2 = (int)value + 84;
    *(unsigned char*)((char*)(int)value + 0x24) = 0;
    *(unsigned char*)((char*)(int)value + 0x25) = 0;
    *(unsigned char*)((char*)(int)value + 0x26) = 0;
    *(float*)((char*)(int)value + 0x28) = (float)0;
    *(float*)((char*)(int)value + 0x2c) = (float)0;
    *(float*)((char*)(int)value + 0x30) = (float)0;
    *(int*)((char*)(int)value + 0x34) = 0;
    *(int*)((char*)(int)value + 0x38) = 0;
    *(int*)((char*)(int)value + 0x3c) = 0;
    *(int*)((char*)(int)value + 0x40) = 0;
    *(int*)((char*)(int)value + 0x44) = 0;
    *(int*)((char*)(int)value + 0x48) = 0;
    *(unsigned char*)((char*)(int)value + 0x4c) = 0;
    *(unsigned char*)((char*)(int)value + 0x4d) = 0;
    *(int*)((char*)(int)value + 0x50) = 0;
    ((C_000b5220*)ptr2)->sub_000B5220();
    ((C_000ad150*)((int)value + 96))->sub_000AD150();
    ((C_000acb10*)((int)value + 156))->sub_000ACB10();
    ((C_000b5280*)((int)value + 244))->sub_000B5280();
    return (int)value;
}
