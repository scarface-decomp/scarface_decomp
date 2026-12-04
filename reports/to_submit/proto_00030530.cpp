// bin: proto
// va: 0x00030530
// what: Releases the object's buffer the way its kind needs, clears its sizes and sets its state to 3 or 0 according to the given flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00025160(...);
struct C_00030220 { void sub_00030220(); };
struct C_000302a0 { void sub_000302A0(); };

extern "C" int __fastcall sub_00030530(char* value, int unused, int value2)
{
    int value3 = (*(int*)((char*)(int)value + 0x1c) << 29) >> 29;
    if (value3 == 1) {
        ((C_00030220*)(int)value)->sub_00030220();
    } else if (value3 == 2) {
        ((C_000302a0*)(int)value)->sub_000302A0();
    }
    sub_00025160((unsigned int)*(int*)((char*)(int)value + 4));
    *(int*)((char*)(int)value + 4) = 0;
    *(unsigned short*)((char*)(int)value + 0xc) = 0;
    *(unsigned short*)((char*)(int)value + 0xe) = 0;
    *(unsigned short*)((char*)(int)value + 0x12) = 0;
    *(int*)((char*)(int)value + 0x18) = (unsigned char)value2 != 0 ? 3 : 0;
    return 0;
}
