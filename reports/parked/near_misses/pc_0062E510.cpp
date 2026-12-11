// PARKED at 904/1011 bytes (/G7), Claude Opus 5.5, writer run 10 (2026-12-11). VehicleTemplate::vfunc_04: resolves the
// template's named parts (handles set from dynamic_cast results: sub_007027CC is the run-time dynamic_cast).
// Help found: `x ? lookup(x) + 0x24 : 0` written as one expression each (874 -> 904).
// Left: (1) at +0x105 the game loads the next handle before storing m_48 (ours stores first); (2) from +0x22F on ebx and
// edi are swapped (the game keeps the name in ebx and the handle slot in edi for the m_80/m_BC part), and the three
// sub_0062DBE0/DC60/DCE0 calls take their registers from that. Fresh variables per block, reordering, inline arguments
// and separate temporaries changed nothing. Next step: write it with typed members and real dynamic_cast<>.
// bin: pc
// va: 0x0062E510
// what: 
// tool: 

// VehicleTemplate::vfunc_04 (PC 0x0062E510, 1011 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0(int);
    void sub_004CEB90(int);
    void sub_0062C500(int);
};

extern "C" char DAT_00762B20[];
extern "C" char DAT_00762B48[];
extern "C" char DAT_00762B60[];
extern "C" char DAT_00762B80[];
extern "C" char DAT_00762BA0[];
extern "C" char DAT_00762BBC[];
extern "C" char DAT_007B8C70[];
extern "C" char DAT_007E006C[];
extern "C" char DAT_007E0170[];
extern "C" char DAT_007E8EF4[];
extern "C" char DAT_007E91A8[];
extern "C" char DAT_007E94EC[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __stdcall sub_004444D0(int);
extern "C" int __cdecl sub_00444540(int, int);
extern "C" int __cdecl sub_004447B0(int);
extern "C" void __cdecl sub_0062DAE0(int, int, int, int);
extern "C" void __cdecl sub_0062DB60(int, int, int, int);
extern "C" void __cdecl sub_0062DBE0(int, int, int, int);
extern "C" void __cdecl sub_0062DC60(int, int, int, int);
extern "C" void __cdecl sub_0062DCE0(int, int, int, int);
extern "C" void __cdecl sub_0062DD60(int, int, int, int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class VehicleTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
};

void VehicleTemplate::vfunc_04(int a1)
{
    int r_eax, r_ebp, r_ebx, r_edi, r_esi, t23, t60;

    r_eax = a1;
    r_esi = (int)this;
    sub_004444D0(a1);
    r_eax = r_esi + 64;
    a1 = r_eax;
    sub_0062DAE0(*(int*)(r_esi + 84), r_esi + 144, r_eax, (int)DAT_00762BBC);
    r_ebx = *(int*)(r_esi + 88);
    r_edi = r_esi + 148;
    ((Object*)r_edi)->sub_004BF5B0(0);
    if (r_ebx) {
        if (!*(unsigned char*)r_ebx) goto L_7C;
        r_eax = sub_00444540(r_ebx, 0);
        r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007E006C, 0);
        ((Object*)r_edi)->sub_004BF5B0(r_eax);
        sub_00443A00(*(int*)r_edi);
    }
L_7C:
    r_ebp = *(int*)(r_esi + 92);
    r_ebx = r_esi + 152;
    ((Object*)r_ebx)->sub_004BF5B0(0);
    if (r_ebp) {
        if (!*(unsigned char*)r_ebp) goto L_CB;
        r_eax = sub_00444540(r_ebp, 0);
        r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007E006C, 0);
        ((Object*)r_ebx)->sub_004BF5B0(r_eax);
        r_eax = *(int*)r_ebx;
        sub_00443A00(r_eax);
    }
L_CB:
    if (!*(int*)(r_esi + 92)) {
        r_eax = sub_00443A00(*(int*)r_edi);
        ((Object*)r_ebx)->sub_004BF5B0(r_eax);
    }
    *(int*)(r_esi + 72) = sub_00443A00(*(int*)r_edi) ? sub_00443A00(*(int*)r_edi) + 36 : 0;
    *(int*)(r_esi + 76) = sub_00443A00(*(int*)r_ebx) ? sub_00443A00(*(int*)r_ebx) + 36 : 0;
    sub_0062DB60(*(int*)(r_esi + 96), r_esi + 156, r_esi + 68, (int)DAT_00762BA0);
    r_ebx = *(int*)(r_esi + 100);
    r_edi = r_esi + 160;
    ((Object*)r_edi)->sub_004BF5B0(0);
    if (r_ebx) {
        if (!*(unsigned char*)r_ebx) goto L_195;
        r_eax = sub_00444540(r_ebx, 0);
        r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007E8EF4, 0);
        ((Object*)r_edi)->sub_004BF5B0(r_eax);
        r_eax = *(int*)r_edi;
        sub_00443A00(r_eax);
    }
L_195:
    r_edi = r_esi + 164;
    r_ebp = 3;
    do {
        r_ebx = *(int*)(r_edi + -60);
        ((Object*)r_edi)->sub_004BF5B0(0);
        if (r_ebx) {
            r_eax = sub_004447B0(r_ebx);
            r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007E94EC, 0);
            ((Object*)r_edi)->sub_004BF5B0(r_eax);
            sub_00443A00(*(int*)r_edi);
        }
        r_edi += 4;
        r_ebp -= 1;
    } while (r_ebp);
    r_ebx = *(int*)(r_esi + 116);
    r_edi = r_esi + 176;
    ((Object*)r_edi)->sub_004BF5B0(0);
    if (r_ebx) {
        r_eax = sub_004447B0(r_ebx);
        r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007E94EC, 0);
        ((Object*)r_edi)->sub_004BF5B0(r_eax);
        sub_00443A00(*(int*)r_edi);
    }
    r_ebx = *(int*)(r_esi + 128);
    r_edi = r_esi + 188;
    ((Object*)r_edi)->sub_004BF5B0(0);
    if (r_ebx) {
        if (!*(unsigned char*)r_ebx) goto L_27F;
        r_eax = sub_00444540(r_ebx, 0);
        r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007E91A8, 0);
        ((Object*)r_edi)->sub_004BF5B0(r_eax);
        r_eax = *(int*)r_edi;
        sub_00443A00(r_eax);
    }
L_27F:
    r_eax = sub_00443A00(*(int*)(r_esi + 144));
    if (r_eax) {
        r_eax = sub_00443A00(*(int*)(r_esi + 144));
        r_eax += 248;
        r_eax = *(int*)r_eax;
        r_eax = sub_00443A00(r_eax);
        r_ebx = r_eax;
        if (!r_ebx) goto L_32B;
        r_eax = *(int*)(r_esi + 120);
        sub_0062DBE0(r_eax, r_esi + 180, r_ebx + 40, (int)DAT_00762B80);
        r_eax = *(int*)(r_esi + 124);
        sub_0062DC60(r_eax, r_esi + 184, r_ebx + 44, (int)DAT_00762B60);
        r_eax = *(int*)(r_esi + 132);
        sub_0062DCE0(r_eax, r_esi + 192, r_ebx + 892, (int)DAT_00762B48);
        r_eax = sub_00443A00(*(int*)r_edi);
        if (!r_eax) goto L_32B;
        r_eax = sub_00443A00(*(int*)r_edi);
        ((Object*)r_ebx)->sub_0062C500(r_eax);
    }
L_32B:
    t60 = *(int*)(r_esi + 136);
    r_eax = r_esi + 80;
    sub_0062DD60(t60, r_esi + 196, r_eax, (int)DAT_00762B20);
    r_ebx = *(int*)(r_esi + 140);
    r_edi = r_esi + 200;
    ((Object*)r_edi)->sub_004BF5B0(0);
    if (r_ebx) {
        if (!*(unsigned char*)r_ebx) goto L_39A;
        r_eax = sub_00444540(r_ebx, 0);
        r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007E0170, 0);
        ((Object*)r_edi)->sub_004BF5B0(r_eax);
        r_eax = *(int*)r_edi;
        sub_00443A00(r_eax);
    }
L_39A:
    r_eax = sub_00443A00(*(int*)(r_esi + 144));
    if (r_eax) {
        r_eax = sub_00443A00(*(int*)(r_esi + 144));
        r_eax += 52;
        r_esi += 228;
        *(int*)(r_eax + 144) = r_esi;
        *(int*)(r_eax + 140) = r_esi + 216;
        a1 = a1;
        ((Object*)(r_eax + 136))->sub_004CEB90(a1);
        return;
    }
}
