// verify: python portal/verify.py reports/to_submit/pc_0052DB90.cpp --va 0x0052DB90 --bin pc --match '??0AIConditionGameTimeIsAtLeast@@'
// bin: pc
// va: 0x0052DB90
// what: Makes a game-time-is-at-least condition from a shared time.
// how: clean room, written from docs/cleanroom/SPEC-045-ai-conditions-send-stimulus-and-edge-filters.md section 1
// tool: claude-opus-5-5

class Class_0052C260
{
public:
    Class_0052C260(const Class_0052C260& other);    // a shared int
    ~Class_0052C260();
    int* m_Pointer;
};

class Class_0043D6E0     // AICondition, named by its destructor
{
public:
    Class_0043D6E0() : m_Field04(0) {}
    virtual ~Class_0043D6E0();
    int m_Field04;      // +0x04
};

class AIConditionGameTimeIsAtLeast : public Class_0043D6E0
{
public:
    AIConditionGameTimeIsAtLeast(const Class_0052C260& time);
    virtual ~AIConditionGameTimeIsAtLeast();
    Class_0052C260 m_Time;          // +0x08
};

AIConditionGameTimeIsAtLeast::AIConditionGameTimeIsAtLeast(const Class_0052C260& time)
    : m_Time(time)
{
}
