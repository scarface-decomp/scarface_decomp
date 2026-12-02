// bin: xb
// va: 0x00054840
// what: When the object has entries, asks a global manager to update it with on or off depending on which of two types its first entry is.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" int DAT_00475768;
extern "C" int DAT_00475938;
extern "C" int DAT_0047593C;
struct C_0004eb30 { int sub_0004EB30(unsigned int, unsigned int); };

extern "C" int __fastcall sub_00054840(char* value, int unused)
{
    int value3;
    int result = (int)value;
    int value2 = *(int*)((char*)result + 0x8c);
    int ptr = *(int*)((char*)DAT_00475768 + 0x1c);
    if (value2 > 0) {
        value3 = *(int*)((char*)*(int*)((char*)result + 0x84) + 8);
        if (value3 == DAT_00475938) {
            return (int)((C_0004eb30*)ptr)->sub_0004EB30((unsigned int)result, (unsigned int)1);
        }
        if (value3 == DAT_0047593C) {
            result = (int)((C_0004eb30*)ptr)->sub_0004EB30((unsigned int)result, (unsigned int)0);
        }
    }
    return result;
}
