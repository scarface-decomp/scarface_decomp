// bin: xb
// va: 0x00167340
// what: Returns 1 when the character's animation player is in state 2 or 3 and its progress has reached a set mark, else 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039DD44;
struct C_000d3c00 { double sub_000D3C00(); };
struct C_000d84d0 { int sub_000D84D0(); };

extern "C" int __fastcall sub_00167340(char* value, int unused)
{
    int ptr2;
    int value2;
    int ptr = *(int*)((char*)(int)value + 0x1ac);
    if (ptr != 0) {
        ptr2 = *(int*)((char*)ptr + 0x178);
        if (ptr2 != 0) {
            value2 = (int)((C_000d84d0*)ptr2)->sub_000D84D0();
            if (value2 == 2 || value2 == 3) {
                if ((double)((C_000d3c00*)*(int*)((char*)(int)value + 0x1ac))->sub_000D3C00() >= DAT_0039DD44) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
