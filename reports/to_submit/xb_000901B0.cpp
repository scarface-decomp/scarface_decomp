// bin: xb
// va: 0x000901B0
// what: Sets up an object with the given id and cleared flags, creates its small list in a chosen memory heap, and adds the given item to it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { void sub_00026EE0(); };
extern "C" int __cdecl sub_00027590(...);
struct C_00090160 { void sub_00090160(unsigned int); };
struct C_00090440 { int sub_00090440(); };

extern "C" int __fastcall sub_000901B0(char* value, int unused, int value2, int value3)
{
    *(int*)(int)value = value2;
    *(int*)((char*)(int)value + 4) = 0;
    *(unsigned char*)((char*)(int)value + 8) = 0;
    *(unsigned char*)((char*)(int)value + 9) = 0;
    *(unsigned char*)((char*)(int)value + 0xa) = 0;
    ((C_00026ec0*)(int)&value2)->sub_00026EC0((unsigned int)(int)((C_00090440*)(int)value)->sub_00090440());
    int ptr = (int)sub_00027590((unsigned int)16);
    if (ptr != 0) {
        *(int*)ptr = 0;
        *(int*)((char*)ptr + 4) = 0;
        *(int*)((char*)ptr + 8) = 0;
    } else {
        ptr = 0;
    }
    *(int*)((char*)(int)value + 0xc) = ptr;
    if (value3 != 0) {
        ((C_00090160*)ptr)->sub_00090160((unsigned int)value3);
    }
    ((C_00026ee0*)(int)&value2)->sub_00026EE0();
    return (int)value;
}
