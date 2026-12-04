// bin: proto
// va: 0x00105220
// what: Returns the value of the object's table entry, resolving it through a helper when the entry is flagged.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00104ef0 { int sub_00104EF0(unsigned int); };
struct C_00105080 { int sub_00105080(); };

extern "C" int __fastcall sub_00105220(char* value, int unused)
{
    int value2 = *(short*)(int)value;
    int ptr = (int)((C_00105080*)(int)value)->sub_00105080();
    int ptr2 = *(int*)ptr + (value2 << 3);
    if (*(unsigned char*)((char*)ptr2 + 5) != 0) {
        return (int)((C_00104ef0*)ptr)->sub_00104EF0((unsigned int)*(int*)ptr2);
    }
    return *(int*)ptr2;
}
