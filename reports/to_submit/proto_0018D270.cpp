// bin: proto
// va: 0x0018D270
// what: Converts a type code from 0 to 22 into a group number from 0 to 6, or -1 for codes outside any group.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_0018D270(int value)
{
    int result;
    switch ((unsigned int)value) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
        result = value | -1;
        return result;
      case 5:
      case 6:
      case 7:
        return 0;
      case 8:
      case 9:
        return 3;
      case 10:
      case 11:
      case 22:
        return 2;
      case 17:
      case 18:
        return 6;
      case 19:
      case 20:
        return 4;
      case 14:
      case 15:
      case 16:
        return 1;
      case 12:
      case 13:
      case 21:
        return 5;
      default:
        result = value | -1;
        return result;
    }
}
