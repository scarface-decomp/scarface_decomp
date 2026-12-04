// bin: proto
// va: 0x000D72E0
// what: Gets the given character's linked controller and passes it this track and the character, returning the controller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000c6d70 { int sub_000C6D70(); };
struct C_000d3280 { void sub_000D3280(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000D72E0(char* value, int unused, int obj)
{
    int ptr;
    int ptr2;
    int result = 0;
    if (obj != 0) {
        ptr = *(int*)((char*)obj + 0x10);
        if (ptr != 0) {
            ptr2 = (int)((C_000c6d70*)ptr)->sub_000C6D70();
            if (ptr2 != 0) {
                ((C_000d3280*)ptr2)->sub_000D3280((unsigned int)(int)value, (unsigned int)obj);
            }
            result = ptr2;
        }
    }
    return result;
}
