// bin: xb
// va: 0x000E9970
// what: Locomotion track: gets the character's current locomotion controller and links it to this track and the given object; returns it or 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000d89c0 { int sub_000D89C0(); };
struct C_000e5490 { void sub_000E5490(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000E9970(char* value, int unused, int obj)
{
    int ptr;
    int ptr2;
    int result = 0;
    if (obj != 0) {
        ptr = *(int*)((char*)obj + 0x10);
        if (ptr != 0) {
            ptr2 = (int)((C_000d89c0*)ptr)->sub_000D89C0();
            if (ptr2 != 0) {
                ((C_000e5490*)ptr2)->sub_000E5490((unsigned int)(int)value, (unsigned int)obj);
            }
            result = ptr2;
        }
    }
    return result;
}
