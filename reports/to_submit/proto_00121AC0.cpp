// bin: proto
// va: 0x00121AC0
// what: Applies a changed mode to the linked vehicle controller, setting its state to 0, 3 or 5 and copying a stored value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0011e6a0 { int sub_0011E6A0(unsigned int); };

extern "C" int __fastcall sub_00121AC0(char* value, int unused)
{
    int value2;
    int result2;
    int result = *(int*)((char*)(int)value + 0x30);
    if (result != *(int*)((char*)(int)value + 0x34)) {
        value2 = *(int*)((char*)(int)value + 0x38);
        *(int*)((char*)(int)value + 0x34) = result;
        *(int*)((char*)*(int*)((char*)(int)value + 0x2c) + 0x28) = value2;
        result = *(int*)((char*)(int)value + 0x34);
        switch ((unsigned int)result) {
          case 0:
          case 1:
            return (int)((C_0011e6a0*)*(int*)((char*)(int)value + 0x2c))->sub_0011E6A0((unsigned int)0);
          case 2:
            result2 = (int)((C_0011e6a0*)*(int*)((char*)(int)value + 0x2c))->sub_0011E6A0((unsigned int)3);
            *(int*)((char*)*(int*)((char*)(int)value + 0x2c) + 0x84) = 3;
            return result2;
          case 3:
            ((C_0011e6a0*)*(int*)((char*)(int)value + 0x2c))->sub_0011E6A0((unsigned int)5);
            result = *(int*)((char*)(int)value + 0x2c);
            *(int*)((char*)result + 0x28) = *(int*)((char*)(int)value + 0x3c);
        }
    }
    return result;
}
