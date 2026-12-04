// bin: proto
// va: 0x0002CAE0
// what: Looks up the given entry's link on the given side, writing its target id and two small fields; returns false when neither side matches.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0002CAE0(char* value, int unused, int value2, int value3, int obj, int obj2, int obj3)
{
    int ptr = *(int*)((char*)(int)value + 0x30) + (value2 << 3);
    int value4 = *(unsigned char*)((char*)ptr + 6);
    if (((int)((unsigned int)value4 >> 4) & 3) == value3) {
        *(unsigned short*)obj2 = *(unsigned short*)((char*)ptr + 2);
        *(int*)obj3 = *(unsigned char*)((char*)ptr + 7) & 3;
        *(int*)obj = *(unsigned char*)((char*)ptr + 6) & 3;
        return (bool)true;
    }
    if ((int)((unsigned int)value4 >> 6) == value3) {
        *(unsigned short*)obj2 = *(unsigned short*)((char*)ptr + 4);
        *(int*)obj3 = (int)((unsigned int)(int)*(unsigned char*)((char*)ptr + 7) >> 2) & 3;
        *(int*)obj = (int)((unsigned int)(int)*(unsigned char*)((char*)ptr + 6) >> 2) & 3;
        return (bool)true;
    }
    return (bool)false;
}
