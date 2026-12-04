// bin: xb
// va: 0x00149710
// what: Helicopter behaviour: runs the update for the current mode when it is 4 or 2; always returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00148430 { int sub_00148430(unsigned int); };
struct C_00149270 { int sub_00149270(unsigned int); };

extern "C" bool __fastcall sub_00149710(char* value, int unused, int value2)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x30)) {
      case 4:
        ((C_00148430*)(int)value)->sub_00148430((unsigned int)value2);
        return (bool)true;
      case 2:
        ((C_00149270*)(int)value)->sub_00149270((unsigned int)value2);
    }
    return (bool)true;
}
