// bin: xb
// va: 0x00124800
// what: Run-to-assist-corpse task: copies a five-value record from the owner into the given object and returns it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00124800(char* value, int unused, int obj)
{
    int ptr = *(int*)((char*)(int)value + 4) + 4;
    *(int*)obj = *(int*)ptr;
    *(int*)((char*)obj + 4) = *(int*)((char*)ptr + 4);
    *(int*)((char*)obj + 8) = *(int*)((char*)ptr + 8);
    *(int*)((char*)obj + 0xc) = *(int*)((char*)ptr + 0xc);
    *(int*)((char*)obj + 0x10) = *(int*)((char*)ptr + 0x10);
    return obj;
}
