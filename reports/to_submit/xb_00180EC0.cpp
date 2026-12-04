// bin: xb
// va: 0x00180EC0
// what: Cutscene world streamer action: turns world streaming for the current area on or off depending on its flag; returns false.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A218;
extern "C" int __cdecl sub_00090940(...);
extern "C" int __cdecl sub_00091210(...);
struct C_002bf820 { int sub_002BF820(); };

extern "C" bool __fastcall sub_00180EC0(char* value, int unused, int unused2)
{
    int ptr = (int)((C_002bf820*)DAT_0048A218)->sub_002BF820();
    if (*(unsigned char*)((char*)*(int*)((char*)(int)value + 8) + 0x14) != 0) {
        sub_00091210((unsigned int)*(int*)((char*)ptr + 0x10));
        return (bool)false;
    }
    sub_00090940((unsigned int)*(int*)((char*)ptr + 0x10));
    return (bool)false;
}
