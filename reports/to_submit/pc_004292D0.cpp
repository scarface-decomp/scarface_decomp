// bin: pc
// va: 0x004292D0
// what: Sets up the collision handlers: makes each handler and registers which pairs of collision types (player, characters, props, cars, boats, planes and the rest) it deals with.
// tool: the portal's starter code (no AI), checked by Claude Opus 5.5

// sub_004292D0 (PC 0x004292D0, 3733 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072F408[];
extern "C" char DAT_0072F414[];
extern "C" char DAT_0072F428[];
extern "C" char DAT_0072F438[];
extern "C" char DAT_0072F444[];
extern "C" char DAT_0072F458[];
extern "C" char DAT_0072F470[];
extern "C" char DAT_0072F480[];
extern "C" char DAT_0072F49C[];
extern "C" char DAT_0072F4AC[];
extern "C" char DAT_0072F4C0[];
extern "C" char DAT_0072F4D0[];
extern "C" char DAT_0072F4DC[];
extern "C" char DAT_0072F4E4[];
extern "C" char DAT_0072F4F4[];
extern "C" char DAT_0072F504[];
extern "C" char DAT_0072F518[];
extern "C" char DAT_00730E58[];
extern "C" char DAT_00732E5C[];
extern "C" char DAT_00732E64[];
extern "C" char DAT_00732E6C[];
extern "C" char DAT_00732E74[];
extern "C" char DAT_00732E7C[];
extern "C" char DAT_00732E84[];
extern "C" char DAT_00732E8C[];
extern "C" char DAT_00732E94[];
extern "C" char DAT_00732E9C[];
extern "C" char DAT_00732EA4[];
extern "C" char DAT_00732EB0[];
extern "C" char DAT_00732EBC[];
extern "C" char DAT_00732EC4[];
extern "C" char DAT_00732ECC[];
extern "C" char DAT_00732ED4[];
extern "C" char DAT_00732EDC[];
extern "C" char DAT_00732EE4[];
extern "C" char DAT_00732EEC[];
extern "C" char DAT_00732EF4[];
extern "C" char DAT_00732EFC[];
extern "C" char DAT_00732F04[];
extern "C" char DAT_00732F0C[];
extern "C" char DAT_00732F14[];
extern "C" char DAT_00732F1C[];
extern "C" char DAT_00732F24[];
extern "C" char DAT_00732F3C[];
extern "C" char DAT_00732F58[];
extern "C" char DAT_00732F6C[];
extern "C" char DAT_00732F7C[];
extern "C" char DAT_00732F88[];
extern "C" char DAT_00732F90[];
extern "C" char DAT_00732F98[];
extern "C" char DAT_00732FA4[];
extern "C" char DAT_00732FAC[];
extern "C" char DAT_00732FC0[];
extern "C" char DAT_00732FFC[];
extern "C" char DAT_00733008[];
extern "C" char DAT_00733018[];
extern "C" char DAT_0073302C[];
extern "C" char DAT_0073303C[];
extern "C" char DAT_0073304C[];
extern "C" char DAT_00733060[];
extern "C" char DAT_00733070[];
extern "C" char DAT_00733078[];
extern "C" char DAT_00733084[];
extern "C" char DAT_007330A0[];
extern "C" char DAT_007330B4[];
extern "C" char DAT_007330C4[];
extern "C" char DAT_007330D8[];
extern "C" char DAT_007330EC[];
extern "C" char DAT_007330F4[];
extern "C" char DAT_00733100[];
extern "C" int DAT_00806940[];
extern "C" int DAT_00806B40;
extern "C" void __cdecl sub_00420630(int, int, int);
extern "C" void __cdecl sub_004206A0(int, int);
extern "C" int __cdecl sub_0043CE20(int, int);

void __cdecl sub_004292D0(void)
{
    int r_eax, r_esi, t25, t28, t31, t194, t197, t200;

    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_007330EC;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_004206A0((int)DAT_0072F518, r_esi);
    sub_004206A0((int)DAT_0072F504, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EDC;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4DC, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_00733084, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_00733070, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0072F4DC, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_00733084, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_00733078, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_0072F4DC, (int)DAT_0072F414, r_esi);
    sub_00420630((int)DAT_00733084, (int)DAT_0072F414, r_esi);
    sub_00420630((int)DAT_00733060, (int)DAT_0072F414, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EE4;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F438, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0072F438, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_0072F438, (int)DAT_0072F414, r_esi);
    sub_00420630((int)DAT_0072F428, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_0072F428, (int)DAT_0072F414, r_esi);
    sub_00420630((int)DAT_0072F414, (int)DAT_0072F414, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732ED4;
    } else {
        r_eax = 0;
    }
    t25 = DAT_00806B40;
    DAT_00806940[DAT_00806B40] = r_eax;
    DAT_00806B40 = t25 + 1;
    sub_00420630((int)DAT_0072F408, (int)DAT_00732FC0, r_eax);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732F04;
    } else {
        r_eax = 0;
    }
    t28 = DAT_00806B40;
    DAT_00806940[DAT_00806B40] = r_eax;
    DAT_00806B40 = t28 + 1;
    sub_00420630((int)DAT_00732FC0, (int)DAT_00732FA4, r_eax);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732F0C;
    } else {
        r_eax = 0;
    }
    t31 = DAT_00806B40;
    DAT_00806940[DAT_00806B40] = r_eax;
    DAT_00806B40 = t31 + 1;
    sub_00420630((int)DAT_00732FC0, (int)DAT_00732F98, r_eax);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_007330F4;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F4E4, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F4DC, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F4D0, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F4C0, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F4AC, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F49C, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F458, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F408, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F4DC, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F4D0, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F4C0, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F4AC, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F49C, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F480, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F458, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F4E4, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F408, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732ECC;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_007330B4, (int)DAT_0072F4E4, r_esi);
    sub_00420630((int)DAT_007330B4, (int)DAT_0072F4F4, r_esi);
    sub_00420630((int)DAT_00732FAC, (int)DAT_0072F4F4, r_esi);
    sub_00420630((int)DAT_007330A0, (int)DAT_00732FFC, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E5C;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4E4, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_00730E58, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E8C;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4D0, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_0072F4C0, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_0072F49C, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_0073304C, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_0073303C, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_0073302C, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_00733018, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_00733008, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_0072F470, (int)DAT_00730E58, r_esi);
    sub_00420630((int)DAT_0072F458, (int)DAT_00730E58, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732F24;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_00730E58, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_00730E58, (int)DAT_0072F428, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E64;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F428, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E6C;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_007330C4, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_007330D8, (int)DAT_00732FA4, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EF4;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F438, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0072F428, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0072F414, (int)DAT_00732FA4, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E84;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4D0, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0072F4C0, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0072F4AC, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0072F49C, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0072F480, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0073304C, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0073303C, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0073302C, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_00733018, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_00733008, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0072F470, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_0072F458, (int)DAT_00732FA4, r_esi);
    sub_00420630((int)DAT_00732F3C, (int)DAT_00732FA4, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EFC;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F438, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F428, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F414, (int)DAT_00732F98, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E94;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_004206A0((int)DAT_0072F470, r_esi);
    sub_004206A0((int)DAT_0072F458, r_esi);
    sub_004206A0((int)DAT_00732FFC, r_esi);
    r_eax = sub_0043CE20(8, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E9C;
        *(bool*)(r_eax + 4) = false;
        *(bool*)(r_eax + 5) = false;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    *(bool*)(r_esi + 5) = true;
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F458, (int)DAT_0072F458, r_esi);
    sub_00420630((int)DAT_0072F4D0, (int)DAT_0072F458, r_esi);
    sub_00420630((int)DAT_0072F4C0, (int)DAT_0072F458, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00733100;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F470, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F470, r_esi);
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F458, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_0072F458, r_esi);
    r_eax = sub_0043CE20(8, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EEC;
        *(bool*)(r_eax + 4) = true;
        *(bool*)(r_eax + 5) = false;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    *(bool*)(r_esi + 5) = false;
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4D0, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0072F4C0, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0073302C, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0072F49C, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0072F458, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0072F4D0, (int)DAT_0072F414, r_esi);
    sub_00420630((int)DAT_0072F4C0, (int)DAT_0072F414, r_esi);
    sub_00420630((int)DAT_0073304C, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_0073304C, (int)DAT_0072F414, r_esi);
    sub_00420630((int)DAT_00733018, (int)DAT_0072F414, r_esi);
    sub_00420630((int)DAT_00733008, (int)DAT_0072F438, r_esi);
    sub_00420630((int)DAT_00733008, (int)DAT_0072F414, r_esi);
    r_eax = sub_0043CE20(8, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EEC;
        *(bool*)(r_eax + 4) = true;
        *(bool*)(r_eax + 5) = false;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    *(bool*)(r_esi + 5) = true;
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4D0, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_0072F458, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_0072F4C0, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_0073304C, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_0073303C, (int)DAT_0072F428, r_esi);
    sub_00420630((int)DAT_00733008, (int)DAT_0072F428, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E74;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4E4, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_00732F98, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EA4;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4F4, (int)DAT_00732F88, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_00732F58, r_esi);
    sub_00420630((int)DAT_0072F4F4, (int)DAT_00732F3C, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EB0;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F428, (int)DAT_00732F7C, r_esi);
    sub_00420630((int)DAT_0072F438, (int)DAT_00732F6C, r_esi);
    sub_00420630((int)DAT_0072F414, (int)DAT_00732F6C, r_esi);
    sub_00420630((int)DAT_0072F428, (int)DAT_00732F6C, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EBC;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4D0, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F4C0, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F4AC, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F49C, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F480, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0073304C, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0073303C, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0073302C, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_00733018, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_00733008, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F470, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_0072F458, (int)DAT_00732F98, r_esi);
    sub_00420630((int)DAT_00732F3C, (int)DAT_00732F98, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732EC4;
        r_esi = r_eax;
    } else {
        r_esi = 0;
    }
    r_eax = DAT_00806B40;
    DAT_00806940[r_eax] = r_esi;
    r_eax += 1;
    DAT_00806B40 = r_eax;
    sub_00420630((int)DAT_0072F4D0, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0072F4C0, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0072F4AC, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0072F49C, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0072F480, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0073304C, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0073303C, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0073302C, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_00733018, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_00733008, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0072F470, (int)DAT_00732F90, r_esi);
    sub_00420630((int)DAT_0072F458, (int)DAT_00732F90, r_esi);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732F14;
    } else {
        r_eax = 0;
    }
    t194 = DAT_00806B40;
    DAT_00806940[DAT_00806B40] = r_eax;
    DAT_00806B40 = t194 + 1;
    sub_004206A0((int)DAT_0072F444, r_eax);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732E7C;
    } else {
        r_eax = 0;
    }
    t197 = DAT_00806B40;
    DAT_00806940[DAT_00806B40] = r_eax;
    DAT_00806B40 = t197 + 1;
    sub_00420630((int)DAT_0072F4E4, (int)DAT_0072F444, r_eax);
    r_eax = sub_0043CE20(4, 12);
    if (r_eax) {
        *(int*)r_eax = (int)DAT_00732F1C;
    } else {
        r_eax = 0;
    }
    t200 = DAT_00806B40;
    DAT_00806940[DAT_00806B40] = r_eax;
    DAT_00806B40 = t200 + 1;
    sub_00420630((int)DAT_0072F444, (int)DAT_0072F438, r_eax);
}
