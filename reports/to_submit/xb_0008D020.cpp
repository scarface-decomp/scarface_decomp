// bin: xb
// va: 0x0008D020
// what: Updates a number that rises while fewer than 80 items are active and falls otherwise, counting how long it stays low.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D850[];
extern "C" unsigned char DAT_0039D854[];
extern "C" unsigned char DAT_003A4038[];
extern "C" unsigned char DAT_003A4040[];
struct C_0006f990 { int sub_0006F990(); };
struct C_0008c000 { int sub_0008C000(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0008D020(char* value, int unused, int obj, int value2)
{
    int ptr;
    int value3;
    float f;
    float f2;
    float f3;
    if (*(int*)((char*)(int)value + 0x2518) < 80) {
        ptr = (int)((C_0006f990*)(int)value)->sub_0006F990();
        if ((unsigned char)ptr != 0) {
            ptr = obj;
            *(int*)((char*)(int)value + 0x25cc) = 0;
            value3 = *(int*)((char*)ptr + 0x10) & 134217728;
            if (value3 == 0) {
                ptr = (int)((C_0008c000*)(int)value)->sub_0008C000((unsigned int)ptr, (unsigned int)value2);
            }
            f = *(float*)DAT_003A4038;
            if (!(f > *(float*)((char*)(int)value + 0x250c))) {
                return;
            }
            f2 = *(float*)((char*)(int)value + 0x250c);
            f3 = f2 + *(float*)DAT_0039D850;
            *(float*)((char*)(int)value + 0x250c) = f3;
            return;
        }
    }
    float f4 = *(float*)DAT_003A4040;
    if (f4 > *(float*)((char*)(int)value + 0x250c)) {
        *(int*)((char*)(int)value + 0x25cc) += 1;
    } else {
        *(int*)((char*)(int)value + 0x25cc) = 0;
    }
    float f5 = *(float*)((char*)(int)value + 0x250c);
    float f6 = f5 - *(float*)DAT_0039D854;
    *(float*)((char*)(int)value + 0x250c) = f6;
    if ((float)0 > f6) {
        *(float*)((char*)(int)value + 0x250c) = (float)0;
    }
    return;
}
