// bin: proto
// va: 0x0001D4F0
// what: Looks up a float value by the name key of the given name, or returns a default when the name is empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037D5C0;
struct C_0001d350 { float sub_0001D350(unsigned int); };
extern "C" int __cdecl sub_00201440(...);

extern "C" float __fastcall sub_0001D4F0(char* value, int unused, int obj)
{
    if (obj != 0) {
        if (*(unsigned char*)obj != 0) {
            return (float)((C_0001d350*)(int)value)->sub_0001D350((unsigned int)(int)sub_00201440((unsigned int)obj, (unsigned int)0));
        }
    }
    return DAT_0037D5C0;
}
