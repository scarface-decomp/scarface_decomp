// bin: proto
// va: 0x001088E0
// what: Runs a cleanup and sets the next gawk time to a random 20 to 40 seconds from now.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
extern "C" int __cdecl sub_000F10E0(...);
extern "C" void __cdecl sub_000F2770(...);

extern "C" int __fastcall sub_001088E0(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_000F2770((unsigned int)value2);
    int value3 = *(int*)((char*)DAT_0045A0EC + 0x2c);
    int result = (int)sub_000F10E0((unsigned int)20000, (unsigned int)40000) + value3;
    *(int*)((char*)(int)value + 0x60) = result;
    return result;
}
