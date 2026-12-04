// bin: xb
// va: 0x001357D0
// what: AI command modifier request vocal: once the command has run for its delay, requests the line and marks it done; always returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00132fa0 { double sub_00132FA0(); };
struct C_00135500 { int sub_00135500(unsigned int); };

extern "C" bool __fastcall sub_001357D0(char* value, int unused, int obj, int value2)
{
    bool result;
    if (*(unsigned char*)((char*)(int)value + 0x10) == 0) {
        if ((double)((C_00132fa0*)obj)->sub_00132FA0() >= *(float*)((char*)(int)value + 0xc)) {
            ((C_00135500*)(int)value)->sub_00135500((unsigned int)value2);
            result = true;
            *(unsigned char*)((char*)(int)value + 0x10) = result;
            return result;
        }
    }
    return (bool)true;
}
