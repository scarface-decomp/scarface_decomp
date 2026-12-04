// bin: xb
// va: 0x0012F560
// what: AI command move to: when the character is driving, works out the destination and sends the vehicle there.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0012f300 { void sub_0012F300(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_00134050(...);
extern "C" int __cdecl sub_001342D0(...);
struct C_00166d30 { int sub_00166D30(); };

extern "C" void __fastcall sub_0012F560(char* value, int unused, int value2, int obj)
{
    int v_l12[3];
    *(unsigned char*)((char*)(int)value + 0x1e) = 0;
    int value3 = (int)((C_00166d30*)obj)->sub_00166D30();
    if (value3 == 2) {
        ((C_0012f300*)(int)value)->sub_0012F300((unsigned int)value2, (unsigned int)obj, (unsigned int)(int)&v_l12);
        sub_00134050((unsigned int)obj, (unsigned int)1);
        value3 = (int)sub_001342D0((unsigned int)obj, (unsigned int)(int)&v_l12);
    }
    return;
}
