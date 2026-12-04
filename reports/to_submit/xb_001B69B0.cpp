// bin: xb
// va: 0x001B69B0
// what: Runs the update step for the object's current state (0 to 5) unless it is in state 6.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001b2cb0 { void sub_001B2CB0(); };
struct C_001b2d70 { int sub_001B2D70(unsigned int); };
struct C_001b38d0 { int sub_001B38D0(); };
struct C_001b3e30 { int sub_001B3E30(unsigned int); };
struct C_001b4100 { int sub_001B4100(unsigned int); };
struct C_001b41b0 { int sub_001B41B0(unsigned int); };
struct C_001b42b0 { int sub_001B42B0(unsigned int); };
struct C_001b6550 { int sub_001B6550(unsigned int); };

extern "C" void __fastcall sub_001B69B0(char* value, int unused, int value2)
{
    int value3;
    if (*(int*)((char*)(int)value + 0xcc) != 6) {
        ((C_001b2cb0*)(int)value)->sub_001B2CB0();
        value3 = *(int*)((char*)(int)value + 0xcc);
        switch ((unsigned int)value3) {
          case 0:
            ((C_001b3e30*)(int)value)->sub_001B3E30((unsigned int)value2);
            return;
          case 1:
            ((C_001b4100*)(int)value)->sub_001B4100((unsigned int)value2);
            return;
          case 2:
            ((C_001b41b0*)(int)value)->sub_001B41B0((unsigned int)value2);
            *(unsigned char*)&value3 = *(unsigned char*)((char*)(int)value + 0x54c);
            if ((unsigned char)value3 != 0) {
                break;
            }
            ((C_001b38d0*)(int)value)->sub_001B38D0();
            return;
          case 3:
            ((C_001b6550*)(int)value)->sub_001B6550((unsigned int)value2);
            return;
          case 4:
            ((C_001b2d70*)(int)value)->sub_001B2D70((unsigned int)value2);
            return;
          case 5:
            value3 = (int)((C_001b42b0*)(int)value)->sub_001B42B0((unsigned int)value2);
        }
    }
    return;
}
