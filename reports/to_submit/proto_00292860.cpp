// bin: proto
// va: 0x00292860
// what: Reads a text string of up to 1024 characters from the stream into the given string; returns true on success.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00290e20 { void sub_00290E20(unsigned int, unsigned int); };
struct C_00291040 { int sub_00291040(); };
struct C_00291180 { void sub_00291180(unsigned int); };
extern "C" int __cdecl sub_0029C100(...);

extern "C" bool __cdecl sub_00292860(int obj, int obj2)
{
    int v_l1024[256];
    int v_l1036[3];
    int value = *(int*)obj;
    if ((unsigned char)(int)sub_0029C100((unsigned int)value, (unsigned int)(int)&v_l1024, (unsigned int)1024) != 0) {
        ((C_00290e20*)(int)&v_l1036)->sub_00290E20((unsigned int)(int)&v_l1024, (unsigned int)1);
        ((C_00291180*)obj2)->sub_00291180((unsigned int)(int)&v_l1036);
        ((C_00291040*)(int)&v_l1036)->sub_00291040();
        return (bool)true;
    }
    return (bool)false;
}
