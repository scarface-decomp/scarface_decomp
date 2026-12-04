// bin: xb
// va: 0x000C6680
// what: Frees the object's two memory blocks in a chosen heap, clears them, and resets its linked table.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004245D4;
struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };
extern "C" void __cdecl sub_00027600(...);
struct C_000c5f30 { void sub_000C5F30(unsigned int); };

extern "C" int __fastcall sub_000C6680(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int ptr;
    int ptr2;
    int result = *(int*)((char*)(int)value + 0x64);
    if (result != 0) {
        ((C_00026ec0*)(int)&value3)->sub_00026EC0((unsigned int)DAT_004245D4);
        sub_00027600((unsigned int)*(int*)((char*)(int)value + 0x64));
        value4 = *(int*)((char*)(int)value + 0x68);
        *(int*)((char*)(int)value + 0x64) = 0;
        sub_00027600((unsigned int)value4);
        ptr = *(int*)((char*)(int)value + 0x5c);
        *(int*)((char*)(int)value + 0x68) = 0;
        ((C_000c5f30*)ptr)->sub_000C5F30((unsigned int)value2);
        ptr2 = (int)&value3;
        *(int*)((char*)(int)value + 0x60) = 0;
        result = (int)((C_00026ee0*)ptr2)->sub_00026EE0();
    }
    return result;
}
