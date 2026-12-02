// bin: xb
// va: 0x000F0D70
// what: Returns true when the given object's entry is the same one found by following a chain of lookups from the second object.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

struct C_00166ce0 { int sub_00166CE0(); };
struct C_00217470 { int sub_00217470(); };

extern "C" bool __stdcall sub_000F0D70(int obj, int obj2)
{
    int ptr2;
    int value;
    int ptr3;
    int value2;
    bool result;
    int ptr = (int)((C_00166ce0*)obj2)->sub_00166CE0();
    if (ptr != 0) {
        ptr2 = ptr;
        ptr = (int)((C_00217470*)ptr2)->sub_00217470();
        if (ptr != 0) {
            value = *(int*)obj;
            if (value != 0) {
                ptr = *(int*)((char*)ptr + 0x20);
                if (ptr != 0) {
                    ptr3 = *(int*)ptr;
                    if (ptr3 != 0) {
                        value2 = *(int*)((char*)ptr3 + 0xc);
                        if (value2 == *(int*)((char*)ptr + 4)) {
                            result = value == ptr3;
                            return result;
                        }
                    }
                }
            }
        }
    }
    bool result2 = false;
    return result2;
}
