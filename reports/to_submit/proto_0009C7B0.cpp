// bin: proto
// va: 0x0009C7B0
// what: Looks up three names from the given object in a table and stores their indices, or -1, in the object's three fields.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0009b480 { int sub_0009B480(unsigned int, unsigned int); };

extern "C" int __fastcall sub_0009C7B0(char* value, int unused, int obj, int obj2)
{
    int value2 = -1;
    *(int*)(int)value = value2;
    *(int*)((char*)(int)value + 4) = value2;
    *(int*)((char*)(int)value + 8) = value2;
    int result = obj;
    int ptr = *(int*)((char*)result + 0x20);
    int ptr2 = *(int*)((char*)result + 0x138);
    int ptr3 = *(int*)((char*)result + 0x108);
    if (ptr != 0) {
        if (*(unsigned char*)ptr != 0) {
            result = (int)((C_0009b480*)obj2)->sub_0009B480((unsigned int)ptr, (unsigned int)0);
            *(int*)(int)value = result;
        }
    }
    if (ptr3 != 0) {
        if (*(unsigned char*)ptr3 != 0) {
            result = (int)((C_0009b480*)obj2)->sub_0009B480((unsigned int)ptr3, (unsigned int)0);
            *(int*)((char*)(int)value + 4) = result;
        }
    }
    if (ptr2 != 0) {
        if (*(unsigned char*)ptr2 != 0) {
            result = (int)((C_0009b480*)obj2)->sub_0009B480((unsigned int)ptr2, (unsigned int)0);
            *(int*)((char*)(int)value + 8) = result;
        }
    }
    return result;
}
