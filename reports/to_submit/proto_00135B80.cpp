// bin: proto
// va: 0x00135B80
// what: Stores three values from the given record into one of two 16-byte slots, when the index is 0 or 1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00135B80(char* value, int unused, int obj, int obj2)
{
    int result = obj;
    if (result >= 0) {
        if (result <= 1) {
            *(int*)((char*)((result + 9) << 4) + (int)value) = *(int*)((char*)obj2 + 4);
            result = (result << 4) + (int)value;
            *(int*)((char*)result + 0x94) = *(int*)((char*)obj2 + 8);
            *(int*)((char*)result + 0x98) = *(int*)((char*)obj2 + 0xc);
        }
    }
    return result;
}
