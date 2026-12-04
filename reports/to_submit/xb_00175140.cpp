// bin: xb
// va: 0x00175140
// what: Runs the update that matches the object's current state (0 to 3).
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00173450 { void sub_00173450(); };
struct C_00174340 { int sub_00174340(); };
struct C_00174420 { int sub_00174420(); };
struct C_00174530 { int sub_00174530(); };

extern "C" int __fastcall sub_00175140(char* value, int unused)
{
    int result = *(int*)((char*)(int)value + 8);
    switch ((unsigned int)result) {
      case 0:
        ((C_00173450*)(int)value)->sub_00173450();
      case 2:
        return (int)((C_00174420*)(int)value)->sub_00174420();
      case 1:
        return (int)((C_00174340*)(int)value)->sub_00174340();
      case 3:
        return (int)((C_00174530*)(int)value)->sub_00174530();
    }
    return result;
}
