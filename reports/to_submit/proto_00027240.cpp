// bin: proto
// va: 0x00027240
// what: Returns the child at the given index in the object's list, or null when the index is out of range.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008e380 { int sub_0008E380(); };

extern "C" int __fastcall sub_00027240(char* value, int unused, int value2)
{
    int ptr = (int)value + 48;
    int value3 = (short)(int)((C_0008e380*)ptr)->sub_0008E380();
    if (value2 >= 0) {
        if (value2 < value3) {
            return *(int*)((char*)*(int*)ptr + (short)value2 * 4);
        }
    }
    return 0;
}
