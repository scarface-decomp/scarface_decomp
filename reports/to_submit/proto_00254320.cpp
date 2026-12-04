// bin: proto
// va: 0x00254320
// what: Returns true when the given image format code is one the raw image handler supports.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __stdcall sub_00254320(int value)
{
    bool result;
    switch ((unsigned int)(value + -11)) {
      case 10:
      case 11:
      case 12:
      case 14:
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
      case 13:
      case 15:
        return (bool)true;
      default:
        result = false;
        return result;
    }
}
