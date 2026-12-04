// bin: xb
// va: 0x0006FB50
// what: Formats a line of text and runs it through a newly created script object, returning the result.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { void sub_00026EE0(); };
extern "C" int __cdecl sub_00027590(...);
struct C_0006bb00 { int sub_0006BB00(); };
struct C_0006e9b0 { int sub_0006E9B0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_002A9290(...);
extern "C" void __cdecl sub_002FB789(...);

extern "C" int __cdecl sub_0006FB50(int value, int value2)
{
    int v_l512[128];
    int value3;
    int ptr2;
    sub_002A9290((unsigned int)16);
    ((C_00026ec0*)(int)&value3)->sub_00026EC0((unsigned int)5);
    sub_002FB789((unsigned int)(int)&v_l512, (unsigned int)value, (unsigned int)(int)&value2);
    int ptr = (int)sub_00027590((unsigned int)52);
    if (ptr != 0) {
        ptr2 = (int)((C_0006bb00*)ptr)->sub_0006BB00();
    } else {
        ptr2 = 0;
    }
    int value4 = (int)((C_0006e9b0*)ptr2)->sub_0006E9B0((unsigned int)0, (unsigned int)(int)&v_l512, (unsigned int)0);
    int ptr3 = (int)&value3;
    int result = value4;
    ((C_00026ee0*)ptr3)->sub_00026EE0();
    sub_002A9290();
    return result;
}
