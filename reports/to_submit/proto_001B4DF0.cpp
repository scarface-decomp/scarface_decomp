// bin: proto
// va: 0x001B4DF0
// what: Runs the base game object handler, then passes the value, cleared when a flag is set, to an attached object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00027920 { int sub_00027920(unsigned int); };
struct C_0007e430 { void sub_0007E430(unsigned int); };

extern "C" void __fastcall sub_001B4DF0(char* value, int unused, int value2)
{
    ((C_00027920*)(int)value)->sub_00027920((unsigned int)value2);
    if ((*(unsigned char*)((char*)(int)value + 0x110) & 32) != 0) {
        *(unsigned char*)&value2 = 0;
    }
    int ptr = *(int*)((char*)(int)value + 0xc0);
    if (ptr != 0) {
        ((C_0007e430*)ptr)->sub_0007E430((unsigned int)value2);
        return;
    }
    return;
}
