// bin: xb
// va: 0x00224490
// what: Checks the given entry's three slots, returning false for an unused or out-of-range entry or when a lookup for an empty slot succeeds.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0002f780 { int sub_0002F780(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0002fb30 { int sub_0002FB30(unsigned int, unsigned int); };

extern "C" bool __cdecl sub_00224490(int obj, int value)
{
    int ptr2;
    int value4;
    int value5;
    int value6;
    int value7;
    int value8;
    int ptr3;
    int ptr = obj;
    int value2 = *(unsigned short*)((char*)*(int*)((char*)ptr + 0x1c) + (unsigned short)value * 4 + 2);
    if ((value2 & 32512) == 32512) {
        return (bool)false;
    }
    int value3 = (int)((unsigned int)value2 >> 8) & 127;
    if ((unsigned int)value3 >= (unsigned int)(int)*(unsigned short*)((char*)ptr + 0x2c)) {
        return (bool)false;
    }
    bool result = false;
    int index = 0;
    do {
        ptr2 = (int)((C_0002fb30*)ptr)->sub_0002FB30((unsigned int)value, (unsigned int)index);
        obj = ptr2;
        if ((unsigned short)ptr2 == 65535) {
            value4 = (int)&value5;
            value6 = (int)&obj;
            value7 = (int)&value8;
            ptr3 = ptr;
            result = true;
            ptr2 = (int)((C_0002f780*)ptr3)->sub_0002F780((unsigned int)value3, (unsigned int)index, (unsigned int)value7, (unsigned int)value6, (unsigned int)value4);
            if ((unsigned char)ptr2 != 0) {
                return (bool)false;
            }
        }
        ++index;
    } while (index < 3);
    return result;
}
