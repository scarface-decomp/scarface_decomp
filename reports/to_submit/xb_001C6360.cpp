// bin: xb
// va: 0x001C6360
// what: Runs the load package's handler for the given message number, ignoring numbers it has no handler for.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01(int);
};

struct C_001c5bd0 { int sub_001C5BD0(); };
struct C_001c5c00 { int sub_001C5C00(); };
struct C_001c5f00 { int sub_001C5F00(); };
struct C_001c5fa0 { int sub_001C5FA0(unsigned int); };

extern "C" int __fastcall sub_001C6360(char* value, int unused, int value2, int unused2)
{
    int ptr;
    int result = value2 + -3;
    switch ((unsigned int)result) {
      case 2:
      case 3:
      case 5:
      case 9:
        return result;
      case 0:
      case 1:
        return (int)((C_001c5f00*)((int)value + -64))->sub_001C5F00();
      case 4:
        return (int)((C_001c5bd0*)((int)value + -64))->sub_001C5BD0();
      case 6:
        return (int)((C_001c5fa0*)((int)value + -64))->sub_001C5FA0((unsigned int)0);
      case 7:
        return (int)((C_001c5c00*)((int)value + -64))->sub_001C5C00();
      case 8:
        return (int)((C_001c5fa0*)((int)value + -64))->sub_001C5FA0((unsigned int)1);
      case 10:
        ptr = (int)value + -64;
        if (ptr != 0) {
            result = ((VObject*)ptr)->Unk_01(1);
        }
      default:
        return result;
    }
}
