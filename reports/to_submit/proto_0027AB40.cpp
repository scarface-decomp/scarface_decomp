// bin: proto
// va: 0x0027AB40
// what: Cleans up and frees the record the given handle points to, then clears the handle.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_0027AA20(...);
extern "C" int __cdecl sub_00288CB0(...);

extern "C" void __cdecl sub_0027AB40(int obj, int obj2)
{
    int value;
    if (obj2 != 0) {
        value = *(int*)obj2;
        if (value != 0) {
            sub_0027AA20((unsigned int)obj, (unsigned int)value);
            sub_00288CB0((unsigned int)value, (unsigned int)*(int*)((char*)obj + 0x24c), (unsigned int)*(int*)((char*)obj + 0x244));
            *(int*)obj2 = 0;
        }
    }
    return;
}
