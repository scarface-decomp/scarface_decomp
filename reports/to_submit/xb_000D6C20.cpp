// bin: xb
// va: 0x000D6C20
// what: Goes through six 76-byte entries and clears each one whose ID matches the given object's ID at +0x10.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000d7830 { int sub_000D7830(unsigned int); };
struct C_002be700 { int sub_002BE700(); };

extern "C" int __fastcall sub_000D6C20(char* value, int unused, int obj)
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
            result = (int)((C_002be700*)cursor)->sub_002BE700();
            if (result == value2) {
                if (index >= 0) {
                    if (index < 6) {
                        result = (int)((C_000d7830*)cursor)->sub_000D7830((unsigned int)0);
                    }
                }
            }
            ++index;
            cursor += 76;
        } while (index < 6);
    }
    return result;
}
