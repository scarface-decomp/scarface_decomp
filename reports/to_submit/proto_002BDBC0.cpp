// bin: proto
// va: 0x002BDBC0
// what: Fills the given result record from the object, first moving the input into the object's own frame when it has a transform.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00053790 { void sub_00053790(unsigned int, unsigned int); };
struct C_002bc3e0 { int sub_002BC3E0(unsigned int); };
struct C_002bd8e0 { void sub_002BD8E0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002BDBC0(char* value, int unused, int value2, int obj, int obj2)
{
    int v_l24[6];
    int value3 = *(int*)((char*)(int)value + 0x34);
    *(int*)((char*)obj2 + 8) = value3;
    *(int*)((char*)obj2 + 0xc) = value3;
    if (*(unsigned char*)((char*)obj + 0xa0) != 0) {
        ((C_00053790*)(int)&v_l24)->sub_00053790((unsigned int)(obj + 96), (unsigned int)value2);
        ((C_002bd8e0*)obj2)->sub_002BD8E0((unsigned int)(int)&v_l24, (unsigned int)obj);
        ((C_002bc3e0*)obj2)->sub_002BC3E0((unsigned int)(int)&v_l24);
        return;
    }
    ((C_002bd8e0*)obj2)->sub_002BD8E0((unsigned int)value2, (unsigned int)obj);
    ((C_002bc3e0*)obj2)->sub_002BC3E0((unsigned int)value2);
    return;
}
