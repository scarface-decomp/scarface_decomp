// bin: proto
// va: 0x002AD600
// what: Reports the RSD file stream's status as 0, 1, 2 or 3 from its internal state.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002AD600(char* value, int unused)
{
    int result;
    switch ((unsigned int)*(int*)((char*)(int)value + 0x44)) {
      case 2:
        result = 3;
        return result;
      case 0:
        return 0;
      case 1:
      case 3:
        return 1;
      case 4:
      case 5:
      case 6:
        return 2;
      default:
        result = 3;
        return result;
    }
}
