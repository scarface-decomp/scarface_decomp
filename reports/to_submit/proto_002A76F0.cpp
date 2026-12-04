// bin: proto
// va: 0x002A76F0
// what: Points the sequence player's tempo inputs at this action's variable data and then finishes the action.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0029e790 { int sub_0029E790(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002A76F0(char* value, int unused, int obj)
{
    *(int*)((char*)*(int*)((char*)obj + 4) + 0x34) = *(int*)((char*)(int)value + 4) + 56;
    *(int*)((char*)*(int*)((char*)obj + 4) + 0x3c) = *(int*)((char*)(int)value + 4) + 48;
    ((C_0029e790*)(int)value)->sub_0029E790((unsigned int)0, (unsigned int)obj);
    return;
}
