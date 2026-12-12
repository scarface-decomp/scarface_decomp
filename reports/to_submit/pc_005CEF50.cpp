// verify: python portal/verify.py reports/to_submit/pc_005CEF50.cpp --va 0x005CEF50 --bin pc --match '??1HUDTimer@@'
// bin: pc
// va: 0x005CEF50
// what: Tears down the timer.
// how: clean room, written from docs/cleanroom/SPEC-058-hud-relinks-constructors-menu-items-and-pause-checks.md section 2
// tool: claude-opus-5-5

void __cdecl OperatorDelete(void* object);

// HUDElement2, named for its destructor's address.
class Class_005A4720
{
public:
    virtual ~Class_005A4720();
    char m_pad04[0x64 - 0x04];
};

class SubscriberInterface
{
public:
    virtual void vfunc_00();
};

class GenericScrollerInterface
{
public:
    virtual void vfunc_00();
};

class OwnedObject
{
public:
    virtual ~OwnedObject();
};

class Class_0055C110
{
public:
    ~Class_0055C110();
    static void operator delete(void* object) { OperatorDelete(object); }
};

struct PlainBlock
{
    static void operator delete(void* object) { OperatorDelete(object); }
};

class HUDTimer : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~HUDTimer();
    char m_pad68[0x1C];
    Class_0055C110* m_Field84;    // +0x84
    PlainBlock* m_Field88;    // +0x88
    PlainBlock* m_Field8C;    // +0x8C
};

HUDTimer::~HUDTimer()
{
    if (m_Field8C) {
        delete m_Field8C;
        m_Field8C = 0;
    }
    if (m_Field88) {
        delete m_Field88;
        m_Field88 = 0;
    }
    if (m_Field84) {
        delete m_Field84;
        m_Field84 = 0;
    }
}
