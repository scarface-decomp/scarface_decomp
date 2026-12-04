// bin: proto
// va: 0x0004BEC0
// what: Updates the manager for the given object when its first entry has one of two particular types, passing 1 or 0 by type.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044A368;
extern "C" int DAT_0044A540;
extern "C" int DAT_0044A544;
struct C_000470b0 { int sub_000470B0(unsigned int, unsigned int); };

extern "C" int __fastcall sub_0004BEC0(char* value, int unused)
{
    int value3;
    int result = (int)value;
    int value2 = *(int*)((char*)result + 0x88);
    int ptr = *(int*)((char*)DAT_0044A368 + 0x2c);
    if (value2 > 0) {
        value3 = *(int*)((char*)*(int*)((char*)result + 0x80) + 8);
        if (value3 == DAT_0044A540) {
            return (int)((C_000470b0*)ptr)->sub_000470B0((unsigned int)result, (unsigned int)1);
        }
        if (value3 == DAT_0044A544) {
            result = (int)((C_000470b0*)ptr)->sub_000470B0((unsigned int)result, (unsigned int)0);
        }
    }
    return result;
}
