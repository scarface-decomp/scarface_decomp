// bin: proto
// va: 0x00048F10
// what: Returns true when any of the object's entries accepts the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0004eeb0 { int sub_0004EEB0(unsigned int); };
struct C_0004eed0 { int sub_0004EED0(); };
struct C_002296e0 { int sub_002296E0(unsigned int); };

extern "C" bool __fastcall sub_00048F10(char* value, int unused, int value2)
{
    int ptr;
    int index = 0;
    int value3 = (int)((C_0004eed0*)(int)value)->sub_0004EED0();
    if (value3 > 0) {
        do {
            ptr = (int)((C_0004eeb0*)(int)value)->sub_0004EEB0((unsigned int)index);
            if ((unsigned char)(int)((C_002296e0*)ptr)->sub_002296E0((unsigned int)value2) != 0) {
                return (bool)true;
            }
            ++index;
            value3 = (int)((C_0004eed0*)(int)value)->sub_0004EED0();
        } while (index < value3);
    }
    return (bool)false;
}
