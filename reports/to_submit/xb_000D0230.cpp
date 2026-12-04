// bin: xb
// va: 0x000D0230
// what: When the object has an active id, releases its linked items and parts, clears the id, and sets it to -1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_000484A0(...);
extern "C" void __cdecl sub_000484D0(...);
struct C_000cf520 { int sub_000CF520(unsigned int, unsigned int); };
struct C_000d6bc0 { void sub_000D6BC0(unsigned int); };

extern "C" void __fastcall sub_000D0230(char* value, int unused)
{
    int value2;
    int value3;
    int value4;
    int ptr;
    if (*(int*)((char*)(int)value + 0xa0) != -1) {
        value2 = *(int*)((char*)(int)value + 0xac);
        if (value2 != 0) {
            sub_000484D0((unsigned int)value2);
            sub_000484A0((unsigned int)*(int*)((char*)(int)value + 0xac), (unsigned int)0);
        }
        value3 = *(int*)((char*)(int)value + 0xb4);
        if (value3 != 0) {
            sub_000484A0((unsigned int)value3, (unsigned int)0);
        }
        value4 = *(int*)((char*)(int)value + 0xb0);
        if (value4 != 0) {
            sub_000484A0((unsigned int)value4, (unsigned int)0);
        }
        ptr = *(int*)((char*)(int)value + 0x180);
        if (ptr != 0) {
            ((C_000d6bc0*)ptr)->sub_000D6BC0((unsigned int)0);
        }
        ((C_000cf520*)(int)value)->sub_000CF520((unsigned int)*(int*)((char*)(int)value + 0xa0), (unsigned int)1);
        *(int*)((char*)(int)value + 0xa0) = -1;
    }
    return;
}
