// bin: pc
// va: 0x004FDBE0
// what: For states 2 to 4, looks up a position and gives the object's character a fixed sequence of queued commands at it, then starts the sequence.
// tool: Claude Opus 5.5

// sub_004FDBE0 (PC 0x004FDBE0, 1148 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).
// Note: esp is not known here (left as 0).
// Note: ecx is not known here (left as 0).

struct Vector3
{
    float x, y, z;
};

struct Object
{
    void sub_004FA330(int, int, int);
    void sub_0053D2A0();
    void sub_0053D5E0(float);
    void sub_0053D690(Vector3, float, float, int);
    void sub_0053D750();
    void sub_0053D890(int, int, int);
    void sub_0053E330(int, int);
    void sub_0053E4E0();
    void sub_0053F3F0(int);
    void sub_0053F810(int, float);
    void sub_00540FA0(int, int, int);
    int sub_00541C30(int);
    void sub_00541CD0();
    int sub_00574150();
    void sub_00577040(int, int);
};

extern "C" int DAT_0072F1F0;
extern "C" float DAT_0073EA7C;
extern "C" char DAT_0073EB64[];
extern "C" char DAT_0073EB70[];
extern "C" char DAT_0073EB88[];
extern "C" char DAT_0073EB98[];
extern "C" char DAT_0073EB9C[];
extern "C" char DAT_0073EBB0[];
extern "C" char DAT_0073EBBC[];
extern "C" char DAT_0073EBC8[];
extern "C" char DAT_0073EBD4[];
extern "C" float DAT_00764544;
extern "C" int DAT_007CF5B4;
int __cdecl sub_00443A00(int);
int __cdecl sub_00492520(int, int, int);
float __cdecl sub_004C10F0(void);
int __cdecl sub_006DC230(int, int);

class Class_004FDBE0
{
public:
    void sub_004FDBE0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
    char m_pad88[0x488];
    unsigned char m_Field510; // +0x510
    char m_pad511[0x3];
    int m_Field514; // +0x514
};

void Class_004FDBE0::sub_004FDBE0()
{
    Vector3 position;
    int r_ebx, r_ecx, r_esi, t2, t5, t8, t31, t45, t59, t73;
    float t12, t17, t25, t36, t41, t47, t65, t70, t76;

    r_ecx = (int)this;
    t2 = sub_00443A00(m_Field84);
    r_ebx = 0;
    r_esi = t2;
    static int s_008236D0 = sub_006DC230((int)DAT_0073EBD4, 0);
    switch (m_Field510 + -2) {
    case 0:
        r_ecx = (int)(&position);
        t5 = r_ecx;
        r_ecx = (int)this;
        ((Object*)r_ecx)->sub_004FA330(r_esi, s_008236D0, t5);
        r_ecx = r_esi;
        r_esi = ((Object*)r_ecx)->sub_00574150();
        r_ecx = r_esi;
        t8 = ((Object*)r_ecx)->sub_00541C30((int)DAT_0073EBC8);
        r_ecx = r_esi;
        r_ebx = t8;
        ((Object*)r_ecx)->sub_0053D5E0(0.2f);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E4E0();
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E330(0, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(-1, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D890((int)DAT_0073EBBC, DAT_007CF5B4, -1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E4E0();
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(-1, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D690(position, 0.2f, 2.0f, 0);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E4E0();
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F3F0(-1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D890((int)DAT_0073EBBC, DAT_007CF5B4, -1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E4E0();
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(0, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D2A0();
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00541CD0();
        goto L_454;
    case 1:
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00577040(3, 0);
        r_ecx = (int)(&position);
        t31 = r_ecx;
        r_ecx = (int)this;
        ((Object*)r_ecx)->sub_004FA330(r_esi, s_008236D0, t31);
        r_ecx = r_esi;
        r_esi = ((Object*)r_ecx)->sub_00574150();
        r_ecx = r_esi;
        r_ebx = ((Object*)r_ecx)->sub_00541C30((int)DAT_0073EBB0);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D890((int)DAT_0073EB9C, DAT_007CF5B4, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(-1, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00540FA0(4, 5, (int)DAT_0073EB98);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D5E0(0.1f);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(-1, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00540FA0(4, 5, (int)DAT_0073EB98);
        r_ecx = DAT_007CF5B4;
        t45 = r_ecx;
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D890((int)DAT_0073EB9C, t45, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(-1, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00540FA0(4, 5, (int)DAT_0073EB98);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D690(position, 0.1f, 2.0f, 0);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F3F0(0);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00540FA0(4, 5, (int)DAT_0073EB98);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D750();
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00540FA0(0, 0, (int)DAT_0073EB98);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D2A0();
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00541CD0();
        goto L_454;
    case 2:
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00577040(3, 0);
        r_ecx = (int)(&position);
        t59 = r_ecx;
        r_ecx = (int)this;
        ((Object*)r_ecx)->sub_004FA330(r_esi, s_008236D0, t59);
        r_ecx = r_esi;
        r_esi = ((Object*)r_ecx)->sub_00574150();
        r_ecx = r_esi;
        r_ebx = ((Object*)r_ecx)->sub_00541C30((int)DAT_0073EB88);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D890((int)DAT_0073EB70, DAT_007CF5B4, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E330(1, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(-1, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D5E0(0.2f);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E330(1, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(-1, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = DAT_007CF5B4;
        t73 = r_ecx;
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D890((int)DAT_0073EB70, t73, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E330(1, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F810(-1, sub_004C10F0() * DAT_0073EA7C + DAT_00764544);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D690(position, 0.2f, 2.0f, 0);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053E330(1, 1);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053F3F0(0);
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_0053D2A0();
        r_ecx = r_esi;
        ((Object*)r_ecx)->sub_00541CD0();
        goto L_454;
    case 3:
        r_ebx = ((int (__cdecl*)(int))DAT_0072F1F0)(sub_00492520(r_esi, 1, (int)DAT_0073EB64));
    default:
        goto L_454;
    }
L_454:
    r_ecx = 0;
    m_Field514 = r_ebx;
}
