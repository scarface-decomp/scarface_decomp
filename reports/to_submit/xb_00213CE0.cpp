// bin: xb
// va: 0x00213CE0
// what: Runs the base vehicle setup in a temporary heap, then sets up its wheel data and stores a value read from its physics object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };
struct C_000a0cf0 { int sub_000A0CF0(); };
struct C_000a58c0 { void sub_000A58C0(unsigned int, unsigned int); };
struct C_000c1730 { double sub_000C1730(unsigned int); };
struct C_0021aa40 { void sub_0021AA40(); };

extern "C" void __fastcall sub_00213CE0(char* value, int unused)
{
    int value2;
    ((C_00026ec0*)(int)&value2)->sub_00026EC0((unsigned int)13);
    ((C_0021aa40*)(int)value)->sub_0021AA40();
    int value3 = (int)value + 72;
    int ptr = (int)value + 1660;
    int ptr2 = (int)value + 1628;
    ((C_000a58c0*)ptr2)->sub_000A58C0((unsigned int)ptr, (unsigned int)value3);
    int ptr3 = ptr;
    *(int*)((char*)(int)value + 0x40) = ptr2;
    int ptr4 = (int)((C_000a0cf0*)ptr3)->sub_000A0CF0();
    if (ptr4 != 0) {
        *(float*)((char*)(int)value + 0x69c) = (float)(double)((C_000c1730*)(ptr4 + 264))->sub_000C1730((unsigned int)*(int*)((char*)(int)value + 0x20c));
    }
    ((C_00026ee0*)(int)&value2)->sub_00026EE0();
    return;
}
