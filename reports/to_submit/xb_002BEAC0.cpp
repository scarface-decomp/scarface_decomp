// bin: xb
// va: 0x002BEAC0
// what: Reads from a file in one of two ways depending on its mode, compressed or plain, returning 0 for any other mode.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002be730 { int sub_002BE730(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_002be790 { int sub_002BE790(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_002BEAC0(char* value, int unused, int value2, int value3, int value4, int value5, int value6, int value7, int value8, int value9, int value10)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x1c)) {
      default:
        return 0;
      case 1:
        return (int)((C_002be790*)(int)value)->sub_002BE790((unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6, (unsigned int)value7, (unsigned int)value8, (unsigned int)value9, (unsigned int)value10);
      case 0:
        return (int)((C_002be730*)(int)value)->sub_002BE730((unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6, (unsigned int)value7, (unsigned int)value8, (unsigned int)value9, (unsigned int)value10);
    }
}
