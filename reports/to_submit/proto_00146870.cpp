// bin: proto
// va: 0x00146870
// what: Converts a 0-3 code to another order and stores it in the object's array of shorts at the given index; returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00146870(char* value, int unused, int value2, int value3)
{
    int result = 0;
    switch ((unsigned int)(int)(short)value3) {
      case 0:
        result = 0;
        break;
      case 1:
        result = 3;
        break;
      case 2:
        result = 1;
        break;
      case 3:
        result = 2;
    }
    if (*(short*)((char*)(int)value + value2 * 2) != result) {
        *(unsigned short*)((char*)(int)value + value2 * 2) = (unsigned short)result;
    }
    return result;
}
