// bin: proto
// va: 0x000867E0
// what: Unless a flag is set, removes a bit mask looked up through the given object from the object's 16-bit flag field.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00087a50 { int sub_00087A50(unsigned int); };

extern "C" void __fastcall sub_000867E0(char* value, int unused, int obj)
{
    int ptr;
    int ptr2;
    if ((*(unsigned char*)((char*)(int)value + 0x24) & 1) == 0) {
        ptr = obj;
        ptr2 = *(int*)((char*)ptr + 0xc);
        if (ptr2 != 0) {
            *(unsigned char*)&obj = *(unsigned char*)((char*)ptr + 0x25);
            ptr = ~(int)((C_00087a50*)ptr2)->sub_00087A50((unsigned int)obj);
            *(unsigned short*)((char*)(int)value + 0x1e) &= (unsigned short)ptr;
        }
    }
    return;
}
