// bin: proto
// va: 0x00065830
// what: Formats a text from a format string and arguments, then creates a new object and runs that text through it, returning the result.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { void sub_00024AD0(); };
extern "C" int __cdecl sub_00025120(...);
struct C_00061830 { int sub_00061830(); };
struct C_000646e0 { int sub_000646E0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_002C8A4A(...);

extern "C" int __cdecl sub_00065830(int value, int value2)
{
    int v_l512[128];
    int value3;
    int ptr2;
    ((C_00024ab0*)(int)&value3)->sub_00024AB0((unsigned int)5);
    sub_002C8A4A((unsigned int)(int)&v_l512, (unsigned int)value, (unsigned int)(int)&value2);
    int ptr = (int)sub_00025120((unsigned int)52);
    if (ptr != 0) {
        ptr2 = (int)((C_00061830*)ptr)->sub_00061830();
    } else {
        ptr2 = 0;
    }
    int value4 = (int)((C_000646e0*)ptr2)->sub_000646E0((unsigned int)0, (unsigned int)(int)&v_l512, (unsigned int)0);
    int ptr3 = (int)&value3;
    int result = value4;
    ((C_00024ad0*)ptr3)->sub_00024AD0();
    return result;
}
