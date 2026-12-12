// verify: python portal/verify.py reports/to_submit/pc_00536EB0.cpp --va 0x00536EB0 --bin pc --match '?sub_00536EB0@'
// bin: pc
// va: 0x00536EB0
// what: After 3 seconds of the monitor, clears the byte +0x64 and asks the character.
// how: clean room, written from docs/cleanroom/SPEC-047-ai-tasks-idle-chat-danger-reactions-carjacking-and-loop-monitor.md section 9
// tool: claude-opus-5-5

class CharacterObject
{
public:
    bool sub_005775F0();
};

class Class_005293B0
{
public:
    bool sub_005293B0(int time);
    char m_pad[0x0C];
};

class AITask_CarjackingResponse
{
public:
    bool sub_00536EB0();
    CharacterObject* sub_0050D6B0();    // the task's character
    char m_pad00[0x58];
    Class_005293B0 m_Monitor;           // +0x58
    bool m_Field64;                     // +0x64
};

bool AITask_CarjackingResponse::sub_00536EB0()
{
    bool result = false;
    if (m_Monitor.sub_005293B0(3000)) {
        m_Field64 = result;
        result = sub_0050D6B0()->sub_005775F0();
    }
    return result;
}
