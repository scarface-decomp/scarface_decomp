// bin: proto
// va: 0x002A8610
// what: Sets the sound stream's volume to the product of four volume factors from the action, its sequence and its channel.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0029A130(unsigned int, float);

extern "C" void __stdcall sub_002A8610(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1000 = (int)((int)(a4));
    t1001 = (int)(*(int*)((char*)(t1000) + 20));
    t1002 = (int)(*(int*)((char*)(t1000) + 4));
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    t1004 = (int)(*(int*)((char*)(t1000) + 12));
    sub_0029A130((unsigned int)(t1004), (float)(((((float)*(float*)((char*)(t1001) + 80) * (float)*(float*)((char*)(t1000))) * (float)*(float*)((char*)(t1003))) * (float)*(float*)((char*)(t1002) + 32))));
    return;
}
