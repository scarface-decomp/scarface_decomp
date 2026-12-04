// bin: proto
// va: 0x000A9C00
// what: Checks whether the given value lies inside a linked range; when that changes, stores the new state and resets a timer field.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE60;
struct C_000a9310 { int sub_000A9310(unsigned int); };

extern "C" int __fastcall sub_000A9C00(char* value, int unused, float x)
{
    float f;
    unsigned char flag;
    float f2;
    int result = *(int*)(int)value;
    if (result != 0) {
        result = *(int*)((char*)result + 0xc);
        if (result != 0) {
            f = *(float*)((char*)result + 4);
            do {
                if (f >= x) {
                    if (x >= *(float*)result) {
                        flag = 1;
                        break;
                    }
                }
                flag = 0;
            } while (0);
            if (*(unsigned char*)((char*)(int)value + 0x40) != flag) {
                if (flag == 0) {
                    result = (int)((C_000a9310*)((int)value + 4))->sub_000A9310((unsigned int)0);
                }
                f2 = (float)0;
                *(unsigned char*)((char*)(int)value + 0x40) = flag;
                if (flag == 0) {
                    f2 = DAT_0037CE60;
                }
                *(float*)((char*)(int)value + 0x3c) = f2;
            }
        }
    }
    return result;
}
