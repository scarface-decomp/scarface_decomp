// bin: proto
// va: 0x00108FB0
// what: Registers the character as attending the corpse, starting a 30-second timer on the corpse's record if not already started.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
struct C_000eeaa0 { int sub_000EEAA0(); };
struct C_000eeab0 { void sub_000EEAB0(); };
extern "C" void __cdecl sub_000F2750(...);

extern "C" int __fastcall sub_00108FB0(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_000F2750((unsigned int)value2);
    ((C_000eeab0*)(int)value)->sub_000EEAB0();
    int ptr = (int)((C_000eeaa0*)(int)value)->sub_000EEAA0();
    int ptr2 = *(int*)((char*)(int)value + 0x58);
    int value3 = *(int*)((char*)ptr + 0x10);
    int ptr3 = *(int*)((char*)ptr2 + 0x30);
    if ((unsigned int)ptr3 < (unsigned int)*(int*)((char*)ptr2 + 0x34)) {
        *(int*)((char*)ptr2 + 0x30) = ptr3 + 4;
        if (ptr3 != 0) {
            *(int*)ptr3 = value3;
        }
    }
    if (*(unsigned char*)((char*)ptr2 + 0x28) == 0) {
        *(unsigned char*)((char*)ptr2 + 0x28) = 1;
        *(int*)((char*)ptr2 + 0x24) = *(int*)((char*)DAT_0045A0EC + 0x28) + 30000;
    }
    int result = *(int*)((char*)(int)value + 0x58);
    *(int*)((char*)(int)value + 0x5c) = *(int*)((char*)result + 0x4c);
    return result;
}
