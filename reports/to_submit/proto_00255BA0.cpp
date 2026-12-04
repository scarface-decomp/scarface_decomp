// bin: proto
// va: 0x00255BA0
// what: Copies one byte, picked from the first object by an offset found in the second object's data, into the third object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00255BA0(int unused, int obj, int obj2, int obj3)
{
    *(unsigned char*)((char*)obj3 + 0x25) = *(unsigned char*)((char*)obj + *(int*)((char*)*(int*)((char*)obj2 + 0x1b4) + 0x2c));
    return obj;
}
