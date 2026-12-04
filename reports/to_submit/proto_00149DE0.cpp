// bin: proto
// va: 0x00149DE0
// what: Stores the value at +0x10 of the given object at +0x170, when the object exists.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00149DE0(char* value, int unused, int obj)
{
    int result = obj;
    if (result != 0) {
        result = *(int*)((char*)result + 0x10);
        *(int*)((char*)(int)value + 0x170) = result;
    }
    return result;
}
