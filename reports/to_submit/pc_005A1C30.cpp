// verify: python portal/verify.py reports/to_submit/pc_005A1C30.cpp --va 0x005A1C30 --bin pc --match '??1GameOverHUD@@'
// bin: pc
// va: 0x005A1C30
// what: Tears down the game over screen.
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

class GameOverHUD : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~GameOverHUD();
    char m_pad68[0x28];
    OwnedObject* m_Field90;    // +0x90
    OwnedObject* m_Field94;    // +0x94
};

GameOverHUD::~GameOverHUD()
{
    if (m_Field90) {
        delete m_Field90;
        m_Field90 = 0;
    }
    if (m_Field94) {
        delete m_Field94;
        m_Field94 = 0;
    }
}
