// bin: proto
// va: 0x00058EB0
// what: Moves the slot with the given number in a global table to its next state, returning true when it is now in state 3.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_00058EB0(int value)
{
    bool result;
    int ptr = value * 184;
    switch ((unsigned int)*(int*)((char*)ptr + 0x3f8dbc)) {
      case 5:
        result = false;
        return result;
      case 0:
      case 1:
      case 2:
        *(int*)((char*)ptr + 0x3f8dbc) = 3;
        *(int*)((char*)ptr + 0x3f8dc0) = 2;
      case 3:
        return (bool)true;
      case 4:
        *(int*)((char*)ptr + 0x3f8dc0) = 2;
      default:
        result = false;
        return result;
    }
}
