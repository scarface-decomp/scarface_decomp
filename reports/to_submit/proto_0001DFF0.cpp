// bin: proto
// va: 0x0001DFF0
// what: Returns true when the object's flag is set and its stored value equals the given one.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0001DFF0(char* value, int unused, int value2)
{
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x1b);
    bool result = true;
    if (flag == result) {
        if (value2 == *(int*)((char*)(int)value + 0x1c)) {
            return result;
        }
    }
    result = false;
    return result;
}
