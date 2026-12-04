// bin: proto
// va: 0x002964B0
// what: Stores an optional first vector, an optional second vector and one more value in the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002964B0(char* value, int unused, int obj, int obj2, int value2)
{
    int result;
    if (obj != 0) {
        *(int*)((char*)(int)value + 0x74) = *(int*)obj;
        *(int*)((char*)(int)value + 0x78) = *(int*)((char*)obj + 4);
        *(int*)((char*)(int)value + 0x7c) = *(int*)((char*)obj + 8);
    }
    if (obj2 != 0) {
        *(int*)((char*)(int)value + 0x80) = *(int*)obj2;
        *(int*)((char*)(int)value + 0x84) = *(int*)((char*)obj2 + 4);
        result = *(int*)((char*)obj2 + 8);
        *(int*)((char*)(int)value + 0x88) = result;
        *(int*)((char*)(int)value + 0x8c) = value2;
        return result;
    }
    *(int*)((char*)(int)value + 0x8c) = value2;
    return value2;
}
