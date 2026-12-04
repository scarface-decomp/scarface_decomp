// bin: proto
// va: 0x001FE430
// what: Hashes a name, skipping a leading dot, and starts a search for it in one of the object's tables.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001ff7a0 { void sub_001FF7A0(unsigned int); };
struct C_001ff7c0 { int sub_001FF7C0(unsigned int); };
extern "C" int __cdecl sub_002014E0(...);

extern "C" void __fastcall sub_001FE430(char* value, int unused, int obj)
{
    int v_l16[4];
    int cursor = obj;
    if (*(unsigned char*)cursor == 46) {
        ++cursor;
    }
    int value2 = (int)sub_002014E0((unsigned int)cursor, (unsigned int)0);
    ((C_001ff7a0*)(int)&v_l16)->sub_001FF7A0((unsigned int)*(int*)((char*)(int)value + 0xc));
    ((C_001ff7c0*)(int)&v_l16)->sub_001FF7C0((unsigned int)value2);
    return;
}
