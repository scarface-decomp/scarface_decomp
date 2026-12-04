// bin: xb
// va: 0x002ED020
// what: Sets the object's local point and transforms it by the object's matrix into a world-space copy.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002435d0 { int sub_002435D0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002ED020(char* value, int unused, int obj)
{
    int value2 = *(int*)obj;
    int ptr = (int)value + 196;
    *(int*)ptr = value2;
    *(int*)((char*)ptr + 4) = *(int*)((char*)obj + 4);
    *(int*)((char*)ptr + 8) = *(int*)((char*)obj + 8);
    ((C_002435d0*)((int)value + 12))->sub_002435D0((unsigned int)ptr, (unsigned int)((int)value + 208));
    return;
}
