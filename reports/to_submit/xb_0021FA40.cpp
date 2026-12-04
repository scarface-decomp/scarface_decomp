// bin: xb
// va: 0x0021FA40
// what: Sets the float for every entry in a global list whose ID equals the given one, returning true when any matched.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00491524;

extern "C" bool __cdecl sub_0021FA40(int value, float x)
{
    int value2 = DAT_00491524;
    bool result = false;
    int index = 0;
    if (value2 > 0) {
        do {
            if (*(int*)((char*)(index * 4) + 0x491438) == value) {
                *(float*)((char*)(index * 4) + 0x4913f8) = x;
                result = true;
            }
            ++index;
        } while (index < value2);
    }
    return result;
}
