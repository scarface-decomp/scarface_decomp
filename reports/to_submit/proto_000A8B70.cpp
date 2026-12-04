// bin: proto
// va: 0x000A8B70
// what: Advances the object's timer by the given time, updates a linked item, and marks it finished and stops when the timer passes a set length.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE60;
struct C_0009f590 { void sub_0009F590(unsigned int, unsigned int); };
struct C_000a87a0 { int sub_000A87A0(unsigned int); };
struct C_000abae0 { void sub_000ABAE0(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000A8B70(char* value, int unused, int value2)
{
    int ptr3;
    int value3;
    float f;
    int ptr = (int)value + 16;
    ((C_000abae0*)ptr)->sub_000ABAE0((unsigned int)value2, (unsigned int)1);
    int ptr2 = *(int*)((char*)(int)value + 8);
    if (ptr2 != 0) {
        ptr3 = *(int*)((char*)ptr2 + 0x24);
        if (ptr3 != 0) {
            value3 = *(int*)ptr3;
            if (value3 >= 0) {
                ((C_0009f590*)*(int*)((char*)(int)value + 0xc))->sub_0009F590((unsigned int)value3, (unsigned int)value2);
            }
        }
    }
    int result = *(int*)((char*)(int)value + 8);
    if (result != 0) {
        result = *(int*)((char*)result + 0x1c);
        if (result != 0) {
            f = *(float*)((char*)result + 0x18);
            if (f > DAT_0037CE60) {
                if (f >= *(float*)ptr) {
                    *(unsigned char*)((char*)(int)value + 0x98) |= (unsigned char)2;
                    result = (int)((C_000a87a0*)(int)value)->sub_000A87A0((unsigned int)0);
                }
            }
        }
    }
    return result;
}
