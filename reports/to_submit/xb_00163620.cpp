// bin: xb
// va: 0x00163620
// what: Returns true when the type of the given item of the character's animation set is one of a fixed group of types.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000cff70 { int sub_000CFF70(unsigned int); };

extern "C" bool __fastcall sub_00163620(char* value, int unused, int value2)
{
    bool result;
    switch ((unsigned int)((int)((C_000cff70*)*(int*)((char*)(int)value + 0x1ac))->sub_000CFF70((unsigned int)value2) + -3)) {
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
