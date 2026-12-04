// bin: proto
// va: 0x0009F9B0
// what: Copies a value from the object's linked item into the given object and clears a flag bit on it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00011cc0 { int sub_00011CC0(); };

extern "C" void __fastcall sub_0009F9B0(char* value, int unused, int obj)
{
    int ptr;
    if (obj != 0) {
        ptr = *(int*)((char*)(int)value + 0x2c);
        if (ptr != 0) {
            ptr = (int)((C_00011cc0*)*(int*)ptr)->sub_00011CC0();
            if (ptr != 0) {
                ptr = *(int*)((char*)ptr + 0x54);
                *(int*)((char*)obj + 0x54) = ptr;
                *(unsigned char*)((char*)obj + 0x34) &= (unsigned char)247;
            }
        }
    }
    return;
}
