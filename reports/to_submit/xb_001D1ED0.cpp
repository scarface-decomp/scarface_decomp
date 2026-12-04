// bin: xb
// va: 0x001D1ED0
// what: Runs the base step, fetches and holds its shared model data when missing, and sets up its extra parts when asked.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_003A4078;
struct C_0002b700 { void sub_0002B700(unsigned int); };
struct C_001d0e00 { int sub_001D0E00(unsigned int); };
extern "C" int __cdecl sub_001D1390(...);
struct C_002120b0 { void sub_002120B0(); };

extern "C" int __fastcall sub_001D1ED0(char* value, int unused, int value2)
{
    int ptr;
    ((C_0002b700*)(int)value)->sub_0002B700((unsigned int)value2);
    int result = *(int*)((char*)(int)value + 0x20);
    if (result != 0) {
        if (*(short*)((char*)(int)value + 0x2c) == DAT_003A4078) {
            return result;
        }
        if (*(int*)((char*)(int)value + 0x28) == 0) {
            ptr = (int)sub_001D1390((unsigned int)result);
            *(int*)((char*)(int)value + 0x28) = ptr;
            if (ptr != 0) {
                ((C_002120b0*)ptr)->sub_002120B0();
            }
        }
    }
    result = (int)((unsigned int)*(int*)((char*)(int)value + 0x30) >> 9) & 511;
    if ((unsigned int)result > 0) {
        if ((unsigned char)value2 != 0) {
            result = (int)((C_001d0e00*)(int)value)->sub_001D0E00((unsigned int)result);
        }
    }
    return result;
}
