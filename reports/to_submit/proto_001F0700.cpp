// bin: proto
// va: 0x001F0700
// what: Sends the object's stored value with code 8 to a global handler when it is set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045E044;
struct C_0016d670 { int sub_0016D670(unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_001F0700(int obj)
{
    int result = *(int*)((char*)obj + 8);
    if (result != 0) {
        result = (int)((C_0016d670*)DAT_0045E044)->sub_0016D670((unsigned int)8, (unsigned int)result, (unsigned int)0);
    }
    return result;
}
