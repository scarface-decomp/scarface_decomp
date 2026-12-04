// bin: xb
// va: 0x001EEDD0
// what: Runs the base step, then passes the flag (forced off when a certain flag bit is set) to its linked object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0002a0d0 { int sub_0002A0D0(unsigned int); };
struct C_00088730 { void sub_00088730(unsigned int); };

extern "C" void __fastcall sub_001EEDD0(char* value, int unused, int value2)
{
    ((C_0002a0d0*)(int)value)->sub_0002A0D0((unsigned int)value2);
    if ((*(unsigned char*)((char*)(int)value + 0x128) & 32) != 0) {
        *(unsigned char*)&value2 = 0;
    }
    int ptr = *(int*)((char*)(int)value + 0xc8);
    if (ptr != 0) {
        ((C_00088730*)ptr)->sub_00088730((unsigned int)value2);
        return;
    }
    return;
}
