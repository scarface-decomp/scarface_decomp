// bin: proto
// va: 0x000F8930
// what: Constructor that builds two sub-objects and sets their sizes to 16 and 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001ff300 { void sub_001FF300(); };

extern "C" int __fastcall sub_000F8930(char* value, int unused)
{
    ((C_001ff300*)(int)value)->sub_001FF300();
    int ptr = (int)value + 32;
    int ptr2 = ptr;
    *(int*)((char*)(int)value + 0x1c) = 16;
    ((C_001ff300*)ptr2)->sub_001FF300();
    *(int*)((char*)ptr + 0x1c) = 4;
    return (int)value;
}
