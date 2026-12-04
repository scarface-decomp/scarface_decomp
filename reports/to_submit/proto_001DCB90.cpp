// bin: proto
// va: 0x001DCB90
// what: Passes the first value of the given object to a method of the airplane's linked object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000a1e30 { void sub_000A1E30(unsigned int); };

extern "C" void __fastcall sub_001DCB90(char* value, int unused, int obj)
{
    int ptr2;
    int ptr3;
    int ptr = *(int*)*(int*)((char*)obj + 0x24);
    if (*(int*)((char*)(int)value + 0xa4) != 0) {
        ptr2 = *(int*)((char*)(int)value + 0xbc);
        if (ptr2 != 0) {
            ptr3 = ptr2 + 72;
            obj = ptr;
            ((C_000a1e30*)ptr3)->sub_000A1E30((unsigned int)obj);
            return;
        }
    }
    obj = ptr;
    ((C_000a1e30*)0)->sub_000A1E30((unsigned int)obj);
    return;
}
