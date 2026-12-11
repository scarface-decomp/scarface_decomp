// bin: pc
// va: 0x0067B1B0
// what: When asked, switches to the object's memory heap, allocates each of its 76-byte entry lists at the size counted so far (one at the size given), clears the counts and marks it ready.
// tool: Claude Opus 5.5 (the packet's starter, with the parameter types corrected)

// sub_0067B1B0 (PC 0x0067B1B0, 1658 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char sub_0046D130[];
extern "C" void __stdcall sub_00401A90(int, int, int, int);
extern "C" int __cdecl sub_0043CE00(int);
extern "C" int __cdecl sub_006DC360(int);

class Class_0067B1B0
{
public:
    void sub_0067B1B0(bool a1, short a2);
    char m_pad00[0xA0];
    bool m_FieldA0; // +0xA0
    char m_padA1[0x3];
    int m_FieldA4; // +0xA4
    int m_FieldA8; // +0xA8
    int m_FieldAC; // +0xAC
    int m_FieldB0; // +0xB0
    int m_FieldB4; // +0xB4
    int m_FieldB8; // +0xB8
    int m_FieldBC; // +0xBC
    int m_FieldC0; // +0xC0
    int m_FieldC4; // +0xC4
    int m_FieldC8; // +0xC8
    int m_FieldCC; // +0xCC
    int m_FieldD0; // +0xD0
    int m_FieldD4; // +0xD4
    char m_padD8[0x4];
    int m_FieldDC; // +0xDC
    int m_FieldE0; // +0xE0
    int m_FieldE4; // +0xE4
    int m_FieldE8; // +0xE8
    int m_FieldEC; // +0xEC
    int m_FieldF0; // +0xF0
    int m_FieldF4; // +0xF4
    int m_FieldF8; // +0xF8
    int m_FieldFC; // +0xFC
    int m_Field100; // +0x100
    int m_Field104; // +0x104
    int m_Field108; // +0x108
    int m_Field10C; // +0x10C
    int m_Field110; // +0x110
    int m_Field114; // +0x114
    int m_Field118; // +0x118
    int m_Field11C; // +0x11C
    int m_Field120; // +0x120
    int m_Field124; // +0x124
    int m_Field128; // +0x128
    int m_Field12C; // +0x12C
    int m_Field130; // +0x130
    int m_Field134; // +0x134
    int m_Field138; // +0x138
    int m_Field13C; // +0x13C
    int m_Field140; // +0x140
    int m_Field144; // +0x144
    int m_Field148; // +0x148
    int m_Field14C; // +0x14C
    int m_Field150; // +0x150
    int m_Field154; // +0x154
    int m_Field158; // +0x158
    int m_Field15C; // +0x15C
    int m_Field160; // +0x160
    int m_Field164; // +0x164
    int m_Field168; // +0x168
    int m_Field16C; // +0x16C
    int m_Field170; // +0x170
    int m_Field174; // +0x174
    int m_Field178; // +0x178
    int m_Field17C; // +0x17C
    int m_Field180; // +0x180
    int m_Field184; // +0x184
    int m_Field188; // +0x188
    int m_Field18C; // +0x18C
    int m_Field190; // +0x190
    int m_Field194; // +0x194
    int m_Field198; // +0x198
    int m_Field19C; // +0x19C
    int m_Field1A0; // +0x1A0
    int m_Field1A4; // +0x1A4
    int m_Field1A8; // +0x1A8
    bool m_Field1AC; // +0x1AC
    char m_pad1AD[0x2B];
    int m_Field1D8; // +0x1D8
};

void Class_0067B1B0::sub_0067B1B0(bool a1, short a2)
{
    int r_ebp, r_edi, t5, t8, t11, t14, t15, t16, t17, t18, t20, t21, t22, t23, t24, t25, t26, t28, t29, t30, t31, t32, t33, t34, t36, t37, t38, t39, t40, t41, t42, t44, t45, t46, t47, t48, t49, t52, t53, t54, t55, t58, t59, t63, t64, t65, t66;

    if (!a1) goto L_675;
    int saved = sub_006DC360(m_Field1D8);
    if (!m_FieldA4) {
        r_edi = m_FieldA8;
        if ((unsigned int)r_edi <= (unsigned int)0) goto L_77;
        r_ebp = sub_0043CE00(((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi));
        if (r_ebp) {
            sub_00401A90(r_ebp, 76, r_edi, (int)sub_0046D130);
        } else {
            r_ebp = 0;
        }
        t5 = m_FieldA8;
        m_FieldA4 = r_ebp;
        m_FieldAC = t5;
    }
L_77:
    if (!m_FieldB0) {
        r_edi = m_FieldB4;
        if ((unsigned int)r_edi <= (unsigned int)0) goto L_C9;
        r_ebp = sub_0043CE00(((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi));
        if (r_ebp) {
            sub_00401A90(r_ebp, 76, r_edi, (int)sub_0046D130);
        } else {
            r_ebp = 0;
        }
        t8 = m_FieldB4;
        m_FieldB0 = r_ebp;
        m_FieldB8 = t8;
    }
L_C9:
    if (!m_FieldBC) {
        r_edi = m_FieldC0;
        if ((unsigned int)r_edi <= (unsigned int)0) goto L_11B;
        r_ebp = sub_0043CE00(((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi));
        if (r_ebp) {
            sub_00401A90(r_ebp, 76, r_edi, (int)sub_0046D130);
        } else {
            r_ebp = 0;
        }
        t11 = m_FieldC0;
        m_FieldBC = r_ebp;
        m_FieldC4 = t11;
    }
L_11B:
    if (!m_FieldC8) {
        r_edi = m_FieldCC;
        if ((unsigned int)r_edi <= (unsigned int)0) goto L_16D;
        r_ebp = sub_0043CE00(((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi));
        if (r_ebp) {
            sub_00401A90(r_ebp, 76, r_edi, (int)sub_0046D130);
        } else {
            r_ebp = 0;
        }
        t14 = m_FieldCC;
        m_FieldC8 = r_ebp;
        m_FieldD0 = t14;
    }
L_16D:
    if (!m_FieldE0) {
        t15 = m_FieldE4;
        if ((unsigned int)m_FieldE4 <= (unsigned int)0) goto L_1A0;
        t16 = sub_0043CE00(t15 + t15 + t15 + t15 + t15 + t15 + t15 + t15);
        t17 = m_FieldE4;
        m_FieldE0 = t16;
        m_FieldE8 = t17;
    }
L_1A0:
    if (!m_FieldEC) {
        t18 = m_FieldF0;
        if ((unsigned int)m_FieldF0 <= (unsigned int)0) goto L_1D4;
        m_FieldEC = sub_0043CE00(t18 * 8);
        m_FieldF4 = m_FieldF0;
    }
L_1D4:
    if (!m_FieldF8) {
        t20 = m_FieldFC;
        if ((unsigned int)m_FieldFC <= (unsigned int)0) goto L_208;
        t21 = sub_0043CE00(t20 * 8);
        t22 = m_FieldFC;
        m_FieldF8 = t21;
        m_Field100 = t22;
    }
L_208:
    if (!m_Field104) {
        t23 = m_Field108;
        if ((unsigned int)m_Field108 <= (unsigned int)0) goto L_23B;
        t24 = sub_0043CE00(t23 + t23 + t23 + t23 + t23 + t23 + t23 + t23);
        t25 = m_Field108;
        m_Field104 = t24;
        m_Field10C = t25;
    }
L_23B:
    if (!m_Field110) {
        t26 = m_Field114;
        if ((unsigned int)m_Field114 <= (unsigned int)0) goto L_26F;
        m_Field110 = sub_0043CE00(t26 * 8);
        m_Field118 = m_Field114;
    }
L_26F:
    if (!m_Field11C) {
        t28 = m_Field120;
        if ((unsigned int)m_Field120 <= (unsigned int)0) goto L_2A3;
        t29 = sub_0043CE00(t28 * 8);
        t30 = m_Field120;
        m_Field11C = t29;
        m_Field124 = t30;
    }
L_2A3:
    if (!m_Field128) {
        t31 = m_Field12C;
        if ((unsigned int)m_Field12C <= (unsigned int)0) goto L_2D6;
        t32 = sub_0043CE00(t31 + t31 + t31 + t31 + t31 + t31 + t31 + t31);
        t33 = m_Field12C;
        m_Field128 = t32;
        m_Field130 = t33;
    }
L_2D6:
    if (!m_Field134) {
        t34 = m_Field138;
        if ((unsigned int)m_Field138 <= (unsigned int)0) goto L_30A;
        m_Field134 = sub_0043CE00(t34 * 8);
        m_Field13C = m_Field138;
    }
L_30A:
    if (!m_Field140) {
        t36 = m_Field144;
        if ((unsigned int)m_Field144 <= (unsigned int)0) goto L_33E;
        t37 = sub_0043CE00(t36 * 8);
        t38 = m_Field144;
        m_Field140 = t37;
        m_Field148 = t38;
    }
L_33E:
    if (!m_Field14C) {
        t39 = m_Field150;
        if ((unsigned int)m_Field150 <= (unsigned int)0) goto L_371;
        t40 = sub_0043CE00(t39 + t39 + t39 + t39 + t39 + t39 + t39 + t39);
        t41 = m_Field150;
        m_Field14C = t40;
        m_Field154 = t41;
    }
L_371:
    if (!m_Field158) {
        t42 = m_Field15C;
        if ((unsigned int)m_Field15C <= (unsigned int)0) goto L_3A5;
        m_Field158 = sub_0043CE00(t42 * 8);
        m_Field160 = m_Field15C;
    }
L_3A5:
    if (!m_Field164) {
        t44 = m_Field168;
        if ((unsigned int)m_Field168 <= (unsigned int)0) goto L_3D9;
        t45 = sub_0043CE00(t44 * 8);
        t46 = m_Field168;
        m_Field164 = t45;
        m_Field16C = t46;
    }
L_3D9:
    if (!m_Field170) {
        t47 = m_Field174;
        if ((unsigned int)m_Field174 <= (unsigned int)0) goto L_40C;
        t48 = sub_0043CE00(t47 + t47 + t47 + t47 + t47 + t47 + t47 + t47);
        t49 = m_Field174;
        m_Field170 = t48;
        m_Field178 = t49;
    }
L_40C:
    if (!m_Field18C) {
        r_edi = m_Field194;
        if ((unsigned int)r_edi <= (unsigned int)0) goto L_45A;
        r_ebp = sub_0043CE00(r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2));
        if (r_ebp) {
            sub_00401A90(r_ebp, 24, r_edi, (int)sub_0046D130);
        } else {
            r_ebp = 0;
        }
        t52 = m_Field194;
        m_Field18C = r_ebp;
        m_Field198 = t52;
    }
L_45A:
    if (!m_Field190) {
        t53 = m_Field194;
        if ((unsigned int)m_Field194 <= (unsigned int)0) goto L_48E;
        t54 = sub_0043CE00(t53 * 8);
        t55 = m_Field194;
        m_Field190 = t54;
        m_Field198 = t55;
    }
L_48E:
    if (!m_Field17C) {
        r_edi = m_Field184;
        if ((unsigned int)r_edi <= (unsigned int)0) goto L_4DC;
        r_ebp = sub_0043CE00(r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2));
        if (r_ebp) {
            sub_00401A90(r_ebp, 24, r_edi, (int)sub_0046D130);
        } else {
            r_ebp = 0;
        }
        t58 = m_Field184;
        m_Field17C = r_ebp;
        m_Field188 = t58;
    }
L_4DC:
    if (!m_Field180) {
        t59 = m_Field184;
        if ((unsigned int)m_Field184 <= (unsigned int)0) goto L_510;
        m_Field180 = sub_0043CE00(t59 * 8);
        m_Field188 = m_Field184;
    }
L_510:
    if (!m_Field19C) {
        r_edi = m_Field1A4;
        if ((unsigned int)r_edi <= (unsigned int)0) goto L_55E;
        r_ebp = sub_0043CE00(r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2) + r_edi + (r_edi * 2));
        if (r_ebp) {
            sub_00401A90(r_ebp, 24, r_edi, (int)sub_0046D130);
        } else {
            r_ebp = 0;
        }
        t63 = m_Field1A4;
        m_Field19C = r_ebp;
        m_Field1A8 = t63;
    }
L_55E:
    if (!m_Field1A0) {
        t64 = m_Field1A4;
        if ((unsigned int)m_Field1A4 <= (unsigned int)0) goto L_591;
        t65 = sub_0043CE00(t64 + t64 + t64 + t64 + t64 + t64 + t64 + t64);
        t66 = m_Field1A4;
        m_Field1A0 = t65;
        m_Field1A8 = t66;
    }
L_591:
    if (!m_FieldD4) {
        if (a2 <= 0) goto L_5E0;
        r_edi = a2;
        r_ebp = sub_0043CE00(((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi) + ((r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4) + r_edi + (r_edi * 4)) - r_edi));
        if (r_ebp) {
            sub_00401A90(r_ebp, 76, r_edi, (int)sub_0046D130);
        } else {
            r_ebp = 0;
        }
        m_FieldD4 = r_ebp;
        m_FieldDC = r_edi;
    }
L_5E0:
    sub_006DC360(saved);
    m_FieldA8 = 0;
    m_FieldB4 = 0;
    m_FieldC0 = 0;
    m_FieldCC = 0;
    m_FieldE4 = 0;
    m_FieldF0 = 0;
    m_FieldFC = 0;
    m_Field108 = 0;
    m_Field114 = 0;
    m_Field120 = 0;
    m_Field12C = 0;
    m_Field138 = 0;
    m_Field144 = 0;
    m_Field150 = 0;
    m_Field15C = 0;
    m_Field168 = 0;
    m_Field174 = 0;
    m_Field184 = 0;
    m_Field1A4 = 0;
    m_Field194 = 0;
    m_Field1AC = true;
    m_FieldA0 = true;
L_675:
    ;
}
