// bin: proto
// va: 0x00067DF0
// what: Empties a hash table: frees the owned text of each entry, returns every entry to its pool and resets the table.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05(int);
};

extern "C" int DAT_003F9DB4;
extern "C" int DAT_003F9DB8;
extern "C" int DAT_0044FE6C;
struct C_00024b30 { void sub_00024B30(unsigned int); };
struct C_00024b50 { void sub_00024B50(); };
extern "C" void __cdecl sub_00025160(...);

extern "C" int __fastcall sub_00067DF0(char* value, int unused)
{
    int ptr;
    int ptr2;
    int value2;
    int result = *(int*)(int)value;
    int index = 0;
    if (result > 0) {
        do {
            ptr = *(int*)((char*)*(int*)((char*)(int)value + 8) + index * 4);
            if (ptr != 0) {
                do {
                    ptr2 = *(int*)((char*)ptr + 8);
                    if (*(unsigned char*)((char*)ptr + 0xc) == 255) {
                        if (*(int*)((char*)ptr + 4) != DAT_003F9DB8) {
                            ((C_00024b30*)(int)&value2)->sub_00024B30((unsigned int)DAT_003F9DB4);
                            sub_00025160((unsigned int)*(int*)((char*)ptr + 4));
                            *(int*)((char*)ptr + 4) = DAT_003F9DB8;
                            ((C_00024b50*)(int)&value2)->sub_00024B50();
                        }
                    }
                    ((VObject*)DAT_0044FE6C)->Unk_05(ptr);
                    ptr = ptr2;
                } while (ptr2 != 0);
            }
            *(int*)((char*)*(int*)((char*)(int)value + 8) + index * 4) = 0;
            result = *(int*)(int)value;
            ++index;
        } while (index < result);
    }
    *(int*)(int)value = 3585;
    *(int*)((char*)(int)value + 4) = 0;
    return result;
}
