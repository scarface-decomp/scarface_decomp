// bin: proto
// va: 0x000A2970
// what: When the linked object is ready and two flags are set, calls a method with zeros and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000a23b0 { int sub_000A23B0(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_000A2970(char* value, int unused)
{
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0xc);
    bool result = false;
    if (ptr != 0) {
        ptr2 = *(int*)((char*)ptr + 4);
        if (ptr2 != 0) {
            if (*(int*)((char*)ptr2 + 0x1c) != 0) {
                if (*(unsigned char*)((char*)(int)value + 0x230) != 0) {
                    if (*(unsigned char*)((char*)(int)value + 0x23c) != 0) {
                        ((C_000a23b0*)(int)value)->sub_000A23B0((unsigned int)0, (unsigned int)0);
                        result = true;
                    }
                }
            }
        }
    }
    return result;
}
