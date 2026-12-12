// bin: pc
// va: 0x005379E0
// what: Whether this pedestrian is still held back from taunting the player after spotting him (by script attribute or the shared list).
// how: clean room, written from docs/cleanroom/SPEC-033-cop-challenge-taunt-and-chicken-tasks.md B.3
// tool: claude-opus-5-5

#define _DLL
#include <stdlib.h>

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle

class CharacterObject
{
public:
    char m_pad000[0x10];
    unsigned int m_Id;                  // +0x10
};
extern "C" CharacterObject* DAT_00825A78;   // the player's character

struct Clock
{
    char m_pad00[0x2C];
    int m_Now;                          // +0x2C
};
extern "C" Clock* DAT_0080AC04;

class Attitude
{
public:
    int sub_00517A10();                 // the attitude to the player
};

class AIBehaviour
{
public:
    const char* sub_00444310(const char* attribute, const char* defaultValue);   // a script attribute
    char m_pad000[0x51C];
    Attitude m_Attitude;                // +0x51C
};

class StimulusRecord
{
public:
    bool sub_0050C1E0();                // empty
    unsigned int sub_0050C1F0();        // source id
    int sub_0050C200();                 // milliseconds since it came in
    void sub_0050C220();                // clear
    bool sub_0050C2A0();                // the source character still exists
};

struct HeldBackEntry
{
    unsigned int m_Id;
    char m_pad04[0x14 - 0x04];
    int m_Until;                        // +0x14: held back until this time
};

// The shared list of held-back pedestrians, named for its destructor's address.
class Class_00511160
{
public:
    Class_00511160()
    {
        sub_006E8DE0();
        m_Room = 32;
    }
    void sub_006E8DE0();
    ~Class_00511160();
    HeldBackEntry* sub_006E8E00(int (__cdecl* compare)(const void*, const void*), const void* key);
    void sub_005190D0(unsigned int id, int milliseconds);
    char m_pad00[0x1C];
    int m_Room;                         // +0x1C
};
Class_00511160* __cdecl sub_00537970();

class AITask_TauntTony
{
public:
    virtual void vfunc_00();
    CharacterObject* sub_0050D6B0();    // the task's character
    AIBehaviour* sub_0050D6C0();        // the task's behaviour
    int sub_005379E0();
    char m_pad04[0x10 - 0x04];
    unsigned int m_Id;                  // +0x10
    char m_pad14[0x5C - 0x14];
    StimulusRecord m_Stimulus;          // +0x5C
    char m_pad5D[0xAC - 0x5D];
    int m_StimulusUsed;                 // +0xAC
    char m_DetectorB0[0x10];            // +0xB0
    char m_Timer[8];                    // +0xC0
    bool m_MayTauntUnbumped;            // +0xC8
};

int __cdecl sub_006CD7C0(const void* a, const void* b);    // compare two ids

int AITask_TauntTony::sub_005379E0()
{
    int now = DAT_0080AC04->m_Now;
    if (now >= atoi(sub_0050D6C0()->sub_00444310("RespondedToTony", 0))) {
        unsigned int id = m_Id;
        Class_00511160* list = sub_00537970();
        HeldBackEntry* entry = list->sub_006E8E00(sub_006CD7C0, &id);
        if (entry == 0 || DAT_0080AC04->m_Now > entry->m_Until)
            return 0;
    }
    return 1;
}
