// bin: xb
// va: 0x0021C3F0
// what: Runs the base handler for the given object and sets a flag when that object is the one the van keeps a handle to.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_00218a50 { int sub_00218A50(unsigned int); };

extern "C" void __fastcall sub_0021C3F0(char* value, int unused, int value2)
{
    int value3 = (int)((C_00218a50*)(int)value)->sub_00218A50((unsigned int)value2);
    if (value2 != 0) {
        value3 = (int)sub_0002AC90((unsigned int)*(int*)((char*)(int)value + 0x104));
        if (value2 == value3) {
            *(unsigned char*)((char*)(int)value + 0x10d) = 1;
        }
    }
    return;
}
