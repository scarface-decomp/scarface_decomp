// bin: xb
// va: 0x001270F0
// what: Monitor-custom-loop task: saves the character's current position and another three-number vector of it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00104fc0 { int sub_00104FC0(); };

extern "C" int __fastcall sub_001270F0(char* value, int unused)
{
    int ptr = (int)((C_00104fc0*)(int)value)->sub_00104FC0() + 100;
    *(int*)((char*)(int)value + 0x164) = *(int*)ptr;
    *(int*)((char*)(int)value + 0x168) = *(int*)((char*)ptr + 4);
    *(int*)((char*)(int)value + 0x16c) = *(int*)((char*)ptr + 8);
    int ptr2 = (int)((C_00104fc0*)(int)value)->sub_00104FC0() + 84;
    *(int*)((char*)(int)value + 0x170) = *(int*)ptr2;
    *(int*)((char*)(int)value + 0x174) = *(int*)((char*)ptr2 + 4);
    int result = *(int*)((char*)ptr2 + 8);
    *(int*)((char*)(int)value + 0x178) = result;
    return result;
}
