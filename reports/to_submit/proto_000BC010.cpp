// bin: proto
// va: 0x000BC010
// what: Unless either of two global flags is set, restarts the object's part and applies default settings to it, then sets the state to 3.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0002bfe0 { int sub_0002BFE0(); };
struct C_000be360 { int sub_000BE360(unsigned int); };
struct C_000be490 { void sub_000BE490(); };
struct C_000d8e50 { int sub_000D8E50(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000BC010(char* value, int unused, int unused2, int unused3)
{
    int v_l40[10];
    int ptr;
    int result = (int)((C_0002bfe0*)(int)value)->sub_0002BFE0();
    if ((unsigned char)result == 0) {
        result = *(int*)((char*)(int)value + 8);
        if (result != 0) {
            ptr = (int)value + 4;
            ((C_000be490*)ptr)->sub_000BE490();
            result = (int)((C_000be360*)ptr)->sub_000BE360((unsigned int)(int)((C_000d8e50*)(int)&v_l40)->sub_000D8E50((unsigned int)0, (unsigned int)1065353216));
        }
    }
    *(int*)((char*)(int)value + 0xe4) = 3;
    return result;
}
