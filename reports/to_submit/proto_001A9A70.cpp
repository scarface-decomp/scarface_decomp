// bin: proto
// va: 0x001A9A70
// what: Builds a key from a non-empty name string and passes it to one of the object's methods.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0008EE60(...);
struct C_001a8c20 { int sub_001A8C20(unsigned int); };

extern "C" int __cdecl sub_001A9A70(int obj, int obj2)
{
    int v_l12[3];
    int result = obj2;
    if (result != 0) {
        if (*(unsigned char*)result != 0) {
            result = (int)((C_001a8c20*)obj)->sub_001A8C20((unsigned int)(int)sub_0008EE60((unsigned int)(int)&v_l12, (unsigned int)result));
        }
    }
    return result;
}
