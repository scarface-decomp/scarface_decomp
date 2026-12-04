// bin: xb
// va: 0x00048AF0
// what: Using a chosen memory heap, passes a 112-byte record to the given object's linked part when that part is of a particular type.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv112 { int d[28]; };

extern "C" int DAT_00475768;
struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };
struct C_0004c2c0 { int sub_0004C2C0(unsigned int); };
struct C_0005e5a0 { void sub_0005E5A0(il2c_bv112); };

extern "C" void __cdecl sub_00048AF0(int obj, int obj2)
{
    int value;
    int ptr;
    ((C_00026ec0*)(int)&value)->sub_00026EC0((unsigned int)(int)((C_0004c2c0*)DAT_00475768)->sub_0004C2C0((unsigned int)11));
    if (obj != 0) {
        ptr = *(int*)((char*)obj + 4);
        if (*(int*)((char*)ptr + 0x54) == 16384) {
            ((C_0005e5a0*)ptr)->sub_0005E5A0(*(il2c_bv112*)obj2);
        }
    }
    ((C_00026ee0*)(int)&value)->sub_00026EE0();
    return;
}
