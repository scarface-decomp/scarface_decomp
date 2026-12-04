// bin: xb
// va: 0x0001D560
// what: Collects the two colliding objects' data and a contact point and hands them to the wheel-bullet collision handler.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00018540 { int sub_00018540(unsigned int); };
struct C_00018600 { int sub_00018600(unsigned int); };
struct C_0001d4c0 { int sub_0001D4C0(unsigned int, unsigned int, unsigned int); };
struct C_000ce360 { int sub_000CE360(); };
struct C_000ce970 { int sub_000CE970(); };

extern "C" void __fastcall sub_0001D560(char* value, int unused, int obj)
{
    int v_l12[3];
    int value2 = *(int*)((char*)(int)((C_000ce360*)obj)->sub_000CE360() + 0x14);
    int value3 = *(int*)((char*)(int)((C_000ce970*)obj)->sub_000CE970() + 0x14);
    int value4 = (int)((C_00018600*)obj)->sub_00018600((unsigned int)(int)&v_l12);
    int value5 = (int)((C_00018540*)obj)->sub_00018540((unsigned int)value4);
    ((C_0001d4c0*)(int)value)->sub_0001D4C0((unsigned int)value2, (unsigned int)value3, (unsigned int)value5);
    return;
}
