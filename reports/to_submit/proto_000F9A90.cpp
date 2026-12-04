// bin: proto
// va: 0x000F9A90
// what: Copies the given vector into the 32-byte entry chosen by bits of the given object's field and returns that entry.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000F9A90(char* value, int unused, int obj, int obj2)
{
    int result = (((int)((unsigned int)*(int*)((char*)obj + 0x78) >> 4) & 127) << 5) + *(int*)((char*)(int)value + 4) + 4;
    *(int*)result = *(int*)obj2;
    *(int*)((char*)result + 4) = *(int*)((char*)obj2 + 4);
    *(int*)((char*)result + 8) = *(int*)((char*)obj2 + 8);
    return result;
}
