// bin: proto
// va: 0x001AF430
// what: Compares two objects by a one-byte field, returning true when the first one's is smaller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_001AF430(int obj, int obj2)
{
    unsigned char flag = *(unsigned char*)((char*)obj + 0x17);
    bool result = flag < (unsigned int)*(unsigned char*)((char*)obj2 + 0x17);
    return result;
}
