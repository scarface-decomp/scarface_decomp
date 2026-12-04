// bin: proto
// va: 0x00192660
// what: Fills in the ocean's height at a given point (zero when it has no surface) and an upward-pointing normal vector.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;
struct C_0021a100 { double sub_0021A100(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_00192660(char* value, int unused, int value2, int value3, int obj, int obj2)
{
    double f;
    float f2;
    int ptr = *(int*)((char*)(int)value + 0xa8);
    if (ptr != 0) {
        f = (double)((C_0021a100*)ptr)->sub_0021A100((unsigned int)value2, (unsigned int)value3, (unsigned int)16);
        f2 = (float)0;
        *(float*)obj = (float)f;
    } else {
        f2 = (float)0;
        *(float*)obj = f2;
    }
    float f3 = DAT_0037CE50;
    *(float*)obj2 = f2;
    *(float*)((char*)obj2 + 4) = f3;
    *(float*)((char*)obj2 + 8) = f2;
    return obj2;
}
