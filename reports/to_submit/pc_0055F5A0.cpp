// verify: python portal/verify.py reports/to_submit/pc_0055F5A0.cpp --va 0x0055F5A0 --bin pc --match '?sub_0055F5A0@'
// bin: pc
// va: 0x0055F5A0
// what: Switches to a camera: passes its slot-16 value on, and its +0x10 float when it differs.
// how: clean room, written from docs/cleanroom/SPEC-052-cut-scene-animation-actions-tracks-cameras-and-anim-behaviours.md
// tool: claude-opus-5-5

class Camera
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(float value, float blend);
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual int vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25(int value);
    char m_pad04[0x10 - 0x04];
    float m_Field10;            // +0x10
};

class CameraManager
{
public:
    void sub_0055F5A0(Camera* camera);
    char m_pad00[0xB0];
    Camera* m_Current;          // +0xB0
};

void CameraManager::sub_0055F5A0(Camera* camera)
{
    m_Current->vfunc_25(camera->vfunc_16());
    float value = camera->m_Field10;
    if (value != m_Current->m_Field10)
        m_Current->vfunc_07(value, 1.0f);
}
