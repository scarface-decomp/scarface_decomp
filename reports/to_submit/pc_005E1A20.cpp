// verify: python portal/verify.py reports/to_submit/pc_005E1A20.cpp --va 0x005E1A20 --bin pc --match '??1PauseMenu@@'
// bin: pc
// va: 0x005E1A20
// what: Tears down the pause menu: shuts each page down and deletes it, then frees the rest in the pause heap.
// how: clean room, written from docs/cleanroom/SPEC-071-pause-menu-constructor-and-destructor.md section 2
// tool: claude-opus-5-5

typedef unsigned int size_t;
void* __cdecl OperatorNew(size_t size);
void __cdecl OperatorDelete(void* object) throw();
int __cdecl sub_0043CC30(const char* name);     // the heap number for a name

// ScopedHeap, named for its destructor's address.
class Class_0043C730
{
public:
    Class_0043C730(int heap) { sub_0043C710(heap); }
    void sub_0043C710(int heap);
    ~Class_0043C730();
    int m_Field00;
};

class ScriptObject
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
    virtual void vfunc_14();        // terminate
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
    virtual void vfunc_35(int a1 = 0, int a2 = 0, int a3 = 0);     // set enabled
    void Delete();
};

// A dynamic array of pointers, named for its destructor's address.
class Class_0055C110
{
public:
    Class_0055C110() : m_Begin(0), m_End(0), m_Capacity(0) {}
    ~Class_0055C110()
    {
        m_End = m_Begin;
        if (m_Begin)
            OperatorDelete(m_Begin);
    }
    void Reserve(int count)
    {
        m_Begin = (ScriptObject**)OperatorNew(count * sizeof(ScriptObject*));
        if (m_Begin) {
            m_End = m_Begin;
            m_Capacity = m_Begin + count;
        } else {
            m_End = 0;
            m_Capacity = 0;
        }
    }
    int Size() const { return m_End - m_Begin; }
    ScriptObject*& operator[](int index) { return m_Begin[index]; }
    void Clear() { m_End = m_Begin; }
    ScriptObject** m_Begin;
    ScriptObject** m_End;
    ScriptObject** m_Capacity;
    int m_Field0C;
};

// HUDElement2, named for its constructor and destructor addresses.
class Class_005A37F0_and_005A4720
{
public:
    Class_005A37F0_and_005A4720(const char* name, int heap);
    virtual ~Class_005A37F0_and_005A4720();
    char m_pad04[0x64 - 0x04];
};

class SubscriberInterface
{
public:
    virtual void vfunc_00();
};

class ReputationBar
{
public:
    virtual ~ReputationBar();
};

class SpriteObject;
class PauseMenu;
extern PauseMenu* DAT_0082A964;         // the pause menu

class PauseMenu : public Class_005A37F0_and_005A4720, public SubscriberInterface
{
public:
    PauseMenu(const char* name, int allocator);
    virtual ~PauseMenu();
    Class_0055C110 m_Pages;             // +0x68
    int m_CurrentPage;                  // +0x78
    SpriteObject* m_Letters[8];         // +0x7C
    ReputationBar* m_ReputationBar;     // +0x9C
    bool m_PageRequested;               // +0xA0
};

PauseMenu::~PauseMenu()
{
    int count = m_Pages.Size();
    for (int i = 0; i < count; i++) {
        if (m_Pages[i]) {
            m_Pages[i]->vfunc_35();
            m_Pages[i]->vfunc_14();
            m_Pages[i]->Delete();
            m_Pages[i] = 0;
        }
    }
    {
        Class_0043C730 scope(sub_0043CC30("Pause-Data-Heap"));
        m_Pages.Clear();
        if (m_ReputationBar) {
            delete m_ReputationBar;
            m_ReputationBar = 0;
        }
        DAT_0082A964 = 0;
    }
}
