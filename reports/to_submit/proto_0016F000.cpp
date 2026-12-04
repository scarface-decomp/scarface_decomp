// bin: proto
// va: 0x0016F000
// what: Removes the entry at the given position from a list of pointers by moving the later ones down one place.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0016F000(char* value, int unused, int obj)
{
    int ptr;
    int value2 = *(int*)((char*)(int)value + 4);
    int result = obj + 4;
    if (result != value2) {
        ptr = obj - result;
        do {
            *(int*)((char*)ptr + result) = *(int*)result;
            result += 4;
        } while (result != value2);
    }
    *(int*)((char*)(int)value + 4) += -4;
    return result;
}
