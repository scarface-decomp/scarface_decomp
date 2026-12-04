// bin: proto
// va: 0x000591D0
// what: With heap 15 active, sets up a subsystem from a block of four sizes, then runs a second setup step.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
extern "C" int __cdecl sub_00025140(...);
extern "C" void __cdecl sub_00025160(...);
extern "C" void __cdecl sub_00040CB0(...);
extern "C" void __cdecl sub_001FEA10(...);

extern "C" void __cdecl sub_000591D0(void)
{
    int value;
    int ptr2;
    ((C_00024ab0*)(int)&value)->sub_00024AB0((unsigned int)15);
    int ptr = (int)sub_00025140((unsigned int)16, (unsigned int)1);
    if (ptr != 0) {
        *(int*)ptr = 16;
        *(int*)((char*)ptr + 4) = 128;
        *(int*)((char*)ptr + 8) = 32;
        *(int*)((char*)ptr + 0xc) = 65536;
        ptr2 = ptr;
    } else {
        ptr2 = 0;
    }
    *(int*)ptr2 = 16;
    *(int*)((char*)ptr2 + 4) = 128;
    *(int*)((char*)ptr2 + 8) = 4;
    *(int*)((char*)ptr2 + 0xc) = 32768;
    sub_001FEA10((unsigned int)ptr2);
    sub_00025160((unsigned int)ptr2);
    sub_00040CB0();
    ((C_00024ad0*)(int)&value)->sub_00024AD0();
    return;
}
