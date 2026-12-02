// bin: xb
// va: 0x0003E630
// what: Sets a flag on its linked object and stores a value and two numbers, at once or, given a positive time, as a pending change.
// tool: portal starter code (no AI)

// sub_0003E630 (0x0003E630, 146 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0003E630
{
public:
    int sub_0003E630(bool a1, int a2, float a3, float a4, int a5, float a6);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0xC];
    float m_Field14; // +0x14
    int m_Field18; // +0x18
    float m_Field1C; // +0x1C
    float m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    float m_Field2C; // +0x2C
    float m_Field30; // +0x30
    int m_Field34; // +0x34
};

int Class_0003E630::sub_0003E630(bool a1, int a2, float a3, float a4, int a5, float a6)
{
    int t1, t2, t3;

    *(bool*)(m_Field04 + 192) = a1;
    if (a6 > 0.0f) {
        if (!a1) goto L_4B;
        m_Field2C = a3;
        m_Field28 = a2;
        m_Field30 = a4;
        m_Field34 = a5;
        m_Field14 = a6;
        return a2;
    }
L_4B:
    m_Field18 = a2;
    t1 = m_Field04;
    m_Field1C = a3;
    m_Field20 = a4;
    m_Field24 = a5;
    *(int*)(t1 + 48) = a2;
    t2 = m_Field04;
    *(float*)(m_Field04 + 52) = a3;
    *(float*)(t2 + 56) = a4;
    t3 = m_Field04;
    *(int*)(m_Field04 + 60) = a5;
    m_Field14 = 0.0f;
    return t3;
}
