// bin: proto
// va: 0x001471C0
// what: Fills a record: type 3, five values copied from the given source, and a cleared link at +0x18; returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008d4c0 { void sub_0008D4C0(unsigned int); };

extern "C" int __cdecl sub_001471C0(int obj, int obj2)
{
    *(int*)obj = 3;
    *(int*)((char*)obj + 4) = *(int*)obj2;
    *(int*)((char*)obj + 8) = *(int*)((char*)obj2 + 4);
    *(int*)((char*)obj + 0xc) = *(int*)((char*)obj2 + 8);
    *(int*)((char*)obj + 0x10) = *(int*)((char*)obj2 + 0xc);
    int value = *(int*)((char*)obj2 + 0x10);
    int ptr = obj + 24;
    *(int*)((char*)obj + 0x14) = value;
    *(int*)ptr = 0;
    ((C_0008d4c0*)ptr)->sub_0008D4C0((unsigned int)0);
    return obj;
}
