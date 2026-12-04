// bin: xb
// va: 0x00232A20
// what: Passes the given object's value to the HUD manager as type 8 when both exist.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048C1DC;
struct C_001926a0 { int sub_001926A0(unsigned int, unsigned int); };

extern "C" int __cdecl sub_00232A20(int obj)
{
    int ptr;
    int result = *(int*)((char*)obj + 8);
    if (result != 0) {
        ptr = DAT_0048C1DC;
        if (ptr != 0) {
            result = (int)((C_001926a0*)ptr)->sub_001926A0((unsigned int)8, (unsigned int)result);
        }
    }
    return result;
}
