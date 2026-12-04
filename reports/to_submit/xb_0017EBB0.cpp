// bin: xb
// va: 0x0017EBB0
// what: Converts the linked object's type number (0 to 3) into 1, 2, 4 or 3, or 7 for anything else.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0017EBB0(char* value, int unused)
{
    switch ((unsigned int)*(int*)((char*)*(int*)((char*)(int)value + 8) + 0x18)) {
      case 0:
        return 1;
      case 1:
        return 2;
      case 2:
        return 4;
      case 3:
        return 3;
    }
    return 7;
}
