// bin: xb
// va: 0x00027650
// what: Calls the same setup helper for 21 numbered slots, from 0 through 24, in a fixed order.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027310(...);

extern "C" void __cdecl sub_00027650(void)
{
    sub_00027310((unsigned int)0);
    sub_00027310((unsigned int)18);
    sub_00027310((unsigned int)19);
    sub_00027310((unsigned int)20);
    sub_00027310((unsigned int)21);
    sub_00027310((unsigned int)15);
    sub_00027310((unsigned int)14);
    sub_00027310((unsigned int)13);
    sub_00027310((unsigned int)12);
    sub_00027310((unsigned int)10);
    sub_00027310((unsigned int)9);
    sub_00027310((unsigned int)8);
    sub_00027310((unsigned int)23);
    sub_00027310((unsigned int)7);
    sub_00027310((unsigned int)6);
    sub_00027310((unsigned int)5);
    sub_00027310((unsigned int)4);
    sub_00027310((unsigned int)3);
    sub_00027310((unsigned int)2);
    sub_00027310((unsigned int)1);
    sub_00027310((unsigned int)24);
    return;
}
