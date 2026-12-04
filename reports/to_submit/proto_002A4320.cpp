// bin: proto
// va: 0x002A4320
// what: Looks up the wait-for-beat action's target on the sequence player, remembers it and one of its values, then sets the action's state to 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00296a50 { int sub_00296A50(unsigned int); };
struct C_0029e790 { int sub_0029E790(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002A4320(char* value, int unused, int obj, int unused2)
{
    int value2 = *(int*)((char*)(int)value + 4);
    int ptr = *(int*)((char*)obj + 0x14);
    int ptr2 = (int)((C_00296a50*)ptr)->sub_00296A50((unsigned int)(value2 + 56));
    *(int*)((char*)(int)value + 0x14) = ptr2;
    if (ptr2 != 0) {
        *(int*)((char*)(int)value + 0x10) = *(int*)((char*)ptr2 + 0x38);
    }
    ((C_0029e790*)(int)value)->sub_0029E790((unsigned int)2, (unsigned int)obj);
    return;
}
