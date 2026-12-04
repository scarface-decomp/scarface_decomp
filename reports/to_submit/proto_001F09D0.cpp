// bin: proto
// va: 0x001F09D0
// what: Sets a global object's mode to 4 and stores the given object's value on it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004635E0;

extern "C" int __cdecl sub_001F09D0(int obj)
{
    int result = *(int*)((char*)obj + 8);
    int ptr = DAT_004635E0;
    *(int*)((char*)ptr + 0xc) = 4;
    *(int*)((char*)ptr + 0x18) = result;
    return result;
}
