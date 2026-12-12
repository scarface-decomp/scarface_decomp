// verify: python portal/verify.py reports/to_submit/pc_005A35F0.cpp --va 0x005A35F0 --bin pc --match '??1GenericWeaponHUD@@'
// bin: pc
// va: 0x005A35F0
// what: Tears down the weapon screen.
// how: clean room, written from docs/cleanroom/SPEC-060-hud-menu-item-constructors-destructors-turf-items-rewards-and-confirm-labels.md section 2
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

class OwnedObject
{
public:
    virtual ~OwnedObject();
};

// A plain object, named for its destructor's address (the shared empty function).
class Class_005E1BB0
{
public:
    ~Class_005E1BB0();
    static void operator delete(void* object) { OperatorDelete(object); }
    int m_Key;
};

class GenericWeaponHUD : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~GenericWeaponHUD();
    char m_pad68[0xBC - 0x68];
    OwnedObject* m_FieldBC[2];          // +0xBC
    Class_005E1BB0* m_FieldC4[2];       // +0xC4
    OwnedObject* m_FieldCC;             // +0xCC
};

GenericWeaponHUD::~GenericWeaponHUD()
{
    if (m_FieldCC) {
        delete m_FieldCC;
        m_FieldCC = 0;
    }
    for (int i = 0; i < 2; i++) {
        if (m_FieldBC[i]) {
            delete m_FieldBC[i];
            m_FieldBC[i] = 0;
        }
        if (m_FieldC4[i]) {
            delete m_FieldC4[i];
            m_FieldC4[i] = 0;
        }
    }
}
