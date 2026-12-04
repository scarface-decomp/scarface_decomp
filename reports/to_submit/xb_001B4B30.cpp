// bin: xb
// va: 0x001B4B30
// what: Resets the object: turns off several game systems, clears four pairs of flags, sets its index to -2 and its timer to zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048C1DC;
extern "C" void __cdecl sub_0001E6A0(...);
extern "C" void __cdecl sub_0002EA30(...);
extern "C" void __cdecl sub_0002EA60(...);
struct C_00192020 { void sub_00192020(unsigned int); };
struct C_001b3190 { void sub_001B3190(); };

extern "C" void __fastcall sub_001B4B30(char* value, int unused)
{
    ((C_00192020*)DAT_0048C1DC)->sub_00192020((unsigned int)-1);
    sub_0002EA30((unsigned int)0);
    sub_0002EA60((unsigned int)0);
    sub_0001E6A0((unsigned int)0);
    int cursor = (int)value + 120;
    int count = 4;
    do {
        *(unsigned char*)((char*)cursor + 1) = 0;
        *(unsigned char*)cursor = 0;
        cursor += 2;
        --count;
    } while (count != 0);
    *(int*)((char*)(int)value + 0x68) = -2;
    *(float*)((char*)(int)value + 0x70) = (float)0;
    ((C_001b3190*)(int)value)->sub_001B3190();
    return;
}
