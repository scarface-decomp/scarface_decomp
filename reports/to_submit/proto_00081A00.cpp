// bin: proto
// va: 0x00081A00
// what: Removes an 8-byte entry from the object's list by shifting later entries down, clears a flag on the removed item and lowers a counter.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00081A00(char* value, int unused, int obj)
{
    int cursor;
    int ptr = *(int*)obj;
    if (ptr != 0) {
        *(int*)((char*)ptr + 0x17c) &= -33554433;
    }
    *(int*)((char*)(int)value + 0x23f4) -= 1;
    int value2 = *(int*)((char*)(int)value + 4);
    int result = obj + 8;
    if (result != value2) {
        cursor = result + -8;
        do {
            *(int*)cursor = *(int*)result;
            *(int*)((char*)cursor + 4) = *(int*)((char*)result + 4);
            result += 8;
            cursor += 8;
        } while (result != value2);
    }
    *(int*)((char*)(int)value + 4) += -8;
    return result;
}
