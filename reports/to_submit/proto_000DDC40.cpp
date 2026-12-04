// bin: proto
// va: 0x000DDC40
// what: Passes the given vector to one of the object's parts and updates it; when its state is 1, copies its result vector out and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv12 { int d[3]; };

struct C_00056450 { int sub_00056450(); };
struct C_0007cd70 { void sub_0007CD70(); };
struct C_000d2360 { int sub_000D2360(); };
struct C_000ecff0 { void sub_000ECFF0(il2c_bv12); };

extern "C" bool __fastcall sub_000DDC40(char* value, int unused, int unused2, int unused3, int obj, int obj2)
{
    int ptr2;
    int ptr = (int)value + 568;
    ((C_000ecff0*)ptr)->sub_000ECFF0(*(il2c_bv12*)(obj + 0));
    ((C_0007cd70*)ptr)->sub_0007CD70();
    if ((int)((C_00056450*)ptr)->sub_00056450() == 1) {
        ptr2 = (int)((C_000d2360*)ptr)->sub_000D2360();
        *(int*)obj2 = *(int*)ptr2;
        *(int*)((char*)obj2 + 4) = *(int*)((char*)ptr2 + 4);
        *(int*)((char*)obj2 + 8) = *(int*)((char*)ptr2 + 8);
        return (bool)true;
    }
    return (bool)false;
}
