// verify: python portal/verify.py reports/to_submit/pc_00534080.cpp --va 0x00534080 --bin pc --match '?sub_00534080@'
// bin: pc
// va: 0x00534080
// what: Runs the base step, then passes its danger-reaction part on.
// how: clean room, written from docs/cleanroom/SPEC-047-ai-tasks-idle-chat-danger-reactions-carjacking-and-loop-monitor.md section 5
// tool: claude-opus-5-5

class Class_004F7C00
{
public:
    void sub_004F7C00();
    char m_pad00[0x54];
};

class AITask_DangerReactionTask
{
public:
    char m_pad00[0x04];
};

void __cdecl sub_00511EE0(AITask_DangerReactionTask* task);

class AITask_MonitorCustomLoopState : public Class_004F7C00, public AITask_DangerReactionTask
{
public:
    void sub_00534080();
};

void AITask_MonitorCustomLoopState::sub_00534080()
{
    sub_004F7C00();
    sub_00511EE0(this);
}
