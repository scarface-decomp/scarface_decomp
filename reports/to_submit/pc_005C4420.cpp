// verify: python portal/verify.py reports/to_submit/pc_005C4420.cpp --va 0x005C4420 --bin pc --match '??1HUDImageDisplay@@'
// bin: pc
// va: 0x005C4420
// what: Tears down the image display.
// how: clean room, written from docs/cleanroom/SPEC-049-hud-element-constructors-and-destructors.md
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

class HUDImageDisplay : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~HUDImageDisplay();
    char m_pad68[0x4];
    Class_0055C110* m_Field6C;    // +0x6C
    PlainBlock* m_Field70;    // +0x70
};

HUDImageDisplay::~HUDImageDisplay()
{
    if (m_Field70)
        delete m_Field70;
    delete m_Field6C;
}
