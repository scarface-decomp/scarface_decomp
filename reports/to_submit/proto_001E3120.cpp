// bin: proto
// va: 0x001E3120
// what: Sets a float for every entry in a global list that matches the given id; returns whether any matched.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004626BC;

extern "C" bool __cdecl sub_001E3120(int value, float x)
{
    int value2 = DAT_004626BC;
    bool result = false;
    int index = 0;
    if (value2 > 0) {
        do {
            if (*(int*)((char*)(index * 4) + 0x4625d0) == value) {
                *(float*)((char*)(index * 4) + 0x462590) = x;
                result = true;
            }
            ++index;
        } while (index < value2);
    }
    return result;
}
