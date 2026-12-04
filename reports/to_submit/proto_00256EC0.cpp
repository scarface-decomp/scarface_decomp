// bin: proto
// va: 0x00256EC0
// what: Returns one of the particle plane generator's five number settings chosen by the given ID, or a default for unknown IDs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;

extern "C" float __fastcall sub_00256EC0(char* value, int unused, int value2)
{
    switch ((unsigned int)(value2 - 1)) {
      case 3:
        return *(float*)((char*)(int)value + 0x44);
      case 4:
        return *(float*)((char*)(int)value + 0x48);
      case 0:
        return *(float*)((char*)(int)value + 0x4c);
      case 1:
        return *(float*)((char*)(int)value + 0x50);
      case 2:
        return *(float*)((char*)(int)value + 0x54);
    }
    return DAT_0037CD94;
}
