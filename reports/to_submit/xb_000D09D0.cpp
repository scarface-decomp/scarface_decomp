// bin: xb
// va: 0x000D09D0
// what: Builds a copy of the object's matrix moved to its stored position and hands it to the linked object at +0x180; returns 0 when there is nothing linked at +0x178.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_000d6a50 { int sub_000D6A50(unsigned int, unsigned int); };
struct C_00243170 { void sub_00243170(unsigned int); };

extern "C" int __fastcall sub_000D09D0(char* value, int unused)
{
    int v_l64[16];
    int value2;
    int result = *(int*)((char*)(int)value + 0x178);
    if (result != 0) {
        value2 = *(int*)*(int*)((char*)result + 0xc);
        memcpy((void*)(int)&v_l64, (void*)((int)value + 96), (unsigned int)64);
        ((C_00243170*)(int)&v_l64)->sub_00243170((unsigned int)((int)value + 144));
        result = (int)((C_000d6a50*)*(int*)((char*)(int)value + 0x180))->sub_000D6A50((unsigned int)value2, (unsigned int)(int)&v_l64);
    }
    return result;
}
