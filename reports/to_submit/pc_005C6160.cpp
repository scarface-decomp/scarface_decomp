// verify: python portal/verify.py reports/to_submit/pc_005C6160.cpp --va 0x005C6160 --bin pc --match '??1GenericMenuClient@@'
// bin: pc
// va: 0x005C6160
// what: Tears down the menu client: its menu, then its list.
// how: clean room, written from docs/cleanroom/SPEC-049-hud-element-constructors-and-destructors.md section 9
// tool: claude-opus-5-5

void __cdecl OperatorDelete(void* object) throw();

// A list of three words, named for its destructor's address.
class Class_0055C110
{
public:
    ~Class_0055C110()
    {
        m_End = m_Begin;
        if (m_Begin)
            OperatorDelete(m_Begin);
    }
    int* m_Begin;
    int* m_End;
    int* m_Capacity;
};

class Class_005C6000         // GenericMenu
{
public:
    ~Class_005C6000();
};

class GenericMenuClient
{
public:
    virtual ~GenericMenuClient();
    void sub_005C54F0();
    Class_0055C110 m_Field04;       // +0x04
    int m_Field10;
    Class_005C6000 m_Menu;          // +0x14
};

GenericMenuClient::~GenericMenuClient()
{
    sub_005C54F0();
}
