// bin: proto
// va: 0x000F3050
// what: Returns 1 when the given character passes a first check and its linked item fails a second one, otherwise 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000C6780(...);
struct C_00148450 { int sub_00148450(); };

extern "C" int __cdecl sub_000F3050(int obj)
{
    if ((unsigned char)(int)((C_00148450*)obj)->sub_00148450() != 0) {
        if ((unsigned char)(int)sub_000C6780((unsigned int)*(int*)((char*)obj + 0xac)) == 0) {
            return 1;
        }
    }
    return 0;
}
