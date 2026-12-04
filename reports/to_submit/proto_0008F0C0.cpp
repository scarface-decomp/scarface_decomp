// bin: proto
// va: 0x0008F0C0
// what: For each of four time slots, adds the frame time to the slot's timer and calls its client each time the timer passes the slot's period.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};

extern "C" void __fastcall sub_0008F0C0(char* value, int unused, int obj, int unused2, int unused3)
{
    int ptr;
    float f;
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
    return;
}
