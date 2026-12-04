// bin: xb
// va: 0x000C21C0
// what: Sets up the object with the given owner and cleared fields, and sets up its four parts.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D580;
struct C_000ba1c0 { void sub_000BA1C0(); };
struct C_000ba800 { void sub_000BA800(); };
struct C_000c2ab0 { void sub_000C2AB0(); };
struct C_000c2b00 { void sub_000C2B00(); };
struct C_000c2b50 { void sub_000C2B50(); };

extern "C" int __fastcall sub_000C21C0(char* value, int unused, int value2)
{
    int ptr = (int)value + 8;
    *(int*)(int)value = value2;
    *(int*)((char*)(int)value + 4) = 0;
    ((C_000c2ab0*)ptr)->sub_000C2AB0();
    *(float*)((char*)(int)value + 0x20) = DAT_0039D580;
    int ptr2 = (int)value + 92;
    *(unsigned char*)((char*)(int)value + 0x24) = 0;
    *(int*)((char*)(int)value + 0x28) = 0;
    *(unsigned char*)((char*)(int)value + 0x2c) = 0;
    *(unsigned char*)((char*)(int)value + 0x2d) = 0;
    *(float*)((char*)(int)value + 0x30) = (float)0;
    *(float*)((char*)(int)value + 0x34) = (float)0;
    *(float*)((char*)(int)value + 0x38) = (float)0;
    *(int*)((char*)(int)value + 0x3c) = 0;
    *(int*)((char*)(int)value + 0x40) = 0;
    *(int*)((char*)(int)value + 0x44) = 0;
    *(int*)((char*)(int)value + 0x48) = 0;
    *(int*)((char*)(int)value + 0x4c) = 0;
    *(int*)((char*)(int)value + 0x50) = 0;
    *(unsigned char*)((char*)(int)value + 0x54) = 0;
    *(unsigned char*)((char*)(int)value + 0x55) = 0;
    *(int*)((char*)(int)value + 0x58) = 0;
    ((C_000c2b00*)ptr2)->sub_000C2B00();
    ((C_000ba800*)((int)value + 100))->sub_000BA800();
    ((C_000ba1c0*)((int)value + 160))->sub_000BA1C0();
    ((C_000c2b50*)((int)value + 248))->sub_000C2B50();
    return (int)value;
}
