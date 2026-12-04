// bin: proto
// va: 0x0007E4C0
// what: When the object is marked as set up, tears down its attachments: stops its helper, releases its two linked items and clears the mark.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00041390(...);
extern "C" int __cdecl sub_00041510(...);
struct C_0007da90 { void sub_0007DA90(); };
struct C_000aad60 { void sub_000AAD60(); };
struct C_0023c190 { void sub_0023C190(unsigned int); };

extern "C" void __fastcall sub_0007E4C0(char* value, int unused)
{
    int ptr;
    int value2;
    int ptr2;
    int value3;
    int ptr3;
    int ptr4;
    int value4;
    if ((*(unsigned char*)((char*)(int)value + 0x149) & 2) != 0) {
        ptr = *(int*)((char*)(int)value + 0x130);
        if (ptr != 0) {
            ((C_0007da90*)ptr)->sub_0007DA90();
        }
        ((C_000aad60*)((int)value + 200))->sub_000AAD60();
        value2 = *(int*)((char*)(int)value + 0xc4);
        ptr2 = (int)value + 196;
        if (value2 != 0) {
            sub_00041390((unsigned int)ptr2);
            *(int*)ptr2 = 0;
        }
        value3 = *(int*)((char*)(int)value + 0xbc);
        ptr3 = (int)value + 188;
        if (value3 != 0) {
            ptr4 = (int)sub_00041510((unsigned int)value3);
            if (ptr4 != 0) {
                value4 = *(int*)((char*)(int)value + 0xc0);
                if (value4 != 0) {
                    ((C_0023c190*)ptr4)->sub_0023C190((unsigned int)value4);
                }
            }
            *(int*)((char*)(int)value + 0xc0) = 0;
            value3 = (int)sub_00041390((unsigned int)ptr3);
            *(int*)ptr3 = 0;
        }
        *(unsigned char*)((char*)(int)value + 0x149) &= (unsigned char)253;
    }
    return;
}
