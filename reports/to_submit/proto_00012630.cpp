// bin: proto
// va: 0x00012630
// what: Returns one flag bit from the object's data, or false when there is no object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_00012630(int obj)
{
    bool result;
    if (obj == 0) {
        result = false;
        return result;
    }
    int ptr = *(int*)obj;
    unsigned char flag = *(unsigned char*)((char*)ptr + 0x22);
    unsigned char flag2 = (unsigned char)(flag >> 6);
    unsigned char flag3 = (unsigned char)(flag2 & 1);
    return (bool)flag3;
}
