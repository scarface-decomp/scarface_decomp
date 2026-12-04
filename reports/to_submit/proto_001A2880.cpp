// bin: proto
// va: 0x001A2880
// what: Returns true when any of the object's three enabled slots points to an object whose ready flag is set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001A2880(char* value, int unused)
{
    unsigned char flag;
    bool result = false;
    int index = 0;
    int cursor = (int)value + 128;
    do {
        flag = *(unsigned char*)((char*)(int)value + index + 140);
        if (flag != 0) {
            flag = *(unsigned char*)((char*)*(int*)cursor + 0x14);
            result = flag != 0;
            if (result != 0) {
                break;
            }
        }
        ++index;
        cursor += 4;
    } while (index < 3);
    return result;
}
