// bin: proto
// va: 0x001532C0
// what: When the linked object is in mode 2, passes it to a global manager and sets the state to 3.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00133750 { int sub_00133750(); };
struct C_00135a90 { int sub_00135A90(unsigned int, unsigned int); };

extern "C" int __fastcall sub_001532C0(char* value, int unused)
{
    int ptr;
    int value2;
    int result = *(int*)((char*)(int)value + 0x90);
    if (result != 0) {
        if (*(unsigned short*)((char*)result + 0x1aa) == 2) {
            ptr = (int)((C_00133750*)(int)value)->sub_00133750();
            value2 = *(int*)((char*)(int)value + 0x90);
            result = (int)((C_00135a90*)ptr)->sub_00135A90((unsigned int)value2, (unsigned int)0);
            *(int*)((char*)(int)value + 8) = 3;
        }
    }
    return result;
}
