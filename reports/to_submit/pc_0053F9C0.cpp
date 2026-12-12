// verify: python portal/verify.py reports/to_submit/pc_0053F9C0.cpp --va 0x0053F9C0 --bin pc --match '?sub_0053F9C0@'
// bin: pc
// va: 0x0053F9C0
// what: The current slot record, or null when there is none.
// how: clean room, written from docs/cleanroom/SPEC-065-callees-of-recent-matches-destroyed-test-data-broker-value-list-clears-weapon-slot-and-slot-machine-ready.md section 4
// tool: claude-opus-5-5

struct Class_0053F9C0_Record
{
    char m_pad[0x10];
};

class Class_0053F9C0
{
public:
    Class_0053F9C0_Record* sub_0053F9C0();
    Class_0053F9C0_Record* Current() { return m_Field5CD ? &m_Field414 : &m_Records[m_Index]; }
    char m_pad00[0x64];
    Class_0053F9C0_Record m_Records[0x3B];  // +0x64
    Class_0053F9C0_Record m_Field414;       // +0x414
    char m_pad424[0x5C0 - 0x424];
    signed char m_Count;                    // +0x5C0
    char m_pad5C1[2];
    signed char m_Index;                    // +0x5C3
    char m_pad5C4[2];
    bool m_Field5C6;                        // +0x5C6
    char m_pad5C7;
    bool m_Field5C8;                        // +0x5C8
    char m_pad5C9[4];
    bool m_Field5CD;                        // +0x5CD
};

Class_0053F9C0_Record* Class_0053F9C0::sub_0053F9C0()
{
    if (!m_Field5C6 && !m_Field5C8)
        return 0;
    if (!m_Field5CD && (m_Index < 0 || m_Index >= m_Count))
        return 0;
    return Current();
}
