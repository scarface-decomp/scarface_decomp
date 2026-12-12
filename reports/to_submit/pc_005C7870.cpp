// verify: python portal/verify.py reports/to_submit/pc_005C7870.cpp --va 0x005C7870 --bin pc --match '??0HUDHealth@@'
// bin: pc
// va: 0x005C7870
// what: Makes the health meter and its two fade groups.
// how: clean room, written from docs/cleanroom/SPEC-070-hud-manager-and-health-meter-constructors-and-destructors.md section 2
// tool: claude-opus-5-5

typedef unsigned int size_t;
void* __cdecl AllocateInHeap(size_t size, int heap);
void __cdecl OperatorDelete(void* object);
inline void* operator new(size_t size, int heap) { return AllocateInHeap(size, heap); }

// An object group, named for its constructor and destructor addresses.
class Class_005DBED0_and_0055C110
{
public:
    Class_005DBED0_and_0055C110(int count, int heap = 7);
    ~Class_005DBED0_and_0055C110();
    static void operator delete(void* object) { OperatorDelete(object); }
    char m_pad[0x18];
};

// The animation base, named for its destructor's address.
class Class_005DB130
{
public:
    ~Class_005DB130();
    char m_pad[0x24];
};

// HUDColourFadeAnimation and HUDFadeAnimation, named for their constructors and their (shared) compiler-made destructor.
class Class_005DB320_and_005C6540 : public Class_005DB130
{
public:
    Class_005DB320_and_005C6540();
    int m_Field24;
};
class Class_005DB270_and_005C6540 : public Class_005DB130
{
public:
    Class_005DB270_and_005C6540();
};

class TextObject;
class SpriteObject;

// HUDMeterWithIcon, named for its constructor and destructor addresses.
class Class_005C77E0_Base00
{
public:
    virtual ~Class_005C77E0_Base00();
    char m_pad04[0x64 - 0x04];
};
class Class_005C77E0_Part64
{
public:
    virtual void vfunc_00();
};
class Class_005C77E0_and_005C61E0 : public Class_005C77E0_Base00, public Class_005C77E0_Part64
{
public:
    Class_005C77E0_and_005C61E0(const char* name, int allocator);
    virtual ~Class_005C77E0_and_005C61E0();
    char m_pad68[0x98 - 0x68];
};

class HUDHealth : public Class_005C77E0_and_005C61E0
{
public:
    HUDHealth(const char* name, int allocator);
    virtual ~HUDHealth();
    TextObject* m_CheatsText;                       // +0x98
    SpriteObject* m_Highlight;                      // +0x9C
    char m_padA0[4];
    Class_005DB320_and_005C6540 m_ColourFade;       // +0xA4
    Class_005DB270_and_005C6540 m_Fade;             // +0xCC
    Class_005DBED0_and_0055C110* m_ColourFadeGroup; // +0xF0
    Class_005DBED0_and_0055C110* m_FadeGroup;       // +0xF4
    SpriteObject* m_Backing;                        // +0xF8
    char m_padFC[4];
    int m_Pulsing;                                  // +0x100
    bool m_Field104;
    bool m_Field105;
};

HUDHealth::HUDHealth(const char* name, int allocator)
    : Class_005C77E0_and_005C61E0(name, allocator), m_CheatsText(0), m_Highlight(false),
      m_ColourFadeGroup(0), m_FadeGroup(0), m_Backing(0), m_Pulsing(0), m_Field104(false), m_Field105(false)
{
    m_ColourFadeGroup = new (allocator) Class_005DBED0_and_0055C110(2);
    m_FadeGroup = new (allocator) Class_005DBED0_and_0055C110(2);
}
