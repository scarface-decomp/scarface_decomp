// bin: proto
// va: 0x000C6830
// what: Updates the given controller with two values, first resetting it when a flag is set, and writes its resulting float out.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ca710 { int sub_000CA710(); };
struct C_000ca720 { double sub_000CA720(); };
struct C_000ca8c0 { void sub_000CA8C0(unsigned int, unsigned int, unsigned int); };
struct C_000cad80 { void sub_000CAD80(unsigned int, unsigned int); };
struct C_002252e0 { double sub_002252E0(); };

extern "C" int __fastcall sub_000C6830(char* value, int unused, int value2, float x, int value3, int obj)
{
    unsigned char flag = (unsigned char)(*(unsigned char*)((char*)(int)value + 0x237) & 16);
    int ptr = *(int*)&x;
    if (flag != 0) {
        if ((unsigned char)(int)((C_000ca710*)ptr)->sub_000CA710() != 0) {
            x = (float)(double)((C_000ca720*)ptr)->sub_000CA720();
            ((C_000ca8c0*)ptr)->sub_000CA8C0((unsigned int)1, (unsigned int)*(int*)&x, (unsigned int)-1082130432);
        }
    }
    ((C_000cad80*)ptr)->sub_000CAD80((unsigned int)value2, (unsigned int)value3);
    *(float*)obj = (float)(double)((C_002252e0*)ptr)->sub_002252E0();
    return obj;
}
