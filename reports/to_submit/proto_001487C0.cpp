// bin: proto
// va: 0x001487C0
// what: Constructs the object: sets up its two lists, zeroes four counters and clears its links; returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000baea0 { void sub_000BAEA0(); };
struct C_001050f0 { void sub_001050F0(unsigned int); };
struct C_00105250 { void sub_00105250(unsigned int); };
struct C_001b2090 { void sub_001B2090(); };
struct C_00290cf0 { void sub_00290CF0(); };

extern "C" int __fastcall sub_001487C0(char* value, int unused)
{
    ((C_001b2090*)(int)value)->sub_001B2090();
    int ptr = (int)value + 4;
    ((C_00290cf0*)ptr)->sub_00290CF0();
    int ptr2 = ptr + 16;
    *(int*)((char*)ptr + 0xc) = 0;
    ((C_00290cf0*)ptr2)->sub_00290CF0();
    *(int*)((char*)ptr + 0x1c) = 0;
    *(int*)((char*)ptr + 0x20) = 0;
    *(int*)((char*)ptr + 0x24) = 0;
    *(int*)((char*)ptr + 0x28) = 0;
    int ptr3 = (int)value + 48;
    ((C_001050f0*)ptr3)->sub_001050F0((unsigned int)0);
    ((C_00105250*)ptr3)->sub_00105250((unsigned int)0);
    *(int*)((char*)(int)value + 0x34) = 0;
    ((C_000baea0*)(int)value)->sub_000BAEA0();
    return (int)value;
}
