// bin: xb
// va: 0x002DE910
// what: Drops the object's use count by one, and when it reaches zero and nothing holds it back, runs its finish routine.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002de890 { void sub_002DE890(); };

extern "C" void __fastcall sub_002DE910(char* value, int unused)
{
    *(unsigned short*)((char*)(int)value + 0x34) -= (unsigned short)1;
    if (*(unsigned short*)((char*)(int)value + 0x34) == 0) {
        if ((*(unsigned char*)((char*)(int)value + 0x38) & 15) == 0) {
            if (((unsigned char)(int)((unsigned int)*(int*)((char*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + 0x30) + 0x34) >> 11) & 1) == 0) {
                ((C_002de890*)(int)value)->sub_002DE890();
                return;
            }
        }
    }
    return;
}
