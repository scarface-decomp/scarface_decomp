// bin: proto
// va: 0x000BE490
// what: When idle and linked, resets the object's timer and flag, starts the linked item, sets the state to 1 and applies default settings.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000bdcb0 { void sub_000BDCB0(unsigned int); };
struct C_000be2b0 { void sub_000BE2B0(); };
struct C_000be360 { int sub_000BE360(unsigned int); };
struct C_000d8e50 { int sub_000D8E50(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000BE490(char* value, int unused)
{
    int v_l40[10];
    int value2;
    int ptr;
    if (*(int*)(int)value == 0) {
        value2 = *(int*)((char*)(int)value + 4);
        if (value2 != 0) {
            *(unsigned char*)((char*)(int)value + 0x24) = 0;
            *(float*)((char*)(int)value + 0x10) = (float)0;
            ((C_000be2b0*)(int)value)->sub_000BE2B0();
            ((C_000bdcb0*)*(int*)((char*)(int)value + 4))->sub_000BDCB0((unsigned int)*(int*)((char*)(int)value + 0x20));
            ptr = (int)&v_l40;
            *(int*)(int)value = 1;
            value2 = (int)((C_000be360*)(int)value)->sub_000BE360((unsigned int)(int)((C_000d8e50*)ptr)->sub_000D8E50((unsigned int)0, (unsigned int)1065353216));
        }
    }
    return;
}
