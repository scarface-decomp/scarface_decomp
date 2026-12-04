// bin: xb
// va: 0x002D7AE0
// what: Returns the WMA decoder stream's status (1, 2 or 3) according to its decoding state.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002D7AE0(char* value, int unused)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x10)) {
      case 5:
      case 6:
      case 7:
        return 2;
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
        return 1;
    }
    return 3;
}
