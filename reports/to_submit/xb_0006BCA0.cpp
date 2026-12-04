// bin: xb
// va: 0x0006BCA0
// what: Returns the position of a number in a linked list, adding it to the end when it is not there yet.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004795AC;
struct C_000745f0 { int sub_000745F0(unsigned int); };

extern "C" int __fastcall sub_0006BCA0(char* value, int unused, float x)
{
    int ptr = *(int*)((char*)(int)value + 4);
    int ptr2 = (int)value + 4;
    int result = 0;
    if (ptr != 0) {
        do {
            if (x == *(float*)ptr) {
                return result;
            }
            ptr2 = ptr + 4;
            ptr = *(int*)ptr2;
            ++result;
        } while (ptr != 0);
    }
    int ptr3 = (int)((C_000745f0*)DAT_004795AC)->sub_000745F0((unsigned int)8);
    *(float*)ptr3 = x;
    *(int*)((char*)ptr3 + 4) = 0;
    *(int*)(int)value += 1;
    *(int*)ptr2 = ptr3;
    return *(int*)(int)value - 1;
}
