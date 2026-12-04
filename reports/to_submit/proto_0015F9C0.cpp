// bin: proto
// va: 0x0015F9C0
// what: Starts or stops the world streamer driving for the cutscene, depending on a flag in its settings; returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00085630(...);
extern "C" int __cdecl sub_00085E90(...);
struct C_00133750 { int sub_00133750(); };
struct C_00133790 { int sub_00133790(); };

extern "C" bool __fastcall sub_0015F9C0(char* value, int unused, int unused2)
{
    int ptr = (int)((C_00133790*)(int)((C_00133750*)(int)value)->sub_00133750())->sub_00133790();
    if (*(unsigned char*)((char*)*(int*)((char*)(int)value + 8) + 0x14) != 0) {
        sub_00085E90((unsigned int)*(int*)((char*)ptr + 0x10));
        return (bool)false;
    }
    sub_00085630((unsigned int)*(int*)((char*)ptr + 0x10));
    return (bool)false;
}
