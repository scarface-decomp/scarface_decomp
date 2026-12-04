// bin: proto
// va: 0x002BDC30
// what: Uses a specialised handler for the given shape when one exists, otherwise falls back to the general routine to fill the result.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv24 { int d[6]; };

struct C_002bcef0 { int sub_002BCEF0(unsigned int); };
struct C_002bd9c0 { int sub_002BD9C0(il2c_bv24, unsigned int, unsigned int, unsigned int); };
struct C_002bdbc0 { int sub_002BDBC0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_002BDC30(char* value, int unused, int obj, int value2, int obj2)
{
    int ptr;
    int value3;
    if (obj != 0) {
        ptr = (int)((C_002bcef0*)(int)value)->sub_002BCEF0((unsigned int)obj);
        if (ptr != 0) {
            value3 = *(int*)((char*)(int)value + 0x34);
            *(int*)((char*)obj2 + 8) = value3;
            *(int*)((char*)obj2 + 0xc) = value3;
            ((C_002bd9c0*)ptr)->sub_002BD9C0(*(il2c_bv24*)(obj + 8 + 0), (unsigned int)value2, (unsigned int)obj2, (unsigned int)*(int*)((char*)obj + 0x54));
            return;
        }
    }
    ((C_002bdbc0*)(int)value)->sub_002BDBC0((unsigned int)(obj + 8), (unsigned int)value2, (unsigned int)obj2);
    return;
}
