// bin: xb
// va: 0x000B6160
// what: Works out a bone's world matrix by combining it with a linked object's matrix, returning true when everything needed exists.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002439b0 { int sub_002439B0(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_000B6160(char* value, int unused, int obj)
{
    int value3;
    int ptr;
    int value2 = *(int*)((char*)(int)value + 0x44);
    bool result = false;
    if (value2 != 0) {
        value3 = *(int*)((char*)(int)value + 0x10);
        if (value3 >= 0) {
            ptr = *(int*)((char*)(int)value + 0xc);
            if (ptr != 0) {
                ((C_002439b0*)obj)->sub_002439B0((unsigned int)((value3 << 6) + *(int*)((char*)ptr + 0x10)), (unsigned int)(value2 + 52));
                result = true;
            }
        }
    }
    return result;
}
