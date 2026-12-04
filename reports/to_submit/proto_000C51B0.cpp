// bin: proto
// va: 0x000C51B0
// what: Clears each of six 76-byte slots whose value matches the given object's id.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000fc320 { int sub_000FC320(); };
struct C_001035e0 { int sub_001035E0(unsigned int); };

extern "C" int __fastcall sub_000C51B0(char* value, int unused, int obj)
{
    int value2;
    int index;
    int cursor;
    int result = obj;
    if (result != 0) {
        value2 = *(int*)((char*)result + 0x10);
        index = 0;
        cursor = (int)value;
        do {
            result = (int)((C_000fc320*)cursor)->sub_000FC320();
            if (result == value2) {
                if (index >= 0) {
                    if (index < 6) {
                        result = (int)((C_001035e0*)cursor)->sub_001035E0((unsigned int)0);
                    }
                }
            }
            ++index;
            cursor += 76;
        } while (index < 6);
    }
    return result;
}
