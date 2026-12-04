// bin: proto
// va: 0x0004CBB0
// what: Passes two of the object's stored values to a sub-object found through it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0020f3b0 { int sub_0020F3B0(); };
struct C_0020fb20 { int sub_0020FB20(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0004CBB0(char* value, int unused)
{
    int ptr = (int)((C_0020f3b0*)(int)value)->sub_0020F3B0();
    int value2 = *(int*)((char*)(int)value + 0x84);
    int value3 = *(int*)((char*)(int)value + 0x80);
    ((C_0020fb20*)ptr)->sub_0020FB20((unsigned int)value3, (unsigned int)value2);
    return;
}
