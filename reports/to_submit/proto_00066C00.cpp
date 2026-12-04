// bin: proto
// va: 0x00066C00
// what: Returns the position of the second string inside the first, or -1 when it is not found.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002C9620(...);

extern "C" int __cdecl sub_00066C00(int unused, int unused2, int obj)
{
    int value = (int)sub_002C9620((unsigned int)*(int*)((char*)obj + 4), (unsigned int)*(int*)((char*)obj + 8));
    if (value == 0) {
        return -1;
    }
    return value - *(int*)((char*)obj + 4);
}
