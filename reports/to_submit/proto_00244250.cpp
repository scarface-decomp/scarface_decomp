// bin: proto
// va: 0x00244250
// what: Returns true when the given chunk id is one of the animation channel types this handler reads.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __stdcall sub_00244250(int value)
{
    bool result;
    switch ((unsigned int)(value + -1184000)) {
      case 10:
      case 11:
      case 12:
      case 13:
      case 15:
      case 16:
        result = false;
        return result;
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 14:
      case 17:
      case 18:
      case 19:
      case 20:
        return (bool)true;
      default:
        result = false;
        return result;
    }
}
