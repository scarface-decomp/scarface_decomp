// bin: proto
// va: 0x0006C460
// what: Passes three of the command's arguments on to a routine.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_0006F580(...);

extern "C" void __cdecl sub_0006C460(int value, int value2, int obj)
{
    int ptr = obj;
    int ptr2 = *(int*)((char*)ptr + 0xc);
    int value3 = *(int*)((char*)ptr + 8);
    int value4 = *(int*)((char*)ptr + 4);
    obj = ptr2;
    value2 = value3;
    value = value4;
    sub_0006F580((unsigned int)value, (unsigned int)value2, (unsigned int)obj);
    return;
}
