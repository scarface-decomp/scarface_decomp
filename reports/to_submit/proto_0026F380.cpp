// bin: proto
// va: 0x0026F380
// what: Under its lock, adds the given object to the end of one of its two lists, chosen by the object's own list number.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0023F180(...);
extern "C" void __cdecl sub_0023F190(...);

extern "C" void __fastcall sub_0026F380(char* value, int unused, int obj)
{
    int value2 = (int)value + 20;
    sub_0023F190((unsigned int)value2);
    int value3 = *(int*)((char*)obj + 0x68);
    if (*(int*)((char*)(int)value + value3 * 4) == 0) {
        *(int*)((char*)(int)value + value3 * 4) = obj;
    } else {
        *(int*)((char*)*(int*)((char*)(int)value + value3 * 4 + 8) + 0x64) = obj;
    }
    *(int*)((char*)obj + 0x64) = 0;
    *(int*)((char*)(int)value + value3 * 4 + 8) = obj;
    sub_0023F180((unsigned int)value2);
    return;
}
