// bin: proto
// va: 0x001DFE40
// what: Adds a value from the given object to a running total, first clearing the total when asked.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001DFE40(char* value, int unused, int obj, int value2)
{
    if ((unsigned char)value2 != 0) {
        *(float*)((char*)(int)value + 0x104) = (float)0;
    }
    *(float*)((char*)(int)value + 0x104) = *(float*)((char*)obj + 0xc) + *(float*)((char*)(int)value + 0x104);
    return obj;
}
