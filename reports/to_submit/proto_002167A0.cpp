// bin: proto
// va: 0x002167A0
// what: When the given object is set and a flag on the decal container is on, passes the container to it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0021af00 { int sub_0021AF00(unsigned int); };

extern "C" int __fastcall sub_002167A0(char* value, int unused, int obj)
{
    int ptr = obj;
    if (ptr != 0) {
        if ((*(unsigned char*)((char*)(int)value + 0x38) & 1) != 0) {
            obj = (int)value;
            return (int)((C_0021af00*)ptr)->sub_0021AF00((unsigned int)obj);
        }
    }
    return (int)value;
}
