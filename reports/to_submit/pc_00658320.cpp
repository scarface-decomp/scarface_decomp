// bin: pc
// va: 0x00658320
// what: Puts the rendering context back to its default settings: the camera view (90-degree field of view, 4:3 aspect, far plane 1000), render flags and eight light slots.
// tool: Claude Opus 5.5

// pure3d::d3dContext::vfunc_120 (PC 0x00658320, 2300 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: edi is not known here (left as 0).

struct Vector4
{
    float x, y, z, w;
    Vector4& Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; return *this; }
};

struct CameraState
{
    int m_Field00;
    int m_Field04;
    float m_Field08;
    float m_Field0C;
    float m_Field10;
    Vector4 m_Field14;
    Vector4 m_Field24;
};

namespace pure3d {

class d3dContext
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
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual void vfunc_74();
    virtual void vfunc_75();
    virtual void vfunc_76();
    virtual void vfunc_77();
    virtual void vfunc_78();
    virtual void vfunc_79();
    virtual void vfunc_80();
    virtual void vfunc_81();
    virtual void vfunc_82();
    virtual void vfunc_83();
    virtual void vfunc_84();
    virtual void vfunc_85();
    virtual void vfunc_86();
    virtual void vfunc_87();
    virtual void vfunc_88();
    virtual void vfunc_89();
    virtual void vfunc_90();
    virtual void vfunc_91();
    virtual void vfunc_92();
    virtual void vfunc_93();
    virtual void vfunc_94();
    virtual void vfunc_95();
    virtual void vfunc_96();
    virtual void vfunc_97();
    virtual void vfunc_98();
    virtual void vfunc_99();
    virtual void vfunc_100();
    virtual void vfunc_101();
    virtual void vfunc_102();
    virtual void vfunc_103();
    virtual void vfunc_104();
    virtual void vfunc_105();
    virtual void vfunc_106();
    virtual void vfunc_107();
    virtual void vfunc_108();
    virtual void vfunc_109();
    virtual void vfunc_110();
    virtual void vfunc_111();
    virtual void vfunc_112();
    virtual void vfunc_113();
    virtual void vfunc_114();
    virtual void vfunc_115();
    virtual void vfunc_116();
    virtual void vfunc_117();
    virtual void vfunc_118();
    virtual void vfunc_119();
    virtual void vfunc_120();
    virtual void vfunc_121();
    virtual void vfunc_122();
    virtual void vfunc_123(int);
    char m_pad04[0x148];
    CameraState* m_Field14C; // +0x14C
    int m_Field150; // +0x150
    int m_Field154; // +0x154
    int m_Field158; // +0x158
    int m_Field15C; // +0x15C
};

void d3dContext::vfunc_120()
{
    int t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34;

    m_Field14C->m_Field04 = -0x1000000;
    m_Field14C->m_Field08 = 1.0f;
    m_Field14C->m_Field0C = 0.0f;
    m_Field14C->m_Field10 = 0.0f;
    m_Field14C->m_Field14.Set(0.0f, 0.0f, 1.0f, 1.0f);
    m_Field14C->m_Field24.Set(1.0f, 1000.0f, 1.5707964f, 1.333f);
    *(bool*)(m_Field150 + 8) = true;
    *(bool*)(m_Field150 + 24) = true;
    *(bool*)(m_Field150 + 25) = true;
    *(bool*)(m_Field150 + 26) = true;
    *(bool*)(m_Field150 + 27) = true;
    *(int*)(m_Field150 + 4) = 1;
    *(int*)(m_Field150 + 12) = 3;
    *(bool*)(m_Field150 + 16) = true;
    *(int*)(m_Field150 + 20) = 0;
    *(int*)(m_Field154 + 996) = -0xEFEFF0;
    *(bool*)(m_Field154 + 124) = false;
    *(int*)(m_Field154 + 116) = 0;
    *(int*)(m_Field154 + 120) = -1;
    ((Vector4*)(m_Field154 + 4))->Set(0.0f, 0.0f, 1.0f, 1.0f);
    ((Vector4*)(m_Field154 + 20))->Set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vector4*)(m_Field154 + 36))->Set(0.0f, 0.0f, 1.0f, 0.0f);
    ((Vector4*)(m_Field154 + 52))->Set(0.0f, 0.0f, 0.0f, 0.0f);
    *(int*)(m_Field154 + 88) = 0x4B189680;
    *(int*)(m_Field154 + 92) = 0x3F800000;
    *(int*)(m_Field154 + 96) = 0;
    *(int*)(m_Field154 + 100) = 0;
    *(int*)(m_Field154 + 104) = 0;
    *(int*)(m_Field154 + 108) = 0;
    *(int*)(m_Field154 + 112) = 0;
    *(bool*)(m_Field154 + 248) = false;
    *(int*)(m_Field154 + 240) = 0;
    *(int*)(m_Field154 + 244) = -1;
    ((Vector4*)(m_Field154 + 128))->Set(0.0f, 0.0f, 1.0f, 1.0f);
    ((Vector4*)(m_Field154 + 144))->Set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vector4*)(m_Field154 + 160))->Set(0.0f, 0.0f, 1.0f, 0.0f);
    ((Vector4*)(m_Field154 + 176))->Set(0.0f, 0.0f, 0.0f, 0.0f);
    *(int*)(m_Field154 + 212) = 0x4B189680;
    *(int*)(m_Field154 + 216) = 0x3F800000;
    *(int*)(m_Field154 + 220) = 0;
    *(int*)(m_Field154 + 224) = 0;
    *(int*)(m_Field154 + 228) = 0;
    *(int*)(m_Field154 + 232) = 0;
    *(int*)(m_Field154 + 236) = 0;
    *(bool*)(m_Field154 + 372) = false;
    *(int*)(m_Field154 + 364) = 0;
    *(int*)(m_Field154 + 368) = -1;
    ((Vector4*)(m_Field154 + 252))->Set(0.0f, 0.0f, 1.0f, 1.0f);
    ((Vector4*)(m_Field154 + 268))->Set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vector4*)(m_Field154 + 284))->Set(0.0f, 0.0f, 1.0f, 0.0f);
    ((Vector4*)(m_Field154 + 300))->Set(0.0f, 0.0f, 0.0f, 0.0f);
    *(int*)(m_Field154 + 336) = 0x4B189680;
    *(int*)(m_Field154 + 340) = 0x3F800000;
    *(int*)(m_Field154 + 344) = 0;
    *(int*)(m_Field154 + 348) = 0;
    *(int*)(m_Field154 + 352) = 0;
    *(int*)(m_Field154 + 356) = 0;
    *(int*)(m_Field154 + 360) = 0;
    *(bool*)(m_Field154 + 496) = false;
    *(int*)(m_Field154 + 488) = 0;
    *(int*)(m_Field154 + 492) = -1;
    ((Vector4*)(m_Field154 + 376))->Set(0.0f, 0.0f, 1.0f, 1.0f);
    ((Vector4*)(m_Field154 + 392))->Set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vector4*)(m_Field154 + 408))->Set(0.0f, 0.0f, 1.0f, 0.0f);
    ((Vector4*)(m_Field154 + 424))->Set(0.0f, 0.0f, 0.0f, 0.0f);
    *(int*)(m_Field154 + 460) = 0x4B189680;
    *(int*)(m_Field154 + 464) = 0x3F800000;
    *(int*)(m_Field154 + 468) = 0;
    *(int*)(m_Field154 + 472) = 0;
    *(int*)(m_Field154 + 476) = 0;
    *(int*)(m_Field154 + 480) = 0;
    *(int*)(m_Field154 + 484) = 0;
    *(bool*)(m_Field154 + 620) = false;
    *(int*)(m_Field154 + 612) = 0;
    *(int*)(m_Field154 + 616) = -1;
    ((Vector4*)(m_Field154 + 500))->Set(0.0f, 0.0f, 1.0f, 1.0f);
    ((Vector4*)(m_Field154 + 516))->Set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vector4*)(m_Field154 + 532))->Set(0.0f, 0.0f, 1.0f, 0.0f);
    ((Vector4*)(m_Field154 + 548))->Set(0.0f, 0.0f, 0.0f, 0.0f);
    *(int*)(m_Field154 + 584) = 0x4B189680;
    *(int*)(m_Field154 + 588) = 0x3F800000;
    *(int*)(m_Field154 + 592) = 0;
    *(int*)(m_Field154 + 596) = 0;
    *(int*)(m_Field154 + 600) = 0;
    *(int*)(m_Field154 + 604) = 0;
    *(int*)(m_Field154 + 608) = 0;
    *(bool*)(m_Field154 + 744) = false;
    *(int*)(m_Field154 + 736) = 0;
    *(int*)(m_Field154 + 740) = -1;
    ((Vector4*)(m_Field154 + 624))->Set(0.0f, 0.0f, 1.0f, 1.0f);
    ((Vector4*)(m_Field154 + 640))->Set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vector4*)(m_Field154 + 656))->Set(0.0f, 0.0f, 1.0f, 0.0f);
    ((Vector4*)(m_Field154 + 672))->Set(0.0f, 0.0f, 0.0f, 0.0f);
    *(int*)(m_Field154 + 708) = 0x4B189680;
    *(int*)(m_Field154 + 712) = 0x3F800000;
    *(int*)(m_Field154 + 716) = 0;
    *(int*)(m_Field154 + 720) = 0;
    *(int*)(m_Field154 + 724) = 0;
    *(int*)(m_Field154 + 728) = 0;
    *(int*)(m_Field154 + 732) = 0;
    *(bool*)(m_Field154 + 868) = false;
    *(int*)(m_Field154 + 860) = 0;
    *(int*)(m_Field154 + 864) = -1;
    ((Vector4*)(m_Field154 + 748))->Set(0.0f, 0.0f, 1.0f, 1.0f);
    ((Vector4*)(m_Field154 + 764))->Set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vector4*)(m_Field154 + 780))->Set(0.0f, 0.0f, 1.0f, 0.0f);
    ((Vector4*)(m_Field154 + 796))->Set(0.0f, 0.0f, 0.0f, 0.0f);
    *(int*)(m_Field154 + 832) = 0x4B189680;
    *(int*)(m_Field154 + 836) = 0x3F800000;
    *(int*)(m_Field154 + 840) = 0;
    *(int*)(m_Field154 + 844) = 0;
    *(int*)(m_Field154 + 848) = 0;
    *(int*)(m_Field154 + 852) = 0;
    *(int*)(m_Field154 + 856) = 0;
    *(bool*)(m_Field154 + 992) = false;
    *(int*)(m_Field154 + 984) = 0;
    *(int*)(m_Field154 + 988) = -1;
    ((Vector4*)(m_Field154 + 872))->Set(0.0f, 0.0f, 1.0f, 1.0f);
    ((Vector4*)(m_Field154 + 888))->Set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vector4*)(m_Field154 + 904))->Set(0.0f, 0.0f, 1.0f, 0.0f);
    ((Vector4*)(m_Field154 + 920))->Set(0.0f, 0.0f, 0.0f, 0.0f);
    *(int*)(m_Field154 + 956) = 0x4B189680;
    *(int*)(m_Field154 + 960) = 0x3F800000;
    *(int*)(m_Field154 + 964) = 0;
    *(int*)(m_Field154 + 968) = 0;
    *(int*)(m_Field154 + 972) = 0;
    *(int*)(m_Field154 + 976) = 0;
    *(int*)(m_Field154 + 980) = 0;
    *(bool*)(m_Field158 + 4) = false;
    *(int*)(m_Field158 + 8) = -1;
    *(int*)(m_Field158 + 12) = 0;
    *(int*)(m_Field158 + 16) = 0x447A0000;
    *(bool*)(m_Field15C + 4) = false;
    *(int*)(m_Field15C + 8) = 1;
    *(int*)(m_Field15C + 12) = 0;
    *(int*)(m_Field15C + 16) = -1;
    *(int*)(m_Field15C + 20) = -1;
    *(int*)(m_Field15C + 24) = 0;
    *(int*)(m_Field15C + 28) = 0;
    *(int*)(m_Field15C + 32) = 0;
    vfunc_123(0 | -1);
}

}
