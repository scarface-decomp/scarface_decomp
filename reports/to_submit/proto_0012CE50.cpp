// bin: proto
// va: 0x0012CE50
// what: Calls one of two helicopter behaviour routines depending on whether the behaviour is in state 4 or 2; always returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0012c050 { int sub_0012C050(unsigned int); };
struct C_0012c9b0 { int sub_0012C9B0(unsigned int); };

extern "C" bool __fastcall sub_0012CE50(char* value, int unused, int value2)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x30)) {
      case 4:
        ((C_0012c050*)(int)value)->sub_0012C050((unsigned int)value2);
        return (bool)true;
      case 2:
        ((C_0012c9b0*)(int)value)->sub_0012C9B0((unsigned int)value2);
    }
    return (bool)true;
}
