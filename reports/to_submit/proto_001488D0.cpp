// bin: proto
// va: 0x001488D0
// what: Passes a flag to the character's linked controller, using a different call for one kind of character when the flag is clear.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00462DD4;
struct C_000beb20 { int sub_000BEB20(unsigned int); };
struct C_000bebb0 { int sub_000BEBB0(unsigned int); };

extern "C" int __fastcall sub_001488D0(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int ptr = *(int*)((char*)(int)value + 0x188);
    if (ptr != 0) {
        value3 = *(int*)((char*)(int)value + 0x10);
        value4 = value2;
        if (value3 == DAT_00462DD4) {
            if ((unsigned char)value4 == 0) {
                value2 = 0;
                return (int)((C_000bebb0*)ptr)->sub_000BEBB0((unsigned int)value2);
            }
        }
        value2 = value4;
        return (int)((C_000beb20*)ptr)->sub_000BEB20((unsigned int)value2);
    }
    return (int)value;
}
