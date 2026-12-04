// bin: proto
// va: 0x0005B2F0
// what: Builds an entry from the given object: stores the name key of its name, then copies the object into the rest of the entry.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00201440(...);
struct C_00291030 { int sub_00291030(); };
struct C_002910f0 { void sub_002910F0(unsigned int); };

extern "C" int __fastcall sub_0005B2F0(char* value, int unused, int obj)
{
    int value2 = (int)((C_00291030*)obj)->sub_00291030();
    int value3 = (int)sub_00201440((unsigned int)value2, (unsigned int)0);
    int ptr = (int)value + 4;
    *(int*)(int)value = value3;
    ((C_002910f0*)ptr)->sub_002910F0((unsigned int)obj);
    return (int)value;
}
