// bin: proto
// va: 0x001137F0
// what: Fetches the character's AI controller and passes it with a local 12-byte buffer to another command method.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00113230 { int sub_00113230(unsigned int, unsigned int, unsigned int); };
struct C_00148d30 { void sub_00148D30(); };

extern "C" void __fastcall sub_001137F0(char* value, int unused, int value2, int obj, int unused2)
{
    int v_l12[3];
    ((C_00148d30*)obj)->sub_00148D30();
    ((C_00113230*)(int)value)->sub_00113230((unsigned int)value2, (unsigned int)obj, (unsigned int)(int)&v_l12);
    return;
}
