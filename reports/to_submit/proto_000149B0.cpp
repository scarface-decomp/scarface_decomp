// bin: proto
// va: 0x000149B0
// what: Returns the index of the global list entry whose key matches the given value, searching from the end, or -1 when none does.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00440AF4[];
struct C_0008e380 { int sub_0008E380(); };
extern "C" int __cdecl sub_00200280(...);

extern "C" int __cdecl sub_000149B0(int value)
{
    int ptr2;
    int value2 = (int)sub_00200280((unsigned int)value);
    int ptr = *(int*)DAT_00440AF4;
    int value3 = value2;
    int result = (short)(int)((C_0008e380*)ptr)->sub_0008E380();
    if (result != 0) {
        ptr2 = *(int*)*(int*)DAT_00440AF4;
        do {
            result = result - 1;
            if (*(int*)((char*)*(int*)((char*)ptr2 + (short)result * 4) + 0x5c) == value3) {
                return result;
            }
        } while (result != 0);
    }
    result = result | -1;
    return result;
}
