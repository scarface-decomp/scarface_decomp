// bin: pc
// va: 0x00418450
// PARKED at 1383/1384 bytes (/G7), Claude Opus 5.5, writer run 12 (2026-12-11). DismemberAction::vfunc_07:
// picks the bone names for the body part being cut off, puts an effect at the bone, passes a code for the body part on.
// Every address is checked; the one byte left is the operand order of one `lea` at +0x14B: the game writes
// `lea ecx, [edx + ecx + 0x30]` (bone array as the base), ours `lea ecx, [ecx + edx + 0x30]`. The same
// expression at +0x444 comes out the game's way. Tried: m_Bones[bone], (m_Bones + bone), bone[m_Bones], a
// pointer or reference to the bone or its position, unsigned bone, an Add() helper, component-wise adds,
// a Row(3) accessor, raw byte offsets (bone << 6, bone * 64), &m_Rows[12].
// what: Picks the bone names for the body part being cut off, puts an effect at that bone, and passes a code for the body part to 0x004305A0.
// tool: Claude Opus 5.5

struct Vector3
{
    float x, y, z;

    Vector3& operator+=(const Vector3& other)
    {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }
    void sub_00401910(const Vector3&);
};

struct Matrix
{
    float m_Rows[12];
    Vector3 m_Position;
    float m_W;
};

struct Pose
{
    char m_pad00[0x10];
    Matrix* m_Bones;
};

struct Skeleton
{
    int sub_006684A0(int);
};

struct Model
{
    char m_pad00[0xC];
    Pose** m_Pose;
    char m_pad10[0x12C];
    Skeleton* m_Skeleton;
};

struct Character
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32(Matrix*);
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual int vfunc_39();
    int sub_00572F40();
    bool sub_005732A0(int);
    void sub_005732D0(int, int);
    Character* sub_00575460();
    bool sub_00575670(int);
    char m_pad04[0xC];
    int m_Field10;
    char m_pad14[0x9C];
    int m_FieldB0;
    char m_padB4[0xB2];
    bool m_Field166;
};

struct Actor
{
    char m_pad00[0x50];
    Character* m_Field50;
    char m_pad54[0xC];
    Matrix m_Transform;
    char m_padA0[0xD8];
    Model* m_Field178;
};

struct Field08
{
    int sub_0041F5A0();
    char m_pad00[0x1D];
    unsigned char m_Field1D;
    char m_pad1E[0x6];
    int m_Field24;
};

struct Field10
{
    void sub_0055F0E0(int);
    int m_Handle;
};

struct Effects
{
    void sub_005E89F0(Vector3*);
};

struct Sounds
{
    void sub_004305A0(int);
};

struct Class_004182B0
{
    Class_004182B0(const char*);
    int m_Field00;
};

extern char DAT_0072F6A4[];
extern char DAT_0072F6CC[];
extern char DAT_0072F6EC[];
extern char DAT_0072F714[];
extern char DAT_0072F720[];
extern char DAT_0072F728[];
extern char DAT_0072F738[];
extern char DAT_0072F740[];
extern char DAT_0072F750[];
extern char DAT_0072F758[];
extern char DAT_0072F768[];
extern char DAT_00730EF0[];
extern char DAT_00730EFC[];
extern char* DAT_007BAE6C[];
extern Character* DAT_00825A78;
int __cdecl sub_00418280(int, int);
Sounds* __cdecl sub_00430570(void);
Character* __cdecl sub_00443A00(int);
void __cdecl sub_00462FB0(int, int);
void __cdecl sub_00491A70(const char*, int, const char*, int);
void __cdecl sub_004A45A0(const Class_004182B0&, const Vector3&);
Effects* __cdecl sub_005E8350(void);
void __cdecl sub_006404A0(int);
int __cdecl sub_006683B0(const char*);

class DismemberAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int a1);
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    Actor* m_Field0C; // +0x0C
    Field10 m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

bool DismemberAction::vfunc_07(int a1)
{
    if (!m_Field0C) {
        goto done;
    }
    if (m_Field0C->m_Field178) {
        switch (m_Field08->sub_0041F5A0()) {
        case 2:
            m_Field1C = sub_006683B0(DAT_0072F6CC);
            m_Field20 = sub_006683B0(DAT_0072F6A4);
            break;
        case 1:
            m_Field1C = sub_006683B0(DAT_0072F714);
            m_Field20 = sub_006683B0(DAT_0072F6EC);
            break;
        case 3:
            m_Field1C = sub_006683B0(DAT_0072F768);
            m_Field20 = sub_006683B0(DAT_0072F758);
            break;
        case 4:
            m_Field1C = sub_006683B0(DAT_0072F750);
            m_Field20 = sub_006683B0(DAT_0072F740);
            break;
        case 0:
            m_Field1C = sub_006683B0(DAT_0072F728);
            m_Field20 = sub_006683B0(DAT_0072F720);
            sub_00443A00(m_Field14)->m_Field166 = true;
            break;
        case 5:
            m_Field1C = sub_006683B0(DAT_0072F738);
            break;
        }
        Model* model = m_Field0C->m_Field178;
        int bone;
        if (model && model->m_Skeleton) {
            bone = model->m_Skeleton->sub_006684A0(m_Field08->m_Field24);
        }
        Vector3 position;
        Effects* effects = sub_005E8350();
        if (effects) {
            Pose* pose = *model->m_Pose;
            Matrix transform = m_Field0C->m_Transform;
            transform.m_Position += pose->m_Bones[bone].m_Position;
            effects->sub_005E89F0(&transform.m_Position);
            position = transform.m_Position;
        } else {
            const Vector3& origin = m_Field0C->m_Transform.m_Position;
            position.x = origin.x;
            position.y = origin.y;
            position.z = origin.z;
        }
        sub_004A45A0(Class_004182B0(DAT_00730EFC), position);
        if (m_Field08->sub_0041F5A0() == 6) {
            return false;
        }
        if (!model || (model = (Model*)model->m_Skeleton) == 0) {
            goto text;
        }
        {
            int joint = ((Skeleton*)model)->sub_006684A0(m_Field1C);
            int body = sub_00443A00(m_Field14)->vfunc_39();
            sub_00462FB0(body, joint);
            Character* victim = sub_00443A00(m_Field14);
            if (!victim->sub_005732A0(m_Field08->sub_0041F5A0())) {
                return false;
            }
            victim = sub_00443A00(m_Field14);
            victim->sub_005732D0(m_Field08->sub_0041F5A0(), 0);
            Character* target = sub_00443A00(m_Field14)->sub_00575460();
            Character* player = DAT_00825A78;
            if (sub_00443A00(m_Field14) != player && target && target == DAT_00825A78 && target->sub_00575670(5)) {
                switch (m_Field08->sub_0041F5A0()) {
                case 1:
                case 2:
                    sub_00430570()->sub_004305A0(110);
                    break;
                case 3:
                case 4:
                    sub_00430570()->sub_004305A0(112);
                    break;
                case 0:
                    sub_00430570()->sub_004305A0(111);
                    break;
                }
                if (!sub_00443A00(m_Field14)->sub_005732A0(2) &&
                    !sub_00443A00(m_Field14)->sub_005732A0(1) &&
                    !sub_00443A00(m_Field14)->sub_005732A0(4) &&
                    !sub_00443A00(m_Field14)->sub_005732A0(4) &&
                    !sub_00443A00(m_Field14)->sub_005732A0(0)) {
                    sub_00430570()->sub_004305A0(113);
                }
            }
        }
text:
        int owner = m_Field0C->m_Field50->m_Field10;
        const char* text = DAT_007BAE6C[m_Field08->sub_0041F5A0()];
        if (text && *text) {
            sub_00491A70(DAT_00730EF0, owner, text, m_Field08->m_Field1D);
            if (sub_00443A00(m_Field14)) {
                int limb = sub_00443A00(m_Field14)->sub_00572F40();
                if (limb) {
                    m_Field10.sub_0055F0E0(sub_00418280(limb, 0));
                    if (sub_00443A00(m_Field10.m_Handle)) {
                        Model* current = m_Field0C->m_Field178;
                        if (current && current->m_Skeleton && bone != 0xFFFF) {
                            Pose* pose = *current->m_Pose;
                            if (pose) {
                                Matrix transform = m_Field0C->m_Transform;
                                transform.m_Position.sub_00401910(pose->m_Bones[bone].m_Position);
                                sub_00443A00(m_Field10.m_Handle)->vfunc_32(&transform);
                            }
                        }
                    }
                }
            }
        }
    }
    {
    Character* character = m_Field0C->m_Field50;
    if (character) {
        Character* player = DAT_00825A78;
        if (character != player && character->sub_00575460() == player) {
            int state = character->m_FieldB0;
            if (state != 2 && state != 4 && state != 1) {
                switch (m_Field08->sub_0041F5A0()) {
                case 1:
                case 2:
                    sub_006404A0(1);
                    if (character->sub_00575670(5)) {
                        sub_00430570()->sub_004305A0(110);
                    }
                    break;
                case 3:
                case 4:
                    sub_006404A0(3);
                    if (character->sub_00575670(5)) {
                        sub_00430570()->sub_004305A0(112);
                    }
                    break;
                case 0:
                    sub_006404A0(2);
                    if (character->sub_00575670(5)) {
                        sub_00430570()->sub_004305A0(111);
                    }
                    break;
                }
            }
        }
    }
    }
done:
    return true;
}
