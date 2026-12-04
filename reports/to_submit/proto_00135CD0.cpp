// bin: proto
// va: 0x00135CD0
// what: Returns 1 when all three floats of a vector are finite and inside a fixed range, otherwise 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CFC0[];
extern "C" unsigned char DAT_00391020[];

extern "C" int __cdecl sub_00135CD0(int obj)
{
    int ptr;
    float f;
    int value;
    int value2;
    float f2;
    float f3;
    float f4;
    int value3;
    int value4;
    float f5;
    int value5;
    int value6;
    int result;
    int result2;
    ptr = obj;
    f = *(float*)ptr;
    *(float*)&obj = f;
    value = obj;
    value2 = value & 2139095040;
    if (value2 != 2139095040) {
        f2 = *(float*)DAT_0037CFC0;
        if (!(f2 > f)) {
            f3 = *(float*)DAT_00391020;
            if (!(f > f3)) {
                f4 = *(float*)((char*)ptr + 4);
                *(float*)&obj = f4;
                value3 = obj;
                value4 = value3 & 2139095040;
                if (value4 != 2139095040) {
                    if (!(f2 > f4)) {
                        if (!(f4 > f3)) {
                            f5 = *(float*)((char*)ptr + 8);
                            *(float*)&obj = f5;
                            value5 = obj;
                            value6 = value5 & 2139095040;
                            if (value6 != 2139095040) {
                                if (!(f2 > f5)) {
                                    if (!(f5 > f3)) {
                                        result = 1;
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    result2 = 0;
    return result2;
}
