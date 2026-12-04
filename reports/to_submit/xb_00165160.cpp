// bin: xb
// va: 0x00165160
// what: Sets up an object: two empty strings, cleared counters and a cleared helper and timer.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ca1e0 { void sub_000CA1E0(); };
struct C_000d7820 { void sub_000D7820(); };
struct C_00120430 { void sub_00120430(unsigned int); };
struct C_001206d0 { void sub_001206D0(unsigned int); };
struct C_002ce320 { void sub_002CE320(); };

extern "C" int __fastcall sub_00165160(char* value, int unused)
{
    ((C_000d7820*)(int)value)->sub_000D7820();
    int ptr = (int)value + 4;
    ((C_002ce320*)ptr)->sub_002CE320();
    int ptr2 = ptr + 16;
    *(int*)((char*)ptr + 0xc) = 0;
    ((C_002ce320*)ptr2)->sub_002CE320();
    *(int*)((char*)ptr + 0x1c) = 0;
    *(int*)((char*)ptr + 0x20) = 0;
    *(int*)((char*)ptr + 0x24) = 0;
    *(int*)((char*)ptr + 0x28) = 0;
    int ptr3 = (int)value + 48;
    ((C_00120430*)ptr3)->sub_00120430((unsigned int)0);
    ((C_001206d0*)ptr3)->sub_001206D0((unsigned int)0);
    *(int*)((char*)(int)value + 0x34) = 0;
    ((C_000ca1e0*)(int)value)->sub_000CA1E0();
    return (int)value;
}
