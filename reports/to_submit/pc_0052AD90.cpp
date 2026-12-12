// verify: python portal/verify.py reports/to_submit/pc_0052AD90.cpp --va 0x0052AD90 --bin pc --match '?sub_0052AD90@'
// bin: pc
// va: 0x0052AD90
// what: Makes a command that waits until the game time reaches the argument.
// how: clean room, written from docs/cleanroom/SPEC-046-ai-tasks-ped-flee-shark-engage-patrol-and-corpse-tasks.md section 10
// tool: claude-opus-5-5

class AICondition;

// A counted pointer to a condition (one word).
class AIConditionPtr
{
public:
    AIConditionPtr(const AIConditionPtr& other);
    ~AIConditionPtr();
    AICondition* m_Pointer;
};

AIConditionPtr __cdecl sub_0052E700(float time);       // makes an AIConditionGameTimeIsAtLeast

class AITask_DealerAttractTony
{
public:
    void* sub_0052A840(AIConditionPtr condition);       // makes a "wait for condition" command
    void* sub_0052AD90(float time);
};

void* AITask_DealerAttractTony::sub_0052AD90(float time)
{
    return sub_0052A840(sub_0052E700(time));
}
