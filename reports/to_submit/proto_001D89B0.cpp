// bin: proto
// va: 0x001D89B0
// what: Runs the base vehicle step in a scoped heap, sets up the wheel physics, and caches a value read from the vehicle's model.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
struct C_00094f00 { int sub_00094F00(); };
struct C_00099a60 { void sub_00099A60(unsigned int, unsigned int); };
struct C_000b3cc0 { double sub_000B3CC0(unsigned int); };
struct C_001df450 { void sub_001DF450(); };

extern "C" void __fastcall sub_001D89B0(char* value, int unused)
{
    int value2;
    ((C_00024ab0*)(int)&value2)->sub_00024AB0((unsigned int)13);
    ((C_001df450*)(int)value)->sub_001DF450();
    int value3 = (int)value + 72;
    int ptr = (int)value + 1628;
    int ptr2 = (int)value + 1596;
    ((C_00099a60*)ptr2)->sub_00099A60((unsigned int)ptr, (unsigned int)value3);
    int ptr3 = ptr;
    *(int*)((char*)(int)value + 0x40) = ptr2;
    int ptr4 = (int)((C_00094f00*)ptr3)->sub_00094F00();
    if (ptr4 != 0) {
        *(float*)((char*)(int)value + 0x67c) = (float)(double)((C_000b3cc0*)(ptr4 + 264))->sub_000B3CC0((unsigned int)*(int*)((char*)(int)value + 0x1e8));
    }
    ((C_00024ad0*)(int)&value2)->sub_00024AD0();
    return;
}
