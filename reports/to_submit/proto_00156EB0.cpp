// bin: proto
// va: 0x00156EB0
// what: Runs the update routine that matches the controller's current state, from 1 to 8.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00154f10 { int sub_00154F10(); };
struct C_001557f0 { int sub_001557F0(); };
struct C_001561b0 { int sub_001561B0(); };
struct C_00156370 { int sub_00156370(); };
struct C_00156ca0 { int sub_00156CA0(); };
struct C_00157030 { int sub_00157030(unsigned int); };

extern "C" int __fastcall sub_00156EB0(char* value, int unused, int value2)
{
    int result = *(int*)(int)value;
    switch ((unsigned int)result) {
      case 0:
      case 2:
      case 5:
      case 9:
        return result;
      case 8:
        return (int)((C_00157030*)(int)value)->sub_00157030((unsigned int)value2);
      case 1:
        return (int)((C_00156ca0*)(int)value)->sub_00156CA0();
      case 3:
        return (int)((C_001561b0*)(int)value)->sub_001561B0();
      case 4:
        return (int)((C_00156370*)(int)value)->sub_00156370();
      case 6:
        return (int)((C_001557f0*)(int)value)->sub_001557F0();
      case 7:
        result = (int)((C_00154f10*)(int)value)->sub_00154F10();
      default:
        return result;
    }
}
