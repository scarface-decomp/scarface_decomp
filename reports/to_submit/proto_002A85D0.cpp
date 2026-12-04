// bin: proto
// va: 0x002A85D0
// what: If the action's sound stream is in state 2, calls a routine on it, then sets the stream action's state to 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0029A110(...);
extern "C" void __cdecl sub_0029AE70(...);
struct C_0029e790 { int sub_0029E790(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002A85D0(char* value, int unused, int obj)
{
    int value3;
    int value2 = *(int*)((char*)obj + 0xc);
    if ((int)sub_0029A110((unsigned int)value2) == 2) {
        value3 = *(int*)((char*)obj + 0xc);
        sub_0029AE70((unsigned int)value3);
    }
    ((C_0029e790*)(int)value)->sub_0029E790((unsigned int)4, (unsigned int)obj);
    return;
}
