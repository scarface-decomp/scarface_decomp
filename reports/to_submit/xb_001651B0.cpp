// bin: xb
// va: 0x001651B0
// what: Copies two strings and five values from another object into this one, plus two further values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00120720 { int sub_00120720(unsigned int); };
struct C_002ce640 { void sub_002CE640(unsigned int); };

extern "C" void __fastcall sub_001651B0(char* value, int unused, int obj, int value2, int obj2)
{
    int ptr = (int)value + 4;
    ((C_002ce640*)ptr)->sub_002CE640((unsigned int)obj);
    int value3 = *(int*)((char*)obj + 0xc);
    int value4 = obj + 16;
    int ptr2 = ptr + 16;
    *(int*)((char*)ptr + 0xc) = value3;
    ((C_002ce640*)ptr2)->sub_002CE640((unsigned int)value4);
    *(int*)((char*)ptr + 0x1c) = *(int*)((char*)obj + 0x1c);
    *(int*)((char*)ptr + 0x20) = *(int*)((char*)obj + 0x20);
    *(int*)((char*)ptr + 0x24) = *(int*)((char*)obj + 0x24);
    int value5 = *(int*)((char*)obj + 0x28);
    int ptr3 = (int)value + 48;
    *(int*)((char*)ptr + 0x28) = value5;
    ((C_00120720*)ptr3)->sub_00120720((unsigned int)value2);
    *(int*)((char*)(int)value + 0x34) = *(int*)((char*)obj2 + 0x10);
    return;
}
