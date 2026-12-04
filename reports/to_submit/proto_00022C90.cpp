// bin: proto
// va: 0x00022C90
// what: Copies the object's text and, when it holds a name in square brackets, passes the result of looking that name up to another object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00021A90(...);
extern "C" void __cdecl sub_002062D0(...);
extern "C" int __cdecl sub_0020AED0(...);
extern "C" int __cdecl sub_0020B080(...);
extern "C" int __cdecl sub_002C96FE(...);

extern "C" void __cdecl sub_00022C90(int unused, int unused2, int obj)
{
    int v_l200[50];
    sub_002062D0((unsigned int)(int)&v_l200, (unsigned int)*(int*)((char*)obj + 8), (unsigned int)200);
    int value = (int)sub_0020AED0((unsigned int)(int)&v_l200, (unsigned int)91, (unsigned int)93);
    if ((unsigned char)value != 0) {
        value = (int)sub_0020B080((unsigned int)(int)sub_002C96FE((unsigned int)*(int*)((char*)obj + 4)), (unsigned int)(int)sub_00021A90((unsigned int)(int)&v_l200));
    }
    return;
}
