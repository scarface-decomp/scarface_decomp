// bin: xb
// va: 0x00063620
// what: Checks and advances the state of one 180-byte slot in a global table, returning true only when it is in state 3.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_00063620(int value)
{
    bool result;
    int ptr = value * 180;
    switch ((unsigned int)*(int*)((char*)ptr + 0x41e0b4)) {
      case 5:
        result = false;
        return result;
      case 0:
        *(int*)((char*)ptr + 0x41e0b4) = 5;
      case 4:
        *(int*)((char*)ptr + 0x41e0b8) = 2;
      default:
        result = false;
        return result;
      case 1:
      case 2:
        *(int*)((char*)ptr + 0x41e0b4) = 3;
        *(int*)((char*)ptr + 0x41e0b8) = 2;
        return (bool)false;
      case 3:
        return (bool)true;
    }
}
