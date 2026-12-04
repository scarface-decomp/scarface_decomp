// bin: proto
// va: 0x001B0D70
// what: Returns an entry from a global table chosen by the object's type byte.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_001B0D70(int obj)
{
    return *(int*)((char*)(*((char*)obj + 0x7a) * 4) + 0x417574);
}
