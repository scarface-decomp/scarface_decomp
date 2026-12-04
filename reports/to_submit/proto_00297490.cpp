// bin: proto
// va: 0x00297490
// what: Pushes the given node onto the front of the object's free list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00297490(char* value, int unused, int obj)
{
    if (obj != 0) {
        *(int*)obj = *(int*)((char*)(int)value + 0x10);
        *(int*)((char*)(int)value + 0x10) = obj;
    }
    return obj;
}
