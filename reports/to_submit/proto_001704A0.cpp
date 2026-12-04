// bin: proto
// va: 0x001704A0
// what: Sets the current position of a list to the given index when it is in range, then refreshes it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0016fe90 { int sub_0016FE90(); };

extern "C" int __fastcall sub_001704A0(char* value, int unused, int value2)
{
    int result = value2;
    if (result >= 0) {
        if (result <= *(int*)((char*)(int)value + 8)) {
            *(int*)((char*)(int)value + 0x10) = result;
            result = (int)((C_0016fe90*)(int)value)->sub_0016FE90();
        }
    }
    return result;
}
