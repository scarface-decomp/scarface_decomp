// bin: xb
// va: 0x001C2C00
// what: Maps a type number from 1 to 26 onto one of 17 groups, returning -1 for any other number.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_001C2C00(int value)
{
    int value2 = value - 1;
    switch ((unsigned int)value2) {
      case 0:
      case 3:
        return 0;
      case 1:
      case 2:
        return 1;
      case 4:
        return 2;
      case 6:
        return 3;
      case 5:
        return 4;
      case 7:
        return 5;
      case 16:
        return 6;
      case 17:
      case 18:
        return 7;
      case 8:
        return 8;
      case 9:
        return 9;
      case 10:
      case 11:
        return 10;
      case 12:
      case 13:
        return 11;
      case 21:
      case 22:
        return 12;
      case 14:
      case 15:
        return 13;
      case 19:
        return 14;
      case 20:
        return 15;
      case 23:
      case 24:
      case 25:
        return 16;
    }
    return value2 | -1;
}
