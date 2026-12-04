// bin: xb
// va: 0x0007E8B0
// what: Returns true when the object's linked part finds the given value, false when there is no linked part.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0007e1b0 { int sub_0007E1B0(unsigned int); };

extern "C" bool __cdecl sub_0007E8B0(int obj, int value)
{
    bool result;
    int ptr = *(int*)((char*)obj + 0x18);
    if (ptr == 0) {
        result = false;
        return result;
    }
    int ptr2 = ptr + 40;
    int value2 = (int)((C_0007e1b0*)ptr2)->sub_0007E1B0((unsigned int)value);
    bool result2 = value2 != 0;
    return result2;
}
