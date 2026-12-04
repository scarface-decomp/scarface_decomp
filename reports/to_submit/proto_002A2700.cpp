// bin: proto
// va: 0x002A2700
// what: Sets an ID and a name on the object from a record that holds the ID followed by the name text (a second copy at other members).
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00291180 { void sub_00291180(unsigned int); };

extern "C" void __fastcall sub_002A2700(char* value, int unused, int obj)
{
    int ptr = obj;
    int value2 = *(int*)ptr;
    int ptr2 = ptr + 4;
    *(int*)((char*)(int)value + 0x130) = value2;
    obj = ptr2;
    ((C_00291180*)((int)value + 308))->sub_00291180((unsigned int)obj);
    return;
}
