// bin: proto
// va: 0x001035B0
// what: Allocates another kind of 16-byte AI action, builds it from the owner's character and the given value, and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);
struct C_00105ff0 { int sub_00105FF0(unsigned int, unsigned int); };

extern "C" int __fastcall sub_001035B0(char* value, int unused, int value2)
{
    int value3;
    int ptr = (int)sub_00025120((unsigned int)16);
    if (ptr != 0) {
        value3 = *(int*)(int)value;
        return (int)((C_00105ff0*)ptr)->sub_00105FF0((unsigned int)value3, (unsigned int)value2);
    }
    return 0;
}
