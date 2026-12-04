// bin: xb
// va: 0x00218E30
// what: Turns a mode on or off when it changes, then records whether the object now has its physics part.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00217490 { void sub_00217490(); };
struct C_00218cb0 { void sub_00218CB0(); };

extern "C" bool __fastcall sub_00218E30(char* value, int unused, int value2)
{
    if (*(unsigned char*)((char*)(int)value + 0xc0) != (unsigned char)value2) {
        if ((unsigned char)value2 != 0) {
            ((C_00218cb0*)(int)value)->sub_00218CB0();
        } else {
            ((C_00217490*)(int)value)->sub_00217490();
        }
    }
    bool result = *(int*)((char*)(int)value + 0xc4) != 0;
    *(unsigned char*)((char*)(int)value + 0xc0) = result;
    return result;
}
