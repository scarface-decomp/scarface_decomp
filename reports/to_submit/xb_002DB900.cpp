// bin: xb
// va: 0x002DB900
// what: Points the sequence's tempo variable fields at this audio action's data, then finishes the action.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002d6a60 { int sub_002D6A60(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002DB900(char* value, int unused, int obj)
{
    *(int*)((char*)*(int*)((char*)obj + 4) + 0x34) = *(int*)((char*)(int)value + 4) + 16;
    *(int*)((char*)*(int*)((char*)obj + 4) + 0x3c) = *(int*)((char*)(int)value + 4) + 8;
    ((C_002d6a60*)(int)value)->sub_002D6A60((unsigned int)0, (unsigned int)obj);
    return;
}
