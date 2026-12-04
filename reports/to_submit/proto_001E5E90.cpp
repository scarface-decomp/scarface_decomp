// bin: proto
// va: 0x001E5E90
// what: When the given handle is set, decreases a global nesting count and, when it reaches zero, calls a helper with 1.0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00462EB4;
extern "C" int __cdecl sub_001E2FB0(...);

extern "C" int __cdecl sub_001E5E90(int obj)
{
    int result = obj;
    if (result != 0) {
        if (*(int*)result != 0) {
            --DAT_00462EB4;
            if (DAT_00462EB4 == 0) {
                result = (int)sub_001E2FB0((unsigned int)1065353216, (unsigned int)0);
            }
        }
    }
    return result;
}
