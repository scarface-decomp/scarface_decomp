// bin: proto
// va: 0x0011A930
// what: Requests the modifier's vocal line once the command has run past its delay, marking it requested; returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001179d0 { double sub_001179D0(); };
struct C_0011a2f0 { int sub_0011A2F0(unsigned int); };

extern "C" bool __fastcall sub_0011A930(char* value, int unused, int obj, int value2)
{
    bool result;
    if (*(unsigned char*)((char*)(int)value + 0x10) == 0) {
        if ((double)((C_001179d0*)obj)->sub_001179D0() >= *(float*)((char*)(int)value + 0xc)) {
            ((C_0011a2f0*)(int)value)->sub_0011A2F0((unsigned int)value2);
            result = true;
            *(unsigned char*)((char*)(int)value + 0x10) = result;
            return result;
        }
    }
    return (bool)true;
}
