// bin: proto
// va: 0x00136CB0
// what: Sets one flag, clears another and passes the camera's target to an update routine.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00135fe0 { int sub_00135FE0(unsigned int); };

extern "C" void __fastcall sub_00136CB0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0xb8);
    *(unsigned char*)((char*)(int)value + 0xbc) = 1;
    *(unsigned char*)((char*)(int)value + 0xbd) = 0;
    ((C_00135fe0*)(int)value)->sub_00135FE0((unsigned int)value2);
    return;
}
