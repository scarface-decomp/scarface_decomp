// bin: pc
// va: 0x0065BE70
// PARKED at 968/1295 bytes (/G7), Claude Opus 5.5, writer 2026-12-11. pure3d::d3dSimpleShader::vfunc_15:
// sets the render state for drawing with this shader (texture stages, blend and alpha settings, a grey
// texture factor from the global colour at 0x00830A50, the pixel shader).
// Right: the structure, the context's texture and sampler caches, the grey arithmetic, both _ftol2 calls.
// The two conversions that call _ftol2 (where the others in this function are /G7's inline fistp) come out
// only as four (unsigned long) casts of one float in a colour-packing macro, which the compiler merges
// into one _ftol2 call; a single named conversion is inlined, and an __int64 one spills its high half.
// 0x0073837C is a literal 255.0f (its __real ties once the code around it lines up).
// Left: (1) before the 193 render state the game keeps the context in edi and reads its device after the
// conversion; ours reads the device first (tried the context read before/after the grey sum and level,
// an inline SetRenderState, a direct call). (2) the pixel-shader tail: the game shares one store-and-call
// tail (0x4CC) between both selections, with the context loaded between the test and the branch (tried
// a ternary into an inline setter, an if/else of setter calls, a shared variable with goto, a shared
// context pointer).
// what: 
// tool: Claude Opus 5.5

struct Texture
{
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(int);
};

struct Device
{
    virtual void __stdcall vfunc_00(); virtual void __stdcall vfunc_01(); virtual void __stdcall vfunc_02();
    virtual void __stdcall vfunc_03(); virtual void __stdcall vfunc_04(); virtual void __stdcall vfunc_05();
    virtual void __stdcall vfunc_06(); virtual void __stdcall vfunc_07(); virtual void __stdcall vfunc_08();
    virtual void __stdcall vfunc_09(); virtual void __stdcall vfunc_10(); virtual void __stdcall vfunc_11();
    virtual void __stdcall vfunc_12(); virtual void __stdcall vfunc_13(); virtual void __stdcall vfunc_14();
    virtual void __stdcall vfunc_15(); virtual void __stdcall vfunc_16(); virtual void __stdcall vfunc_17();
    virtual void __stdcall vfunc_18(); virtual void __stdcall vfunc_19(); virtual void __stdcall vfunc_20();
    virtual void __stdcall vfunc_21(); virtual void __stdcall vfunc_22(); virtual void __stdcall vfunc_23();
    virtual void __stdcall vfunc_24(); virtual void __stdcall vfunc_25(); virtual void __stdcall vfunc_26();
    virtual void __stdcall vfunc_27(); virtual void __stdcall vfunc_28(); virtual void __stdcall vfunc_29();
    virtual void __stdcall vfunc_30(); virtual void __stdcall vfunc_31(); virtual void __stdcall vfunc_32();
    virtual void __stdcall vfunc_33(); virtual void __stdcall vfunc_34(); virtual void __stdcall vfunc_35();
    virtual void __stdcall vfunc_36(); virtual void __stdcall vfunc_37(); virtual void __stdcall vfunc_38();
    virtual void __stdcall vfunc_39(); virtual void __stdcall vfunc_40(); virtual void __stdcall vfunc_41();
    virtual void __stdcall vfunc_42(); virtual void __stdcall vfunc_43(); virtual void __stdcall vfunc_44();
    virtual void __stdcall vfunc_45(); virtual void __stdcall vfunc_46(); virtual void __stdcall vfunc_47();
    virtual void __stdcall vfunc_48(); virtual void __stdcall vfunc_49(); virtual void __stdcall vfunc_50();
    virtual void __stdcall vfunc_51(); virtual void __stdcall vfunc_52(); virtual void __stdcall vfunc_53();
    virtual void __stdcall vfunc_54(); virtual void __stdcall vfunc_55(); virtual void __stdcall vfunc_56();
    virtual int __stdcall vfunc_57(int, unsigned int); virtual void __stdcall vfunc_58(); virtual void __stdcall vfunc_59();
    virtual void __stdcall vfunc_60(); virtual void __stdcall vfunc_61(); virtual void __stdcall vfunc_62();
    virtual void __stdcall vfunc_63(); virtual void __stdcall vfunc_64(); virtual int __stdcall vfunc_65(int, Texture*);
    virtual void __stdcall vfunc_66(); virtual int __stdcall vfunc_67(int, int, int); virtual void __stdcall vfunc_68();
    virtual void __stdcall vfunc_69(); virtual void __stdcall vfunc_70(); virtual void __stdcall vfunc_71();
    virtual void __stdcall vfunc_72(); virtual void __stdcall vfunc_73(); virtual void __stdcall vfunc_74();
    virtual void __stdcall vfunc_75(); virtual void __stdcall vfunc_76(); virtual void __stdcall vfunc_77();
    virtual void __stdcall vfunc_78(); virtual void __stdcall vfunc_79(); virtual void __stdcall vfunc_80();
    virtual void __stdcall vfunc_81(); virtual void __stdcall vfunc_82(); virtual void __stdcall vfunc_83();
    virtual void __stdcall vfunc_84(); virtual void __stdcall vfunc_85(); virtual void __stdcall vfunc_86();
    virtual void __stdcall vfunc_87(); virtual void __stdcall vfunc_88(); virtual void __stdcall vfunc_89();
    virtual void __stdcall vfunc_90(); virtual void __stdcall vfunc_91(); virtual void __stdcall vfunc_92();
    virtual void __stdcall vfunc_93(); virtual void __stdcall vfunc_94(); virtual void __stdcall vfunc_95();
    virtual void __stdcall vfunc_96(); virtual void __stdcall vfunc_97(); virtual void __stdcall vfunc_98();
    virtual void __stdcall vfunc_99(); virtual void __stdcall vfunc_100(); virtual void __stdcall vfunc_101();
    virtual void __stdcall vfunc_102(); virtual void __stdcall vfunc_103(); virtual void __stdcall vfunc_104();
    virtual void __stdcall vfunc_105(); virtual void __stdcall vfunc_106(); virtual int __stdcall vfunc_107(int);
};

struct Context
{
    void sub_0065B0E0(int);
    void sub_0065B150(int, int, int, int);
    void sub_0065B220(int, int, int, int);
    void sub_0065B2A0(bool, bool, int, bool);
    void sub_0065B340(int, int, int, int);
    void sub_0065B3D0(unsigned int);
    void sub_0065B3F0(bool, int, int);
    void SetTexture(int stage, Texture* texture)
    {
        if (texture != m_Textures[stage]) {
            m_Textures[stage] = texture;
            if (texture) {
                texture->vfunc_21(stage);
            } else {
                m_Device->vfunc_65(stage, 0);
            }
        }
    }
    void SetRenderState(int state, unsigned int value)
    {
        m_Device->vfunc_57(state, value);
    }
    void SetShader(int shader)
    {
        m_Field11C = shader;
        m_Device->vfunc_107(m_Field11C);
    }
    void SetSampler(int stage, int type, int value, int* cache)
    {
        if (cache[stage] != value) {
            cache[stage] = value;
            m_Device->vfunc_67(stage, type, m_Field64[stage]);
        }
    }
    int m_Field00;
    Device* m_Device;
    Texture* m_Textures[4];
    char m_pad18[0x30];
    int m_Field48;
    char m_pad4C[0x18];
    int m_Field64[5];
    int m_Field78[5];
    char m_pad8C[0x90];
    int m_Field11C;
};

struct Holder
{
    char m_pad00[0x10];
    Device* m_Device;
};

struct Owner
{
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31();
    virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35();
    virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43();
    virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47();
    virtual void vfunc_48(); virtual void vfunc_49(); virtual void vfunc_50(); virtual void vfunc_51();
    virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55();
    virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59();
    virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63();
    virtual void vfunc_64(); virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67();
    virtual void vfunc_68(); virtual void vfunc_69(); virtual void vfunc_70(); virtual void vfunc_71();
    virtual void vfunc_72(); virtual void vfunc_73(); virtual void vfunc_74(); virtual void vfunc_75();
    virtual void vfunc_76(); virtual void vfunc_77(); virtual void vfunc_78(); virtual void vfunc_79();
    virtual void vfunc_80(); virtual void vfunc_81(); virtual void vfunc_82(); virtual void vfunc_83();
    virtual void vfunc_84(); virtual void vfunc_85(); virtual void vfunc_86(); virtual void vfunc_87();
    virtual void vfunc_88(); virtual void vfunc_89(); virtual void vfunc_90(); virtual void vfunc_91();
    virtual void vfunc_92(); virtual void vfunc_93(); virtual void vfunc_94(); virtual void vfunc_95();
    virtual void vfunc_96(); virtual void vfunc_97(); virtual void vfunc_98(); virtual void vfunc_99();
    virtual void vfunc_100(); virtual void vfunc_101(); virtual void vfunc_102(); virtual void vfunc_103();
    virtual void vfunc_104(); virtual void vfunc_105(); virtual void vfunc_106(); virtual bool vfunc_107();
    char m_pad04[0x218];
    Holder* m_Field21C;
};

struct Colour
{
    int Byte0() const { return m_Value & 0xFF; }
    int Byte1() const { return (m_Value >> 8) & 0xFF; }
    int Byte2() const { return (m_Value >> 16) & 0xFF; }
    unsigned int m_Value;
    float sub_00649570();
};

extern "C" float DAT_0072F994;
extern "C" float DAT_007310A0;
extern "C" float DAT_007359B0;
extern "C" int DAT_007EC924[];
extern "C" float DAT_007F0908;
extern "C" bool DAT_00830A18;
extern "C" float DAT_00830A1C;
extern "C" bool DAT_00830A30;
extern "C" bool DAT_00830A31;
extern "C" bool DAT_00830A34;
extern "C" bool DAT_00830A35;
extern "C" bool DAT_00830A37;
extern "C" bool DAT_00830A41;
extern "C" Colour DAT_00830A50;
extern "C" bool DAT_008315AC;
extern "C" int DAT_008315F8;
extern "C" int DAT_008315FC;
extern "C" int DAT_00831600;
extern "C" int DAT_00831604;
extern "C" int DAT_00831608;
extern "C" int DAT_0083160C;
extern "C" int DAT_00831630;
void __cdecl sub_005E1BB0(int);

#define COLOUR_ARGB(a, r, g, b) ((unsigned long)(((a) << 24) | ((r) << 16) | ((g) << 8) | (b)))
#define COLOUR_VALUE(r, g, b, a) COLOUR_ARGB((unsigned long)((a) * 255.0f), (unsigned long)((r) * 255.0f), (unsigned long)((g) * 255.0f), (unsigned long)((b) * 255.0f))

namespace pure3d {

class d3dSimpleShader
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(int a1);
    void sub_0065B4A0();
    void sub_0065B510(int, int);
    char m_pad04[0xC];
    Owner* m_Field10;
    Context* m_Field14;
    int m_Field18;
    int m_Field1C;
    char m_pad20[0x8];
    bool m_Field28;
    int m_Field2C;
    char m_pad30[0x4];
    float m_Field34;
    unsigned int m_Field38;
    char m_pad3C[0xC];
    bool m_Field48;
    int m_Field4C;
    int m_Field50[11];
    bool m_Field7C;
    Texture* m_Field80;
};

void d3dSimpleShader::vfunc_15(int a1)
{
    int stage = 0;
    if (m_Field80) {
        Context* context = m_Field14;
        context->sub_0065B150(0, 4, 0, 2);
        context->sub_0065B220(0, 4, 0, 2);
        if (m_Field48 && (m_Field28 || m_Field18 == 1)) {
            m_Field14->sub_0065B220(0, 3, 0, 2);
        }
        sub_0065B510(0, 0);
        stage = 1;
    }
    Texture* texture = m_Field80;
    Context* context = m_Field14;
    context->SetTexture(0, texture);
    context->SetTexture(1, 0);
    context->SetTexture(2, 0);
    context->SetTexture(3, 0);
    if (context->m_Field64[stage] != 1) {
        context->m_Field64[stage] = 1;
        context->m_Device->vfunc_67(stage, 1, 1);
    }
    if (context->m_Field78[stage] != 1) {
        context->m_Field78[stage] = 1;
        context->m_Device->vfunc_67(stage, 4, context->m_Field64[stage]);
    }
    int mode = m_Field4C;
    Context* c2 = m_Field14;
    if (mode != c2->m_Field48) {
        c2->m_Field48 = mode;
        c2->m_Device->vfunc_57(9, DAT_007EC924[mode]);
    }
    m_Field14->sub_0065B2A0(m_Field48, m_Field7C, (int)m_Field50, DAT_00830A37);
    if (m_Field38 > 0 && m_Field18 == 0) {
        m_Field14->sub_0065B340(1, 1, 11, 12);
        m_Field14->sub_0065B3F0(m_Field28, m_Field2C, (int)(m_Field34 * 255.0f));
    } else if (DAT_00830A35) {
        m_Field14->sub_0065B340(0, 1, 1, 1);
        m_Field14->sub_0065B3F0(0, 5, 128);
    } else {
        sub_0065B4A0();
    }
    if (DAT_00830A18 && m_Field18 == 1 && !m_Field48 && DAT_00830A31 && DAT_00830A30) {
        m_Field14->sub_0065B3F0(1, 5, (int)DAT_007F0908);
        m_Field14->sub_0065B340(1, 1, 11, 0);
        float level = DAT_00830A50.sub_00649570() * 255.0f;
        m_Field14->sub_0065B3D0(COLOUR_ARGB((unsigned long)level, (unsigned long)level, (unsigned long)level, (unsigned long)level));
    } else if (DAT_00830A41 || m_Field28 || m_Field7C) {
        Device* device = m_Field10->m_Field21C->m_Device;
        sub_005E1BB0(device->vfunc_57(206, 1));
        if (m_Field38 == 0) {
            if (m_Field1C == 0) {
                m_Field14->sub_0065B340(1, 1, 1, 0);
            }
            sub_005E1BB0(device->vfunc_57(209, 1));
            sub_005E1BB0(device->vfunc_57(207, 14));
            sub_005E1BB0(device->vfunc_57(208, 1));
        } else {
            sub_005E1BB0(device->vfunc_57(209, 4));
            sub_005E1BB0(device->vfunc_57(207, 14));
            sub_005E1BB0(device->vfunc_57(208, 2));
        }
        int grey = (DAT_00830A50.Byte1() * 149 >> 8) + (DAT_00830A50.Byte2() * 76 >> 8) + (DAT_00830A50.Byte0() * 29 >> 8);
        float level = grey * DAT_007359B0 * 255.0f;
        Context* target = m_Field14;
        target->SetRenderState(193, COLOUR_ARGB((unsigned long)level, (unsigned long)level, (unsigned long)level, (unsigned long)level));
    }
    int shader;
    if (!m_Field80) {
        shader = m_Field10->vfunc_107() ? DAT_00831608 : DAT_008315FC;
    } else {
        float alpha = DAT_00830A18 ? DAT_00830A1C * 255.0f : (float)m_Field38;
        if (m_Field48 && alpha == DAT_0072F994 && (m_Field1C == 1 || m_Field28)) {
            if (m_Field10->vfunc_107()) {
                m_Field14->sub_0065B0E0(DAT_0083160C);
            } else if (DAT_00830A34) {
                m_Field14->sub_0065B0E0(DAT_00831600);
            } else if (DAT_00830A35) {
                m_Field14->sub_0065B0E0(DAT_00831630);
            } else {
                m_Field14->sub_0065B0E0(DAT_00831600);
            }
            goto done;
        }
        shader = m_Field10->vfunc_107() ? DAT_00831604 : DAT_008315F8;
    }
    m_Field14->SetShader(shader);
done:
    Context* last = m_Field14;
    if (DAT_008315AC) {
        DAT_008315AC = false;
        last->m_Device->vfunc_57(29, 0);
    }
}

}
