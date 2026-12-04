// bin: xb
// va: 0x00182050
// what: Cutscene sequence play action: registers with the camera manager and, when the sequence starts, switches the camera if needed; returns whether it started.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A218;
struct C_0014ffc0 { int sub_0014FFC0(); };
struct C_00151a60 { int sub_00151A60(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl sub_00181EC0(...);
struct C_002bf820 { int sub_002BF820(); };

extern "C" bool __fastcall sub_00182050(char* value, int unused, int unused2)
{
    int value2;
    int value4;
    int ptr = DAT_0048A218;
    int ptr2 = (int)((C_002bf820*)ptr)->sub_002BF820();
    if ((int)value != 0) {
        value2 = (int)value + 8;
    } else {
        value2 = 0;
    }
    int value3 = (int)value + 16;
    *(int*)((char*)ptr2 + 0x1fc) = value2;
    if ((unsigned char)(int)sub_00181EC0((unsigned int)value3) != 0) {
        value4 = (int)((C_0014ffc0*)ptr)->sub_0014FFC0();
        if ((unsigned char)value4 == 0) {
            value4 = (int)((C_00151a60*)ptr)->sub_00151A60((unsigned int)1, (unsigned int)0, (unsigned int)1, (unsigned int)0);
        }
        return (bool)true;
    }
    return (bool)false;
}
