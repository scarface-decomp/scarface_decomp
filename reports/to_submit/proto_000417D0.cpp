// bin: proto
// va: 0x000417D0
// what: With the manager's heap active, applies a 112-byte block to the given object's linked part when that part is of one particular type.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv112 { int d[28]; };

extern "C" int DAT_0044A368;
struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
struct C_00044d10 { int sub_00044D10(unsigned int); };
struct C_00053ca0 { void sub_00053CA0(il2c_bv112); };

extern "C" void __cdecl sub_000417D0(int obj, int obj2)
{
    int value;
    int ptr;
    ((C_00024ab0*)(int)&value)->sub_00024AB0((unsigned int)(int)((C_00044d10*)DAT_0044A368)->sub_00044D10((unsigned int)12));
    if (obj != 0) {
        ptr = *(int*)((char*)obj + 4);
        if (*(int*)((char*)ptr + 0x54) == 16384) {
            ((C_00053ca0*)ptr)->sub_00053CA0(*(il2c_bv112*)obj2);
        }
    }
    ((C_00024ad0*)(int)&value)->sub_00024AD0();
    return;
}
