// bin: proto
// va: 0x00291730
// what: Sets a state field on the object to 1 and passes its entry to its owner's manager with the flag cleared.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00294ab0 { int sub_00294AB0(); };
struct C_0029c7d0 { int sub_0029C7D0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00291730(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x20);
    *(int*)((char*)(int)value + 0x38) = 1;
    int ptr = (int)((C_00294ab0*)(int)value)->sub_00294AB0();
    int ptr2 = *(int*)((char*)ptr + 0x34);
    int value3 = value2 + 32;
    ((C_0029c7d0*)ptr2)->sub_0029C7D0((unsigned int)value3, (unsigned int)0);
    return;
}
