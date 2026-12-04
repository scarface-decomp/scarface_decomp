// bin: xb
// va: 0x00163350
// what: Resets the character's animation players: stops and restarts the one at +0x17C with fresh settings and passes them to the one at +0x178.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00021f30 { int sub_00021F30(unsigned int); };
struct C_00021fa0 { void sub_00021FA0(unsigned int); };
struct C_00022010 { void sub_00022010(); };
struct C_00022110 { void sub_00022110(); };
struct C_000221f0 { void sub_000221F0(); };
struct C_00022430 { void sub_00022430(); };
extern "C" int __cdecl sub_000D8290(...);
struct C_000db9a0 { void sub_000DB9A0(unsigned int); };
struct C_000eb530 { int sub_000EB530(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00163350(char* value, int unused, int value2)
{
    int v_l40[10];
    int ptr2;
    int ptr3;
    ((C_000eb530*)(int)&v_l40)->sub_000EB530((unsigned int)33333, (unsigned int)1065353216);
    int ptr = *(int*)((char*)(int)value + 0x1ac);
    if (ptr != 0) {
        ptr2 = *(int*)((char*)ptr + 0x17c);
        if (ptr2 != 0) {
            sub_000D8290((unsigned int)0);
            ((C_00022010*)ptr2)->sub_00022010();
            ((C_000221f0*)ptr2)->sub_000221F0();
            ((C_00021f30*)ptr2)->sub_00021F30((unsigned int)(int)&v_l40);
            if ((unsigned char)value2 != 0) {
                ((C_00022110*)ptr2)->sub_00022110();
                ((C_00022430*)ptr2)->sub_00022430();
                ((C_00021fa0*)ptr2)->sub_00021FA0((unsigned int)(int)&v_l40);
            }
            ptr3 = *(int*)((char*)ptr + 0x178);
            if (ptr3 != 0) {
                ((C_000db9a0*)ptr3)->sub_000DB9A0((unsigned int)(int)&v_l40);
            }
            sub_000D8290((unsigned int)-1082130432);
        }
    }
    return;
}
