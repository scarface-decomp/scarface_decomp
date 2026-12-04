// bin: proto
// va: 0x001FD060
// what: Adds up a count from every item in the object's collection into a 16-bit field.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02();
};

struct C_001ff9d0 { void sub_001FF9D0(unsigned int); };
struct C_001ff9f0 { int sub_001FF9F0(); };
struct C_001ffb50 { int sub_001FFB50(); };

extern "C" int __fastcall sub_001FD060(char* value, int unused)
{
    int v_l8[2];
    int ptr;
    int result = *(int*)((char*)(int)value + 8);
    if (result != 0) {
        ptr = (int)&v_l8;
        *(unsigned short*)((char*)(int)value + 0x10) = 0;
        ((C_001ff9d0*)ptr)->sub_001FF9D0((unsigned int)result);
        result = (int)((C_001ffb50*)(int)&v_l8)->sub_001FFB50();
        if (result != 0) {
            do {
                *(unsigned short*)((char*)(int)value + 0x10) += (unsigned short)((VObject*)result)->Unk_02();
                result = (int)((C_001ff9f0*)(int)&v_l8)->sub_001FF9F0();
            } while (result != 0);
        }
    }
    return result;
}
