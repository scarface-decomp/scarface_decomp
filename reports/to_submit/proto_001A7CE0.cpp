// bin: proto
// va: 0x001A7CE0
// what: Returns true when any enabled entry in the gang spawn's two lists points to an object whose ready flag is set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001A7CE0(char* value, int unused)
{
    unsigned char flag;
    int index2;
    int cursor2;
    bool result = false;
    int index = 0;
    int cursor = (int)value + 124;
    do {
        flag = *(unsigned char*)((char*)(int)value + index + 133);
        if (flag != 0) {
            flag = *(unsigned char*)((char*)*(int*)cursor + 0x14);
            result = flag != 0;
            if (result != 0) {
                return result;
            }
        }
        ++index;
        cursor += 4;
    } while (index < 2);
    if (result == 0) {
        index2 = 0;
        cursor2 = (int)value + 144;
        do {
            flag = *(unsigned char*)((char*)(int)value + index2 + 148);
            if (flag != 0) {
                flag = *(unsigned char*)((char*)*(int*)cursor2 + 0x14);
                result = flag != 0;
                if (result != 0) {
                    break;
                }
            }
            ++index2;
            cursor2 += 4;
        } while (index2 < 1);
    }
    return result;
}
