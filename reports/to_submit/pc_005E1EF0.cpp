// verify: python portal/verify.py reports/to_submit/pc_005E1EF0.cpp --va 0x005E1EF0 --bin pc --match '??1PauseMenuPage@@'
// bin: pc
// va: 0x005E1EF0
// what: Tears down a pause-menu page: deletes the two elements and the name it holds, then the HUD element.
// how: clean room, written from docs/cleanroom/SPEC-039-hud-elements-tape-player-and-task-constructors.md section 5
// tool: claude-opus-5-5

void __cdecl OperatorDelete(void* object);

// HUDElement2, named for its destructor's address.
class Class_005A4720
{
public:
    virtual ~Class_005A4720();
    char m_pad04[0x64 - 0x04];
};

class GenericScrollerInterface
{
public:
    virtual void vfunc_00();
};

// A name key, named for its destructor's address.
class Class_005E1BB0
{
public:
    ~Class_005E1BB0();
    static void operator delete(void* object) { OperatorDelete(object); }
    int m_Key;
};

class OwnedObject
{
public:
    virtual ~OwnedObject();
};

class PauseMenuPage : public Class_005A4720, public GenericScrollerInterface
{
public:
    virtual ~PauseMenuPage();
    OwnedObject* m_Field68;
    Class_005E1BB0* m_Field6C;
    OwnedObject* m_Field70;
};

PauseMenuPage::~PauseMenuPage()
{
    if (m_Field68) {
        delete m_Field68;
        m_Field68 = 0;
    }
    if (m_Field6C) {
        delete m_Field6C;
        m_Field6C = 0;
    }
    if (m_Field70) {
        delete m_Field70;
        m_Field70 = 0;
    }
}
