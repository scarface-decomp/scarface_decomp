// bin: proto
// va: 0x002B1700
// what: Calls the routine for the given object's type, one of seven kinds, with the value and returns its result.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01(int);
};

struct C_002b7520 { int sub_002B7520(unsigned int); };
struct C_002b7af0 { int sub_002B7AF0(unsigned int); };
struct C_002b7bf0 { int sub_002B7BF0(unsigned int); };
struct C_002b7de0 { int sub_002B7DE0(unsigned int); };
struct C_002b7f10 { int sub_002B7F10(unsigned int); };

extern "C" int __stdcall sub_002B1700(int obj, int value)
{
    int result = *(unsigned short*)obj;
    switch ((unsigned int)result) {
      case 0:
        return (int)((C_002b7af0*)obj)->sub_002B7AF0((unsigned int)value);
      case 1:
        return (int)((C_002b7af0*)obj)->sub_002B7AF0((unsigned int)value);
      case 5:
        return (int)((C_002b7520*)obj)->sub_002B7520((unsigned int)value);
      case 2:
        return (int)((C_002b7bf0*)obj)->sub_002B7BF0((unsigned int)value);
      case 4:
        return (int)((C_002b7f10*)obj)->sub_002B7F10((unsigned int)value);
      case 3:
        return (int)((C_002b7de0*)obj)->sub_002B7DE0((unsigned int)value);
      case 6:
        result = ((VObject*)(obj + -4))->Unk_01(value);
    }
    return result;
}
