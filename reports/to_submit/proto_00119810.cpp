// bin: proto
// va: 0x00119810
// what: Applies the vehicle-path modifier: gives the stored path to the character's AI through two setters.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00118C10(...);
extern "C" int __cdecl sub_00118D40(...);

extern "C" void __fastcall sub_00119810(char* value, int unused, int unused2, int value2)
{
    sub_00118C10((unsigned int)value2, (unsigned int)*(int*)((char*)(int)value + 8), (unsigned int)-1);
    sub_00118D40((unsigned int)value2, (unsigned int)*(int*)((char*)(int)value + 8), (unsigned int)-1);
    return;
}
