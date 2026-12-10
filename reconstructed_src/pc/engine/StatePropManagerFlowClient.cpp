// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/StatePropManagerFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropManagerFlowClient::vfunc_00 (0x004B27E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropManagerFlowClient::vfunc_00 (0x004B27E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004B2210(void);
extern "C" void __cdecl sub_0043CE70(int);

class StatePropManagerFlowClient
{
public:
    virtual StatePropManagerFlowClient* vfunc_00(int a1);
};

StatePropManagerFlowClient* StatePropManagerFlowClient::vfunc_00(int a1)
{
    sub_004B2210();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] StatePropManagerFlowClient::vfunc_02 (0x004B3E30, 312 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004B3E30
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// StatePropManagerFlowClient::vfunc_02 (PC 0x004B3E30, 312 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int);
    virtual void vfunc_09(int);
    void sub_004B3A90(int);
};

int __cdecl sub_0042A180(void);
int __cdecl sub_005601F0(void);
void __cdecl sub_005E1BB0(...);
void __cdecl sub_0060C690(void);
void __cdecl sub_0060C9F0(int);

class Class_004B4250
{
public:
    Class_004B4250(int a1) { sub_005E1BB0(a1); }
    ~Class_004B4250() { sub_005E1BB0(); }
    char m_pad00[0x4];
};

class StatePropManagerFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void StatePropManagerFlowClient::vfunc_02(int a1, int a2, int a3)
{
    int r_eax, r_ebx, r_edi, r_esi, t7, t19;

    Class_004B4250 local_10(7);
    if (a2 & 80) {
        r_eax = a3;
        r_ebx = 1;
        if (a3 == 1) {
            sub_0060C690();
            r_eax = sub_0042A180();
            r_eax = *(int*)(r_eax + 11644);
            r_esi = *(short*)(r_eax + 56);
            if (!r_esi) goto L_117;
            r_edi = a1;
            do {
                r_esi -= r_ebx;
                r_eax = sub_0042A180();
                r_eax = *(int*)(r_eax + 11644);
                t7 = *(int*)(*(int*)(r_eax + 48) + (((short)((unsigned short)r_esi)) * 4));
                if (!(*(unsigned char*)(*(int*)(*(int*)(r_eax + 48) + (((short)((unsigned short)r_esi)) * 4)) + 30) & ((unsigned char)r_ebx))) {
                    ((Object*)t7)->vfunc_08(r_edi);
                }
            } while (r_esi);
            goto L_117;
        }
        if (r_eax != 2) goto L_117;
        r_edi = a1;
        ((Object*)sub_0042A180())->sub_004B3A90(a1);
        sub_0060C9F0(sub_005601F0());
        r_eax = sub_0042A180();
        r_eax = *(int*)(r_eax + 11648);
        r_esi = *(short*)(r_eax + 56);
        if (!r_esi) goto L_117;
        do {
            r_esi -= r_ebx;
            r_eax = sub_0042A180();
            r_eax = *(int*)(r_eax + 11648);
            t19 = *(int*)(*(int*)(r_eax + 48) + (((short)((unsigned short)r_esi)) * 4));
            if (!(*(unsigned char*)(*(int*)(*(int*)(r_eax + 48) + (((short)((unsigned short)r_esi)) * 4)) + 30) & ((unsigned char)r_ebx))) {
                ((Object*)t19)->vfunc_09(r_edi);
            }
        } while (r_esi);
        goto L_117;
    }
    r_eax = sub_0042A180();
    if (*(unsigned char*)(r_eax + 11652)) {
        sub_0060C9F0(sub_005601F0());
        r_eax = sub_0042A180();
        *(bool*)(r_eax + 11652) = false;
    }
L_117:
    ;
}

