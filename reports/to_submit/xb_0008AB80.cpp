// bin: xb
// va: 0x0008AB80
// what: Unpacks three 6-bit numbers from an entry into a 3D vector, or into one shared value repeated three times when a flag is set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_004230F0;
extern "C" float DAT_00423100;

extern "C" int __cdecl sub_0008AB80(int obj, int obj2)
{
    int value;
    float f;
    if ((*(int*)((char*)obj + 8) & 536870912) != 0) {
        value = *(int*)((char*)obj + 0x10);
        f = (float)((((((int)((unsigned int)value >> 12) & 63) << 6) + ((int)((unsigned int)value >> 6) & 63)) << 6) + (value & 63)) * DAT_00423100;
        *(float*)((char*)obj2 + 8) = f;
        *(float*)((char*)obj2 + 4) = f;
        *(float*)obj2 = f;
        return obj2;
    }
    *(float*)obj2 = (float)(*(int*)((char*)obj + 0x10) & 63) * DAT_004230F0;
    *(float*)((char*)obj2 + 4) = (float)((int)((unsigned int)*(int*)((char*)obj + 0x10) >> 6) & 63) * DAT_004230F0;
    int result = (int)((unsigned int)*(int*)((char*)obj + 0x10) >> 12) & 63;
    *(float*)((char*)obj2 + 8) = (float)result * DAT_004230F0;
    return result;
}
