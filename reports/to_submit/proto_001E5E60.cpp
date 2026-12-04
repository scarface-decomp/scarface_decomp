// bin: proto
// va: 0x001E5E60
// what: When the given handle is set, increases a global nesting count and applies the handle's stored value with a helper.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00462EB4;
extern "C" int __cdecl sub_001E2FB0(...);

extern "C" int __cdecl sub_001E5E60(int obj)
{
    int result = obj;
    if (result != 0) {
        result = *(int*)result;
        if (result != 0) {
            ++DAT_00462EB4;
            result = (int)sub_001E2FB0((unsigned int)*(int*)((char*)result + 0x28), (unsigned int)1);
        }
    }
    return result;
}
