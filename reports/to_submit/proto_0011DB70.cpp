// bin: proto
// va: 0x0011DB70
// what: Returns true when the character's AI is in state 4 or 5 and another of its levels is at least 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000de760 { int sub_000DE760(); };
struct C_000de7e0 { int sub_000DE7E0(unsigned int); };
struct C_000de880 { void sub_000DE880(unsigned int); };
struct C_000de990 { void sub_000DE990(unsigned int); };
struct C_000de9d0 { int sub_000DE9D0(unsigned int); };
struct C_00148d30 { int sub_00148D30(); };

extern "C" bool __stdcall sub_0011DB70(int unused, int obj)
{
    int ptr = (int)((C_00148d30*)obj)->sub_00148D30();
    int value = (int)((C_000de760*)ptr)->sub_000DE760();
    int value2 = (int)((C_000de7e0*)ptr)->sub_000DE7E0((unsigned int)value);
    int ptr2 = ptr;
    int value3 = value2;
    ((C_000de880*)ptr2)->sub_000DE880((unsigned int)value);
    ((C_000de990*)ptr)->sub_000DE990((unsigned int)value);
    int value4 = (int)((C_000de9d0*)ptr)->sub_000DE9D0((unsigned int)value);
    if (value3 == 4 || value3 == 5) {
        if (value4 >= 4) {
            return (bool)true;
        }
    }
    return (bool)false;
}
