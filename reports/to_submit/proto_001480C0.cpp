// bin: proto
// va: 0x001480C0
// what: Returns false at once when a check passes; otherwise builds a temporary helper on the stack, runs it and returns its answer.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00146060 { int sub_00146060(); };
struct C_00146370 { void sub_00146370(unsigned int); };
struct C_001463b0 { void sub_001463B0(); };
struct C_00146540 { bool sub_00146540(); };
struct C_001573c0 { int sub_001573C0(); };

extern "C" bool __fastcall sub_001480C0(char* value, int unused)
{
    int v_l40[10];
    if ((unsigned char)(int)((C_001573c0*)(int)value)->sub_001573C0() != 0) {
        return (bool)false;
    }
    ((C_00146370*)(int)&v_l40)->sub_00146370((unsigned int)(int)value);
    ((C_001463b0*)(int)&v_l40)->sub_001463B0();
    bool result = ((C_00146540*)(int)&v_l40)->sub_00146540();
    ((C_00146060*)(int)&v_l40)->sub_00146060();
    return result;
}
