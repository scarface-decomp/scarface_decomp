// bin: proto
// va: 0x0009B410
// what: Looks up the given name in the object's named table and returns its index, or -1 when it is missing or out of range.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00043E30(...);
extern "C" int __cdecl sub_002014E0(...);
struct C_0022a160 { int sub_0022A160(unsigned int); };

extern "C" int __fastcall sub_0009B410(char* value, int unused, int obj, int unused2)
{
    int ptr;
    int value2;
    int ptr2;
    int result = -1;
    if (obj != 0) {
        if (*(unsigned char*)obj != 0) {
            ptr = *(int*)((char*)(int)value + 0x80);
            if (ptr != 0) {
                if (*(unsigned char*)ptr != 0) {
                    value2 = *(int*)((char*)(int)value + 0x84);
                    if (value2 != 0) {
                        ptr2 = (int)sub_00043E30((unsigned int)ptr, (unsigned int)value2);
                        if (ptr2 != 0) {
                            result = (int)((C_0022a160*)ptr2)->sub_0022A160((unsigned int)(int)sub_002014E0((unsigned int)obj, (unsigned int)0));
                            if (result < 0 || (unsigned int)result >= (unsigned int)*(int*)((char*)ptr2 + 0xc)) {
                                result |= -1;
                            }
                        }
                    }
                }
            }
            return result;
        }
    }
    return -1;
}
