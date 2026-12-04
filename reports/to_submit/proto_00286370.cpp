// bin: proto
// va: 0x00286370
// what: Converts a mode number from 0 to 6 into another code from a fixed table, defaulting to 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_00286370(int value)
{
    int result;
    switch ((unsigned int)value) {
      case 4:
        result = 4;
        return result;
      case 0:
        return 2;
      case 1:
        return 14;
      case 2:
        return 7;
      case 3:
        return 10;
      case 5:
        return 5;
      case 6:
        return 18;
      default:
        result = 4;
        return result;
    }
}
