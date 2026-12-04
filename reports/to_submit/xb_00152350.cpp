// bin: xb
// va: 0x00152350
// what: Stores three values of the given record into the first or second slot of the object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00152350(char* value, int unused, int obj, int obj2)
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
