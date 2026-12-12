// verify: python portal/verify.py reports/to_submit/pc_005FD920.cpp --va 0x005FD920 --bin pc --match '??1PropSpawnObject@@'
// bin: pc
// va: 0x005FD920
// what: Tears down a prop spawn object: leaves the list, lets go of or deletes its child, saves the state.
// how: clean room, written from docs/cleanroom/SPEC-072-prop-spawn-object-constructor-and-destructor.md section 2
// tool: claude-opus-5-5

extern "C" void* __cdecl sub_00443A00(unsigned int handle);      // LookUpHandle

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
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19(bool asleep);         // put to sleep
    void sub_0065AE30(void* spawner);           // set the spawner
    void Delete();                              // ScriptObject::Delete
    void SetCleanupPolicy(int policy) { m_CleanupPolicy = policy; }
    char m_pad04[0x94 - 0x04];
    int m_CleanupPolicy;                        // +0x94
};

// A script-object pointer wrapper, named for its constructor from a pointer.
class Class_004BF590
{
public:
    Class_004BF590(ScriptObject* object);
    void sub_004BF5B0(ScriptObject* object);     // assign
    Class_004BF590& operator=(ScriptObject* object) { sub_004BF5B0(object); return *this; }
    ScriptObject* operator->() const { return (ScriptObject*)sub_00443A00(m_Handle); }
    operator ScriptObject*() const { return (ScriptObject*)sub_00443A00(m_Handle); }
    unsigned int m_Handle;
};

// SpawnObject, named for its constructor and destructor addresses.
class Class_00604520_and_00604340
{
public:
    Class_00604520_and_00604340(const char* name, int allocator);
    virtual ~Class_00604520_and_00604340();
    int GetCleanupPolicy() const { return m_CleanupPolicy; }
    char m_pad04[0x76 - 0x04];
    signed char m_CleanupPolicy;                // +0x76
    char m_pad77;
};

template <class T> inline T* Copy(T* first, T* last, T* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}

class PropSpawnObject;
struct PropSpawnList
{
    void PushBack(PropSpawnObject* object)
    {
        if (m_End < m_Capacity) {
            PropSpawnObject** slot = m_End++;
            if (slot)
                *slot = object;
        }
    }
    void Erase(PropSpawnObject** at)
    {
        Copy(at + 1, m_End, at);
        --m_End;
    }
    PropSpawnObject** m_Begin;
    PropSpawnObject** m_End;
    PropSpawnObject** m_Capacity;
};

extern int DAT_0082BAE4;        // the "any mission" key

class PropSpawnObject : public Class_00604520_and_00604340
{
public:
    PropSpawnObject(const char* name, int allocator);
    virtual ~PropSpawnObject();
    static PropSpawnList* sub_005FD280();       // all prop spawn objects
    void sub_005FD5E0();                        // stop updating
    void sub_005FD590();                        // save the state
    const char* m_Name;                         // +0x78
    const char* m_ScriptClass;                  // +0x7C
    const char* m_Type;                         // +0x80
    int m_RespawnCount;                         // +0x84
    int m_RespawnTime;                          // +0x88
    int m_SpawnPolicy;                          // +0x8C
    Class_004BF590 m_Child;                     // +0x90
    float m_TimeUntilRespawn;                   // +0x94
    int m_MissionKey;                           // +0x98
    int m_PackageKey;                           // +0x9C
    int m_SpawnCount;                           // +0xA0
    unsigned char m_Stage;                      // +0xA4
    bool m_Enabled : 1;                         // +0xA5
    bool m_KilledPending : 1;
    bool m_MissionStartPending : 1;
    bool m_RemoveFromList : 1;
};

PropSpawnObject::~PropSpawnObject()
{
    sub_005FD5E0();
    if (m_RemoveFromList) {
        PropSpawnList* list = sub_005FD280();
        PropSpawnObject** it = list->m_Begin;
        PropSpawnObject** end = list->m_End;
        while (it != end) {
            if (*it == this) {
                list->Erase(it);
                break;
            }
            ++it;
        }
    }
    if (m_Child) {
        m_Child->sub_0065AE30(0);
        m_Child->SetCleanupPolicy(GetCleanupPolicy());
        if (m_CleanupPolicy == 1) {
            m_Child->Delete();
            if (m_SpawnPolicy == 0)
                --m_SpawnCount;
        } else
            m_Child->vfunc_19(true);
        m_Child = 0;
    }
    sub_005FD590();
}
