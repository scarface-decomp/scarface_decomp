// bin: proto
// va: 0x00253CC0
// what: Updates the ocean renderer with the two given objects and advances its two animation frame counters, wrapping at 30.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00253670 { void sub_00253670(unsigned int, unsigned int); };
struct C_002537a0 { void sub_002537A0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00253CC0(char* value, int unused, int value2, int value3, int unused2)
{
    int value4;
    int value5;
    if (value2 != 0) {
        if (value3 != 0) {
            ((C_00253670*)(int)value)->sub_00253670((unsigned int)value2, (unsigned int)value3);
            ((C_002537a0*)(int)value)->sub_002537A0((unsigned int)value2, (unsigned int)value3);
            value4 = (*(int*)((char*)(int)value + 0x218) + 1) % 30;
            value5 = *(int*)((char*)(int)value + 0x21c) + 1;
            *(int*)((char*)(int)value + 0x218) = value4;
            *(int*)((char*)(int)value + 0x21c) = value5 % 30;
        }
    }
    return;
}
