// bin: proto
// va: 0x001D96C0
// what: Runs the base vehicle handler, refreshes a cached value from the model and calls three more update steps with the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00094f00 { int sub_00094F00(); };
struct C_000b3cc0 { double sub_000B3CC0(unsigned int); };
struct C_000b4ec0 { int sub_000B4EC0(unsigned int); };
struct C_001d9200 { void sub_001D9200(); };
struct C_001d94d0 { void sub_001D94D0(unsigned int); };
struct C_001df0f0 { void sub_001DF0F0(unsigned int); };

extern "C" void __fastcall sub_001D96C0(char* value, int unused, int value2)
{
    ((C_001df0f0*)(int)value)->sub_001DF0F0((unsigned int)value2);
    int ptr = (int)value + 1628;
    int ptr2 = (int)((C_00094f00*)ptr)->sub_00094F00();
    if (ptr2 != 0) {
        *(float*)((char*)(int)value + 0x67c) = (float)(double)((C_000b3cc0*)(ptr2 + 264))->sub_000B3CC0((unsigned int)*(int*)((char*)(int)value + 0x1e8));
    }
    ((C_001d9200*)(int)value)->sub_001D9200();
    ((C_001d94d0*)(int)value)->sub_001D94D0((unsigned int)value2);
    ((C_000b4ec0*)ptr)->sub_000B4EC0((unsigned int)value2);
    return;
}
