// bin: proto
// va: 0x00068C30
// what: Shuts the object down: removes all its items, clears its two lists, empties its hash table and frees the table's buckets.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024b30 { void sub_00024B30(unsigned int); };
struct C_00024b50 { int sub_00024B50(); };
extern "C" void __cdecl sub_00025160(...);
struct C_00031f20 { void sub_00031F20(); };
struct C_00067df0 { void sub_00067DF0(); };
struct C_00068bb0 { void sub_00068BB0(); };
struct C_0008e380 { int sub_0008E380(); };

extern "C" void __fastcall sub_00068C30(char* value, int unused)
{
    int value2;
    int ptr = (int)value + 44;
    if ((unsigned short)(int)((C_0008e380*)ptr)->sub_0008E380() != 0) {
        do {
            ((C_00068bb0*)(int)value)->sub_00068BB0();
        } while ((unsigned short)(int)((C_0008e380*)ptr)->sub_0008E380() != 0);
    }
    ((C_00031f20*)ptr)->sub_00031F20();
    ((C_00031f20*)ptr)->sub_00031F20();
    int ptr2 = (int)&value2;
    int ptr3 = (int)value + 12;
    ((C_00024b30*)ptr2)->sub_00024B30((unsigned int)-1);
    ((C_00067df0*)ptr3)->sub_00067DF0();
    ((C_00024b50*)(int)&value2)->sub_00024B50();
    ((C_00024b30*)(int)&value2)->sub_00024B30((unsigned int)5);
    sub_00025160((unsigned int)*(int*)((char*)ptr3 + 8));
    ((C_00024b50*)(int)&value2)->sub_00024B50();
    return;
}
