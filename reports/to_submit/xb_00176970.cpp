// bin: xb
// va: 0x00176970
// what: When the state is 2 to 5, runs one of four actions picked by a type number of the object it keeps a handle to; returns whether it did.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_00175450 { int sub_00175450(); };
struct C_00175530 { int sub_00175530(); };
struct C_001759d0 { int sub_001759D0(unsigned int); };
struct C_00176350 { int sub_00176350(); };

extern "C" bool __fastcall sub_00176970(char* value, int unused)
{
    int value2 = *(int*)(int)value;
    if (value2 != 2) {
        if (value2 != 3) {
            if (value2 != 4) {
                if (value2 != 5) {
                    return (bool)false;
                }
            }
        }
    }
    int value3 = *(int*)((char*)(int)sub_0002AC90((unsigned int)*(int*)((char*)(int)value + 0x90)) + 0xc8) - 1;
    switch ((unsigned int)value3) {
      case 0:
        ((C_001759d0*)(int)value)->sub_001759D0((unsigned int)-1);
        return (bool)true;
      case 1:
        ((C_00176350*)(int)value)->sub_00176350();
        return (bool)true;
      case 3:
        ((C_00175450*)(int)value)->sub_00175450();
        return (bool)true;
      case 2:
        value3 = (int)((C_00175530*)(int)value)->sub_00175530();
    }
    return (bool)true;
}
