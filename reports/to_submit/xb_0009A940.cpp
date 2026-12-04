// bin: xb
// va: 0x0009A940
// what: Advances up to four timed callbacks by the frame time and calls each one whenever its interval has passed.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};

extern "C" int __cdecl sub_002A9290(...);

extern "C" void __fastcall sub_0009A940(char* value, int unused, int obj, int unused2, int unused3)
{
    int ptr;
    float f;
    sub_002A9290((unsigned int)11);
    int cursor = (int)value + 12;
    int count = 4;
    do {
        ptr = *(int*)((char*)cursor - 8);
        if (ptr != 0) {
            f = *(float*)((char*)obj + 0xc) + *(float*)cursor;
            *(float*)cursor = f;
            if (f > *(float*)((char*)cursor - 4)) {
                *(float*)cursor = f - *(float*)((char*)cursor - 4);
                ((VObject*)ptr)->Unk_00((int)value);
            }
        }
        cursor += 12;
        --count;
    } while (count != 0);
    sub_002A9290();
    return;
}
