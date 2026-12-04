// bin: xb
// va: 0x000E53E0
// what: Locomotion action: stops the character's movement, clears its animation state and resets several locomotion settings to zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000d8480 { void sub_000D8480(); };
struct C_000d8510 { void sub_000D8510(); };
struct C_000d8580 { int sub_000D8580(unsigned int); };
struct C_000d85e0 { void sub_000D85E0(unsigned int); };
struct C_00285150 { void sub_00285150(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000E53E0(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 0x10);
    int ptr2 = *(int*)((char*)ptr + 0xc);
    int ptr3 = 0;
    if (ptr2 != 0) {
        ptr3 = *(int*)((char*)ptr2 + 0x10);
    }
    ((C_000d8480*)ptr)->sub_000D8480();
    if (ptr3 != 0) {
        ((C_00285150*)ptr3)->sub_00285150((unsigned int)0, (unsigned int)0);
    }
    ((C_000d85e0*)*(int*)((char*)(int)value + 0x10))->sub_000D85E0((unsigned int)0);
    ((C_000d8510*)*(int*)((char*)(int)value + 0x10))->sub_000D8510();
    ((C_000d8580*)*(int*)((char*)(int)value + 0x10))->sub_000D8580((unsigned int)0);
    return;
}
