// bin: xb
// va: 0x002E44C0
// what: Calls the handler that matches the item's type, stored in its first 16 bits, with the given value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01(int);
};

struct C_002e9ab0 { int sub_002E9AB0(unsigned int); };
struct C_002e9b70 { int sub_002E9B70(unsigned int); };
struct C_002e9d60 { int sub_002E9D60(unsigned int); };
struct C_002e9e90 { int sub_002E9E90(unsigned int); };
struct C_002ea760 { int sub_002EA760(unsigned int); };

extern "C" int __stdcall sub_002E44C0(int obj, int value)
{
    int result = *(unsigned short*)obj;
    switch ((unsigned int)result) {
      case 0:
        return (int)((C_002e9ab0*)obj)->sub_002E9AB0((unsigned int)value);
      case 1:
        return (int)((C_002e9ab0*)obj)->sub_002E9AB0((unsigned int)value);
      case 5:
        return (int)((C_002ea760*)obj)->sub_002EA760((unsigned int)value);
      case 2:
        return (int)((C_002e9b70*)obj)->sub_002E9B70((unsigned int)value);
      case 4:
        return (int)((C_002e9e90*)obj)->sub_002E9E90((unsigned int)value);
      case 3:
        return (int)((C_002e9d60*)obj)->sub_002E9D60((unsigned int)value);
      case 6:
        result = ((VObject*)(obj + -4))->Unk_01(value);
    }
    return result;
}
