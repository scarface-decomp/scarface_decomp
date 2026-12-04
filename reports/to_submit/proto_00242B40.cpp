// bin: proto
// va: 0x00242B40
// what: When the pose animation's blend weight is high enough, updates it and applies the frame at its current time.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_00383E08;
struct C_0007ceb0 { int sub_0007CEB0(float); };
struct C_002252e0 { double sub_002252E0(unsigned int, unsigned int); };
struct C_002421b0 { int sub_002421B0(unsigned int); };
struct C_002424c0 { void sub_002424C0(); };

extern "C" void __fastcall sub_00242B40(char* value, int unused)
{
    int value2;
    int value3;
    int ptr;
    if (!(*(float*)((char*)(int)value + 0xac) < DAT_00383E08)) {
        ((C_002424c0*)(int)value)->sub_002424C0();
        value2 = *(int*)((char*)(int)value + 0xb4);
        value3 = *(int*)((char*)(int)value + 0xac);
        ptr = (int)value + 32;
        ((C_002421b0*)(int)value)->sub_002421B0((unsigned int)(int)((C_0007ceb0*)ptr)->sub_0007CEB0((float)(double)((C_002252e0*)ptr)->sub_002252E0((unsigned int)value3, (unsigned int)value2)));
    }
    return;
}
