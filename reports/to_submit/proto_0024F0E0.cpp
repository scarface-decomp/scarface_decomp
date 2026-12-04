// bin: proto
// va: 0x0024F0E0
// what: Sets one byte flag in the object's flag array to the given value when the index is in range.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0024F0E0(char* value, int unused, int obj, int value2)
{
    if (obj < *(int*)((char*)(int)value + 0x1c)) {
        if (obj >= 0) {
            *(unsigned char*)((char*)obj + *(int*)((char*)(int)value + 0x10)) = (unsigned char)value2;
        }
    }
    return obj;
}
