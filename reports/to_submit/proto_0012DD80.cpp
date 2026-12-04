// bin: proto
// va: 0x0012DD80
// what: Converts the object's state at +0x84 into another code: 6 gives 0, 5 gives 2, anything else gives 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0012DD80(char* value, int unused)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x84)) {
      default:
        return 4;
      case 6:
        return 0;
      case 5:
        return 2;
    }
}
