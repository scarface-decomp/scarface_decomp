// bin: proto
// va: 0x000251B0
// what: Runs a preparation step, then the same routine on 19 numbered slots in turn.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00024EC0(...);
extern "C" void __cdecl sub_000770E0(...);

extern "C" void __cdecl sub_000251B0(void)
{
    sub_000770E0();
    sub_00024EC0((unsigned int)0);
    sub_00024EC0((unsigned int)18);
    sub_00024EC0((unsigned int)19);
    sub_00024EC0((unsigned int)20);
    sub_00024EC0((unsigned int)21);
    sub_00024EC0((unsigned int)15);
    sub_00024EC0((unsigned int)14);
    sub_00024EC0((unsigned int)13);
    sub_00024EC0((unsigned int)12);
    sub_00024EC0((unsigned int)10);
    sub_00024EC0((unsigned int)9);
    sub_00024EC0((unsigned int)8);
    sub_00024EC0((unsigned int)7);
    sub_00024EC0((unsigned int)6);
    sub_00024EC0((unsigned int)5);
    sub_00024EC0((unsigned int)4);
    sub_00024EC0((unsigned int)3);
    sub_00024EC0((unsigned int)2);
    sub_00024EC0((unsigned int)1);
    return;
}
