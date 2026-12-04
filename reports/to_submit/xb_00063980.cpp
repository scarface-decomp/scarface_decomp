// bin: xb
// va: 0x00063980
// what: Builds a small four-number settings block in a chosen memory heap, passes it to a setup function, frees it, and runs a follow-up step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };
extern "C" int __cdecl sub_000275B0(...);
extern "C" void __cdecl sub_00027600(...);
extern "C" void __cdecl sub_00047E50(...);
extern "C" void __cdecl sub_002415F0(...);

extern "C" void __cdecl sub_00063980(void)
{
    int value;
    int ptr2;
    ((C_00026ec0*)(int)&value)->sub_00026EC0((unsigned int)15);
    int ptr = (int)sub_000275B0((unsigned int)16, (unsigned int)1);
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
    sub_002415F0((unsigned int)ptr2);
    sub_00027600((unsigned int)ptr2);
    sub_00047E50();
    ((C_00026ee0*)(int)&value)->sub_00026EE0();
    return;
}
