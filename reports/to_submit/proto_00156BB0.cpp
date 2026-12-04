// bin: proto
// va: 0x00156BB0
// what: When the controller's state is 2 to 5, runs one of four routines chosen by the linked object's mode; returns whether it ran.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028120(...);
struct C_00155a80 { int sub_00155A80(); };
struct C_00155b20 { int sub_00155B20(); };
struct C_00155c30 { int sub_00155C30(unsigned int, unsigned int); };
struct C_00156640 { int sub_00156640(); };

extern "C" bool __fastcall sub_00156BB0(char* value, int unused)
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
    int value3 = *(int*)((char*)(int)sub_00028120((unsigned int)*(int*)((char*)(int)value + 0x94)) + 0xc0) - 1;
    switch ((unsigned int)value3) {
      case 0:
        ((C_00155c30*)(int)value)->sub_00155C30((unsigned int)-1, (unsigned int)0);
        return (bool)true;
      case 1:
        ((C_00156640*)(int)value)->sub_00156640();
        return (bool)true;
      case 3:
        ((C_00155a80*)(int)value)->sub_00155A80();
        return (bool)true;
      case 2:
        value3 = (int)((C_00155b20*)(int)value)->sub_00155B20();
    }
    return (bool)true;
}
