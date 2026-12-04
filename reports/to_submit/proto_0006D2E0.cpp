// bin: proto
// va: 0x0006D2E0
// what: Starts the object's item if it is not already running, registers it with a global manager, marks it active and counts it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

extern "C" int DAT_00453744;
extern "C" int DAT_0045398C;
struct C_000775b0 { void sub_000775B0(unsigned int, unsigned int); };
struct C_002963c0 { int sub_002963C0(); };
struct C_002967e0 { void sub_002967E0(unsigned int); };
struct C_00296850 { int sub_00296850(); };

extern "C" int __cdecl sub_0006D2E0(int obj, int value)
{
    int v_l8[2];
    int value2;
    int ptr;
    if ((unsigned char)(int)((C_00296850*)*(int*)((char*)obj + 0xc))->sub_00296850() == 0) {
        value2 = (int)&v_l8;
        ptr = *(int*)((char*)obj + 0xc);
        *(int*)&v_l8[0] = 0;
        *(int*)&v_l8[1] = value;
        ((C_002967e0*)ptr)->sub_002967E0((unsigned int)value2);
    }
    int ptr2 = (int)((C_002963c0*)*(int*)((char*)obj + 0xc))->sub_002963C0();
    if (ptr2 != 0) {
        ((VObject*)ptr2)->Unk_00();
        ((C_000775b0*)DAT_0045398C)->sub_000775B0((unsigned int)obj, (unsigned int)ptr2);
        *(int*)((char*)obj + 8) = (*(int*)((char*)obj + 8) & -15) | 1;
    }
    int result = DAT_00453744;
    *(unsigned char*)((char*)obj + 0x10) = 0;
    *(unsigned char*)((char*)obj + 0x11) = 1;
    *(int*)((char*)result + 0x138) = *(int*)((char*)result + 0x138) + 1;
    return result;
}
