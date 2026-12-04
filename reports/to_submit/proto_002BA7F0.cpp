// bin: proto
// va: 0x002BA7F0
// what: Sets a position vector on the object and recomputes a related vector from it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00200ae0 { int sub_00200AE0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002BA7F0(char* value, int unused, int obj)
{
    int value2 = *(int*)obj;
    int ptr = (int)value + 196;
    *(int*)ptr = value2;
    *(int*)((char*)ptr + 4) = *(int*)((char*)obj + 4);
    *(int*)((char*)ptr + 8) = *(int*)((char*)obj + 8);
    ((C_00200ae0*)((int)value + 12))->sub_00200AE0((unsigned int)ptr, (unsigned int)((int)value + 208));
    return;
}
