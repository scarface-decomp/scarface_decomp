// bin: xb
// va: 0x00240F30
// what: Looks up the given name, ignoring a leading dot, by its name key in its table.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002422a0 { void sub_002422A0(unsigned int); };
struct C_002422c0 { int sub_002422C0(unsigned int); };
extern "C" int __cdecl sub_00244040(...);

extern "C" void __fastcall sub_00240F30(char* value, int unused, int obj)
{
    int v_l16[4];
    int cursor = obj;
    if (*(unsigned char*)cursor == 46) {
        ++cursor;
    }
    int value2 = (int)sub_00244040((unsigned int)cursor, (unsigned int)0);
    ((C_002422a0*)(int)&v_l16)->sub_002422A0((unsigned int)*(int*)((char*)(int)value + 0x1c));
    ((C_002422c0*)(int)&v_l16)->sub_002422C0((unsigned int)value2);
    return;
}
