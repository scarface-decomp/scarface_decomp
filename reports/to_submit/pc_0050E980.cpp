// verify: python portal/verify.py reports/to_submit/pc_0050E980.cpp --va 0x0050E980 --bin pc --match 'sub_0050E980'
// bin: pc
// va: 0x0050E980
// what: A random point inside a box given by its low and high corners.
// how: clean room, written from docs/cleanroom/SPEC-033-cop-challenge-taunt-and-chicken-tasks.md C.2
// tool: claude-opus-5-5

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle

struct Vector
{
    float x, y, z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};

class Random
{
public:
    float sub_00418F80();                       // 0 to 1
    float sub_0042B070(float low, float high);  // between two values
    int sub_004012D0(int low, int high);        // an int between two values
};
extern "C" Random* DAT_00831660;

class CharacterObject
{
public:
    char m_pad000[0x10];
    unsigned int m_Id;                  // +0x10
    char m_pad014[0x54 - 0x14];
    Vector m_Facing;                    // +0x54
    char m_pad060[0x64 - 0x60];
    Vector m_Position;                  // +0x64
};

class AIBehaviour
{
public:
};

class AITask_Chicken
{
public:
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
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    CharacterObject* sub_0050D6B0();    // the task's character
    AIBehaviour* sub_0050D6C0();        // the task's behaviour
    void sub_0050E570(Vector point, float speed);   // walk to a point
    Vector sub_0050E980(Vector low, Vector high);
    char m_pad04[0x4C - 0x04];
    int m_Mode;                         // +0x4C
    Vector m_Point;                     // +0x50
    CharacterObject* m_Fighter;         // +0x5C
};
Vector AITask_Chicken::sub_0050E980(Vector low, Vector high)
{
    Vector point(DAT_00831660->sub_0042B070(low.x, high.x),
                 DAT_00831660->sub_0042B070(low.y, high.y),
                 DAT_00831660->sub_0042B070(low.z, high.z));
    return point;
}
