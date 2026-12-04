// bin: proto
// va: 0x002AD370
// what: Reports the ADPCM decode stream's status as 0, 1, 2 or 3 from its internal state.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002AD370(char* value, int unused)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x1c)) {
      case 0:
        return 0;
      case 1:
        return 1;
      case 2:
      case 3:
      case 4:
        return 2;
    }
    return 3;
}
