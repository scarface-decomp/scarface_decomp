// bin: proto
// va: 0x0026F440
// what: Under its lock, makes the first entry of the chosen list its current entry.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0023F180(...);
extern "C" void __cdecl sub_0023F190(...);

extern "C" void __fastcall sub_0026F440(char* value, int unused, int value2)
{
    int value3 = (int)value + 20;
    sub_0023F190((unsigned int)value3);
    *(int*)((char*)(int)value + 0x10) = *(int*)((char*)(int)value + value2 * 4);
    sub_0023F180((unsigned int)value3);
    return;
}
