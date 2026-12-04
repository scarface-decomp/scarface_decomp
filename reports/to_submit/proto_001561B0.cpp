// bin: proto
// va: 0x001561B0
// what: Runs the update routine that matches the controller's current state (0, 1, 4 or 5); states 2 and 3 do nothing.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00154360 { void sub_00154360(); };
struct C_00155350 { int sub_00155350(); };
struct C_00155430 { int sub_00155430(); };
struct C_00155550 { int sub_00155550(); };

extern "C" int __fastcall sub_001561B0(char* value, int unused)
{
    int result = *(int*)((char*)(int)value + 8);
    switch ((unsigned int)result) {
      case 2:
      case 3:
        return result;
      case 0:
        ((C_00154360*)(int)value)->sub_00154360();
      case 4:
        return (int)((C_00155430*)(int)value)->sub_00155430();
      case 1:
        return (int)((C_00155350*)(int)value)->sub_00155350();
      case 5:
        return (int)((C_00155550*)(int)value)->sub_00155550();
      default:
        return result;
    }
}
