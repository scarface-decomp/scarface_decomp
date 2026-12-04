// bin: proto
// va: 0x001475E0
// what: Looks up a type for the given value and returns true for eight specific types, false for the rest.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000bf4f0 { int sub_000BF4F0(unsigned int); };

extern "C" bool __fastcall sub_001475E0(char* value, int unused, int value2)
{
    bool result;
    switch ((unsigned int)((int)((C_000bf4f0*)*(int*)((char*)(int)value + 0x188))->sub_000BF4F0((unsigned int)value2) + -3)) {
      case 1:
      case 3:
      case 4:
      case 6:
      case 7:
      case 8:
      case 9:
      case 11:
      case 14:
      case 15:
      case 16:
      case 17:
        result = false;
        return result;
      case 0:
      case 2:
      case 5:
      case 10:
      case 12:
      case 13:
      case 18:
      case 19:
        return (bool)true;
      default:
        result = false;
        return result;
    }
}
