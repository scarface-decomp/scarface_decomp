// verify: python portal/verify.py reports/to_submit/pc_00512000.cpp --va 0x00512000 --bin pc --match '?sub_00512000@'
// bin: pc
// va: 0x00512000
// what: Raises the flee level; on reaching 8 the task joins the danger list.
// how: clean room, written from docs/cleanroom/SPEC-046-ai-tasks-ped-flee-shark-engage-patrol-and-corpse-tasks.md section 1
// tool: claude-opus-5-5

template <class T> struct Class_00511E30_List
{
    void Append(const T& value)
    {
        if (m_End < m_Capacity) {
            T* slot = m_End++;
            if (slot)
                *slot = value;
        }
    }
    T* m_Begin;
    T* m_End;           // +0x04
    T* m_Capacity;      // +0x08
};

class AITask_DangerReactionTask
{
public:
    virtual void vfunc_00();
};

Class_00511E30_List<AITask_DangerReactionTask*>* __cdecl sub_00511E30();

class Class_00512000_Base
{
public:
    virtual void vfunc_00();
    char m_pad04[0x4C - 0x04];
};

class AITask_PedFlee : public Class_00512000_Base, public AITask_DangerReactionTask
{
public:
    void sub_00512000(int level);
    char m_pad50[0xC4 - 0x50];
    int m_Level;        // +0xC4
};

void AITask_PedFlee::sub_00512000(int level)
{
    bool wasHigh = m_Level >= 8;
    m_Level = level >= m_Level ? level : m_Level;
    if (m_Level >= 8 && !wasHigh)
        sub_00511E30()->Append(this);
}
