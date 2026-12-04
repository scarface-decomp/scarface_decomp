// bin: xb
// va: 0x0014A770
// what: Returns 0 when the state is 6, 2 when it is 5, and 4 otherwise.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0014A770(char* value, int unused)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x80)) {
      default:
        return 4;
      case 6:
        return 0;
      case 5:
        return 2;
    }
}
