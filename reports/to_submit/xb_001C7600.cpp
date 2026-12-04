// bin: xb
// va: 0x001C7600
// what: Returns 10 when the given object's setting reads 1 and a check on it passes, otherwise 11.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048E690;
struct C_0002b350 { int sub_0002B350(unsigned int, unsigned int); };
struct C_001c74c0 { int sub_001C74C0(unsigned int); };
extern "C" int __cdecl sub_002FC43E(...);

extern "C" int __fastcall sub_001C7600(char* value, int unused, int obj)
{
    int result;
    int value2 = (int)sub_002FC43E((unsigned int)(int)((C_0002b350*)obj)->sub_0002B350((unsigned int)DAT_0048E690, (unsigned int)0));
    int value3 = (int)((C_001c74c0*)(int)value)->sub_001C74C0((unsigned int)obj);
    if (value2 == 1) {
        result = 10;
        if ((unsigned char)value3 != 0) {
            return result;
        }
    }
    result = 11;
    return result;
}
