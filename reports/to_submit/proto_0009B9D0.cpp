// bin: proto
// va: 0x0009B9D0
// what: Works out how far the given value lies between a linked blend's start and end (capped at 1) and blends its two items by that amount.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;
extern "C" int __cdecl sub_0009B6F0(...);

extern "C" int __fastcall sub_0009B9D0(char* value, int unused, float x)
{
    int value2;
    int value3;
    float f;
    float f2;
    float f3;
    int result = *(int*)((char*)(int)value + 0x28);
    if (result != 0) {
        value2 = *(int*)result;
        if (value2 != 0) {
            value3 = *(int*)((char*)result + 4);
            if (value3 != 0) {
                f = x;
                if (f >= *(float*)((char*)result + 8)) {
                    f2 = (f - *(float*)((char*)result + 8)) / (*(float*)((char*)result + 0xc) - *(float*)((char*)result + 8));
                    f3 = DAT_0037CE50;
                    x = f3;
                    if (!(f2 > f3)) {
                        x = f2;
                    }
                    result = (int)sub_0009B6F0((unsigned int)*(int*)&x, (unsigned int)value2, (unsigned int)value3);
                }
            }
        }
    }
    return result;
}
