// bin: xb
// va: 0x000F1400
// what: Updates a stored vector and, when the state is 1, copies the result vector out and returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv12 { int d[3]; };

struct C_00087300 { void sub_00087300(); };
struct C_000ce360 { int sub_000CE360(); };
struct C_000e4280 { int sub_000E4280(); };
struct C_001034c0 { void sub_001034C0(il2c_bv12); };

extern "C" bool __fastcall sub_000F1400(char* value, int unused, int unused2, int unused3, int obj, int obj2)
{
    int ptr2;
    int ptr = (int)value + 380;
    ((C_001034c0*)ptr)->sub_001034C0(*(il2c_bv12*)(obj + 0));
    ((C_00087300*)ptr)->sub_00087300();
    if ((int)((C_000ce360*)ptr)->sub_000CE360() == 1) {
        ptr2 = (int)((C_000e4280*)ptr)->sub_000E4280();
        *(int*)obj2 = *(int*)ptr2;
        *(int*)((char*)obj2 + 4) = *(int*)((char*)ptr2 + 4);
        *(int*)((char*)obj2 + 8) = *(int*)((char*)ptr2 + 8);
        return (bool)true;
    }
    return (bool)false;
}
