// bin: proto
// va: 0x001EC4E0
// what: Sets a mode on a global object, calling a helper when the flag is set, stores the given value on it and sends event 64 to the game.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
extern "C" unsigned char DAT_00462F96;
extern "C" int DAT_00462F98;
struct C_000d7d80 { int sub_000D7D80(unsigned int); };
extern "C" void __cdecl sub_001ECC00(...);

extern "C" void __stdcall sub_001EC4E0(int value, int value2)
{
    if ((unsigned char)value2 != 0) {
        sub_001ECC00((unsigned int)1);
    } else {
        *(int*)((char*)DAT_00462F98 + 0xc) = DAT_00462F96 != 0 ? 3 : 0;
    }
    *(int*)((char*)DAT_00462F98 + 8) = value;
    ((C_000d7d80*)DAT_0045A0EC)->sub_000D7D80((unsigned int)64);
    return;
}
