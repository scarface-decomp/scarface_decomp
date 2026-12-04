// bin: proto
// va: 0x000DD620
// what: For mode 1, returns true when the given character's vehicle matches the second object's linked one; for other modes returns true unless the mode is 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0014a290 { int sub_0014A290(); };
struct C_001db950 { int sub_001DB950(); };

extern "C" bool __stdcall sub_000DD620(int obj, int value, int obj2)
{
    int ptr;
    int ptr2;
    int ptr3;
    bool result;
    bool result2;
    if (value == 1) {
        ptr = (int)((C_0014a290*)obj)->sub_0014A290();
        if (ptr != 0) {
            ptr = (int)((C_0014a290*)obj)->sub_0014A290();
            if (ptr != 0) {
                ptr2 = ptr;
                ptr = (int)((C_001db950*)ptr2)->sub_001DB950();
                if (ptr != 0) {
                    ptr3 = *(int*)((char*)obj2 + 0x48);
                    if (ptr3 != 0) {
                        if (*(int*)((char*)ptr3 + 0x14) == ptr) {
                            result = true;
                            return result;
                        }
                    }
                }
            }
        }
        result2 = false;
        return result2;
    }
    bool result3 = value != 2;
    return result3;
}
