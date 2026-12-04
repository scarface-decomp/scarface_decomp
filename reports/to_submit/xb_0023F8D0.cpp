// bin: xb
// va: 0x0023F8D0
// what: Recounts a total by adding up a value from every item in its linked collection.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02();
};

struct C_002424d0 { void sub_002424D0(unsigned int); };
struct C_002424f0 { int sub_002424F0(); };
struct C_00242650 { int sub_00242650(); };

extern "C" int __fastcall sub_0023F8D0(char* value, int unused)
{
    int v_l8[2];
    int ptr;
    int result = *(int*)((char*)(int)value + 8);
    if (result != 0) {
        ptr = (int)&v_l8;
        *(unsigned short*)((char*)(int)value + 0x10) = 0;
        ((C_002424d0*)ptr)->sub_002424D0((unsigned int)result);
        result = (int)((C_00242650*)(int)&v_l8)->sub_00242650();
        if (result != 0) {
            do {
                *(unsigned short*)((char*)(int)value + 0x10) += (unsigned short)((VObject*)result)->Unk_02();
                result = (int)((C_002424f0*)(int)&v_l8)->sub_002424F0();
            } while (result != 0);
        }
    }
    return result;
}
