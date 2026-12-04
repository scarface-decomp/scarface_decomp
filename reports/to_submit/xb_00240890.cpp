// bin: xb
// va: 0x00240890
// what: Starts reading the given stream: reads a 4-byte header, flips its byte-order flag when the header is reversed, and carries on reading.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};

struct C_00240570 { void sub_00240570(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00240770 { void sub_00240770(unsigned int); };

extern "C" int __fastcall sub_00240890(char* value, int unused, int obj)
{
    int ptr3;
    int ptr = obj;
    *(int*)((char*)(int)value + 0x280) = -1;
    *(int*)((char*)(int)value + 0x284) = ptr;
    *(unsigned char*)(int)value = 0;
    ((VObject*)ptr)->Unk_00();
    ((C_00240570*)*(int*)((char*)(int)value + 0x284))->sub_00240570((unsigned int)(int)&obj, (unsigned int)4, (unsigned int)1, (unsigned int)1);
    int ptr2 = obj;
    if (ptr2 == 1345537279) {
        ptr3 = *(int*)((char*)(int)value + 0x284);
        *(unsigned char*)((char*)ptr3 + 0xf) = *(unsigned char*)((char*)ptr3 + 0xf) == 0;
        ptr2 = -12307632;
        obj = ptr2;
    }
    ((C_00240770*)(int)value)->sub_00240770((unsigned int)ptr2);
    return (int)value;
}
