// bin: xb
// va: 0x001C0CD0
// what: Maps a code to a number from 0 to 8 by a fixed table, or returns -1 for codes it does not know.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" int __stdcall sub_001C0CD0(int value)
{
    switch ((unsigned int)value) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        return 8;
      case 6:
      case 7:
      case 8:
        return 0;
      case 9:
      case 10:
        return 3;
      case 11:
      case 12:
      case 13:
      case 14:
      case 26:
        return 2;
      case 24:
      case 25:
        return 4;
      case 20:
      case 21:
        return 6;
      case 22:
      case 23:
        return 5;
      case 17:
      case 18:
      case 19:
        return 1;
      case 15:
      case 16:
        return 7;
    }
    return value | -1;
}
