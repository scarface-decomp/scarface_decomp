// bin: pc
// va: 0x0061DE70
// what: Registers the boat physics settings scripts can read and write (176 fields: their names, kinds and where each is kept).
// tool: the portal's starter code (no AI), checked and commented by Claude Opus 5.5

// BoatPhysicsTemplate::initPersistFields (PC 0x0061DE70, 5369 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007E0E20[];
extern "C" char DAT_007E0E38[];
extern "C" char DAT_007E0E54[];
extern "C" char DAT_007E0E74[];
extern "C" char DAT_007E0E98[];
extern "C" char DAT_007E0EB4[];
extern "C" char DAT_007E0ED4[];
extern "C" char DAT_007E0EE4[];
extern "C" char DAT_007E0EF4[];
extern "C" char DAT_007E0F08[];
extern "C" char DAT_007E0F1C[];
extern "C" char DAT_007E0F30[];
extern "C" char DAT_007E0F50[];
extern "C" char DAT_007E0F68[];
extern "C" char DAT_007E0F80[];
extern "C" char DAT_007E0F98[];
extern "C" char DAT_007E0FAC[];
extern "C" char DAT_007E0FC0[];
extern "C" char DAT_007E0FD8[];
extern "C" char DAT_007E0FEC[];
extern "C" char DAT_007E100C[];
extern "C" char DAT_007E102C[];
extern "C" char DAT_007E1044[];
extern "C" char DAT_007E1054[];
extern "C" char DAT_007E1068[];
extern "C" char DAT_007E1084[];
extern "C" char DAT_007E10A4[];
extern "C" char DAT_007E10BC[];
extern "C" char DAT_007E10D8[];
extern "C" char DAT_007E10F4[];
extern "C" char DAT_007E1110[];
extern "C" char DAT_007E1120[];
extern "C" char DAT_007E1134[];
extern "C" char DAT_007E1144[];
extern "C" char DAT_007E115C[];
extern "C" char DAT_007E1180[];
extern "C" char DAT_007E1198[];
extern "C" char DAT_007E11AC[];
extern "C" char DAT_007E11C8[];
extern "C" char DAT_007E11E4[];
extern "C" char DAT_007E1208[];
extern "C" char DAT_007E1220[];
extern "C" char DAT_007E1234[];
extern "C" char DAT_007E1254[];
extern "C" char DAT_007E126C[];
extern "C" char DAT_007E1284[];
extern "C" char DAT_007E1298[];
extern "C" char DAT_007E12AC[];
extern "C" char DAT_007E12C4[];
extern "C" char DAT_007E12DC[];
extern "C" char DAT_007E12F4[];
extern "C" char DAT_007E130C[];
extern "C" char DAT_007E1334[];
extern "C" char DAT_007E1350[];
extern "C" char DAT_007E137C[];
extern "C" char DAT_007E13A8[];
extern "C" char DAT_007E13D0[];
extern "C" char DAT_007E13F8[];
extern "C" char DAT_007E1418[];
extern "C" char DAT_007E1430[];
extern "C" char DAT_007E1448[];
extern "C" char DAT_007E1460[];
extern "C" char DAT_007E1478[];
extern "C" char DAT_007E14A4[];
extern "C" char DAT_007E14CC[];
extern "C" char DAT_007E14F4[];
extern "C" char DAT_007E1518[];
extern "C" char DAT_007E1534[];
extern "C" char DAT_007E154C[];
extern "C" char DAT_007E1560[];
extern "C" char DAT_007E1574[];
extern "C" char DAT_007E1588[];
extern "C" char DAT_007E15B0[];
extern "C" char DAT_007E15D8[];
extern "C" char DAT_007E15F8[];
extern "C" char DAT_007E1620[];
extern "C" char DAT_007E1638[];
extern "C" char DAT_007E1654[];
extern "C" char DAT_007E166C[];
extern "C" char DAT_007E1684[];
extern "C" char DAT_007E1698[];
extern "C" char DAT_007E16AC[];
extern "C" char DAT_007E16C4[];
extern "C" char DAT_007E16DC[];
extern "C" char DAT_007E16F4[];
extern "C" char DAT_007E170C[];
extern "C" char DAT_007E173C[];
extern "C" char DAT_007E176C[];
extern "C" char DAT_007E1798[];
extern "C" char DAT_007E17C0[];
extern "C" char DAT_007E17E8[];
extern "C" char DAT_007E1810[];
extern "C" char DAT_007E1838[];
extern "C" char DAT_007E1860[];
extern "C" char DAT_007E1880[];
extern "C" char DAT_007E18A0[];
extern "C" char DAT_007E18C0[];
extern "C" char DAT_007E18DC[];
extern "C" char DAT_007E1904[];
extern "C" char DAT_007E1930[];
extern "C" char DAT_007E1954[];
extern "C" char DAT_007E1974[];
extern "C" char DAT_007E1994[];
extern "C" char DAT_007E19B4[];
extern "C" char DAT_007E19CC[];
extern "C" char DAT_007E19E4[];
extern "C" char DAT_007E1A08[];
extern "C" char DAT_007E1A28[];
extern "C" char DAT_007E1A5C[];
extern "C" char DAT_007E1A90[];
extern "C" char DAT_007E1ABC[];
extern "C" char DAT_007E1AE8[];
extern "C" char DAT_007E1B14[];
extern "C" char DAT_007E1B3C[];
extern "C" char DAT_007E1B68[];
extern "C" char DAT_007E1B94[];
extern "C" char DAT_007E1BB8[];
extern "C" char DAT_007E1BDC[];
extern "C" char DAT_007E1C00[];
extern "C" char DAT_007E1C20[];
extern "C" char DAT_007E1C4C[];
extern "C" char DAT_007E1C78[];
extern "C" char DAT_007E1CA0[];
extern "C" char DAT_007E1CC4[];
extern "C" char DAT_007E1CE8[];
extern "C" char DAT_007E1D0C[];
extern "C" char DAT_007E1D24[];
extern "C" char DAT_007E1D3C[];
extern "C" char DAT_007E1D58[];
extern "C" char DAT_007E1D78[];
extern "C" char DAT_007E1D98[];
extern "C" char DAT_007E1DB4[];
extern "C" char DAT_007E1DC8[];
extern "C" char DAT_007E1DE0[];
extern "C" char DAT_007E1DFC[];
extern "C" char DAT_007E1E10[];
extern "C" char DAT_007E1E24[];
extern "C" char DAT_007E1E3C[];
extern "C" char DAT_007E1E54[];
extern "C" char DAT_007E1E68[];
extern "C" char DAT_007E1E8C[];
extern "C" char DAT_007E1EA4[];
extern "C" char DAT_007E1EC8[];
extern "C" char DAT_007E1EE0[];
extern "C" char DAT_007E1EF4[];
extern "C" char DAT_007E1F08[];
extern "C" char DAT_007E1F1C[];
extern "C" char DAT_007E1F34[];
extern "C" char DAT_007E1F4C[];
extern "C" char DAT_007E1F68[];
extern "C" char DAT_007E1F84[];
extern "C" char DAT_007E1FA0[];
extern "C" char DAT_007E1FC0[];
extern "C" char DAT_007E1FE0[];
extern "C" char DAT_007E2004[];
extern "C" char DAT_007E2028[];
extern "C" char DAT_007E2044[];
extern "C" char DAT_007E2060[];
extern "C" char DAT_007E2074[];
extern "C" char DAT_007E2090[];
extern "C" char DAT_007E20B4[];
extern "C" char DAT_007E20D4[];
extern "C" char DAT_007E20F0[];
extern "C" char DAT_007E210C[];
extern "C" char DAT_007E2120[];
extern "C" char DAT_007E2134[];
extern "C" char DAT_007E2154[];
extern "C" char DAT_007E2174[];
extern "C" char DAT_007E218C[];
extern "C" char DAT_007E219C[];
extern "C" char DAT_007E21AC[];
extern "C" char DAT_007E21BC[];
extern "C" char DAT_007E21CC[];
extern "C" char DAT_007E21DC[];
extern "C" char DAT_007E21E4[];
extern "C" char DAT_007E21EC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061DE70(void)
{
    sub_00495A00((int)DAT_007E21EC, 6, 0, 0, 168, 0, 0, 0, 0);   // "MaxSpeed"
    sub_00495A00((int)DAT_007E21E4, 6, 0, 0, 176, 0, 0, 0, 0);   // "Speed1"
    sub_00495A00((int)DAT_007E21DC, 6, 0, 0, 184, 0, 0, 0, 0);   // "Speed2"
    sub_00495A00((int)DAT_007E21CC, 6, 0, 0, 192, 0, 0, 0, 0);   // "MaxReverseSpeed"
    sub_00495A00((int)DAT_007E21BC, 6, 0, 0, 200, 0, 0, 0, 0);   // "MaxLateralSpeed"
    sub_00495A00((int)DAT_007E21AC, 6, 0, 0, 208, 0, 0, 0, 0);   // "LateralSpeed1"
    sub_00495A00((int)DAT_007E219C, 6, 0, 0, 216, 0, 0, 0, 0);   // "LateralSpeed2"
    sub_00495A00((int)DAT_007E218C, 6, 0, 0, 224, 0, 0, 0, 0);   // "MaxGroundSpeed"
    sub_00495A00((int)DAT_007E2174, 6, 0, 0, 232, 0, 0, 0, 0);   // "MaxLateralGroundSpeed"
    sub_00495A00((int)DAT_007E2154, 2, 0, 0, 244, 0, 0, 0, 0);   // "NumOceanWaveTrainsForBuoyancy"
    sub_00495A00((int)DAT_007E2134, 4, 0, 0, 248, 0, 0, 0, 0);   // "DistributeBuoyancyAmongContacts"
    sub_00495A00((int)DAT_007E2120, 6, 0, 0, 252, 0, 0, 0, 0);   // "DragFactorAtSpeed1"
    sub_00495A00((int)DAT_007E210C, 6, 0, 0, 256, 0, 0, 0, 0);   // "DragFactorAtSpeed2"
    sub_00495A00((int)DAT_007E20F0, 6, 0, 0, 260, 0, 0, 0, 0);   // "DragFactorNoThrustAtSpeed1"
    sub_00495A00((int)DAT_007E20D4, 6, 0, 0, 264, 0, 0, 0, 0);   // "DragFactorNoThrustAtSpeed2"
    sub_00495A00((int)DAT_007E20B4, 6, 0, 0, 268, 0, 0, 0, 0);   // "DragFactorNoThrustAtMaxSpeed"
    sub_00495A00((int)DAT_007E2090, 6, 0, 0, 272, 0, 0, 0, 0);   // "DragFactorNoThrustAtMaxReverseSpeed"
    sub_00495A00((int)DAT_007E2074, 6, 0, 0, 276, 0, 0, 0, 0);   // "LateralDragFactorAtSpeed1"
    sub_00495A00((int)DAT_007E2060, 6, 0, 0, 280, 0, 0, 0, 0);   // "MaxLateralDragScale"
    sub_00495A00((int)DAT_007E2044, 6, 0, 0, 284, 0, 0, 0, 0);   // "MaxLateralGroundDragScale"
    sub_00495A00((int)DAT_007E2028, 6, 0, 0, 288, 0, 0, 0, 0);   // "InAirMaxHorizontalDragScale"
    sub_00495A00((int)DAT_007E2004, 6, 0, 0, 292, 0, 0, 0, 0);   // "InAirHorizontalDragFactorAtSpeed1"
    sub_00495A00((int)DAT_007E1FE0, 6, 0, 0, 296, 0, 0, 0, 0);   // "InAirHorizontalDragFactorAtSpeed2"
    sub_00495A00((int)DAT_007E1FC0, 6, 0, 0, 300, 0, 0, 0, 0);   // "InAirDragAddedGravityGoingUp"
    sub_00495A00((int)DAT_007E1FA0, 6, 0, 0, 304, 0, 0, 0, 0);   // "InAirDragAddedGravityGoingDown"
    sub_00495A00((int)DAT_007E1F84, 6, 0, 0, 308, 0, 0, 0, 0);   // "InAirDragMaxDownwardSpeed"
    sub_00495A00((int)DAT_007E1F68, 6, 0, 0, 316, 0, 0, 0, 0);   // "GroundDragMinCompression"
    sub_00495A00((int)DAT_007E1F4C, 6, 0, 0, 320, 0, 0, 0, 0);   // "GroundDragMaxCompression"
    sub_00495A00((int)DAT_007E1F34, 6, 0, 0, 324, 0, 0, 0, 0);   // "ThrottleIncreaseRate"
    sub_00495A00((int)DAT_007E1F1C, 6, 0, 0, 328, 0, 0, 0, 0);   // "ThrottleDecreaseRate"
    sub_00495A00((int)DAT_007E1F08, 6, 0, 0, 336, 0, 0, 0, 0);   // "AccelScaleAtRest"
    sub_00495A00((int)DAT_007E1EF4, 6, 0, 0, 340, 0, 0, 0, 0);   // "AccelScaleAtSpeed1"
    sub_00495A00((int)DAT_007E1EE0, 6, 0, 0, 344, 0, 0, 0, 0);   // "AccelScaleAtSpeed2"
    sub_00495A00((int)DAT_007E1EC8, 6, 0, 0, 348, 0, 0, 0, 0);   // "AccelScaleAtMaxSpeed"
    sub_00495A00((int)DAT_007E1EA4, 6, 0, 0, 352, 0, 0, 0, 0);   // "ReverseAccelScaleMaxForwardSpeed"
    sub_00495A00((int)DAT_007E1E8C, 6, 0, 0, 356, 0, 0, 0, 0);   // "ReverseAccelScaleAtRest"
    sub_00495A00((int)DAT_007E1E68, 6, 0, 0, 360, 0, 0, 0, 0);   // "ReverseAccelScaleMaxReverseSpeed"
    sub_00495A00((int)DAT_007E1E54, 6, 0, 0, 364, 0, 0, 0, 0);   // "AccelScaleOnGround"
    sub_00495A00((int)DAT_007E1E3C, 6, 0, 0, 372, 0, 0, 0, 0);   // "VerticalAccelStartSpeed"
    sub_00495A00((int)DAT_007E1E24, 6, 0, 0, 380, 0, 0, 0, 0);   // "FullVerticalAccelSpeed"
    sub_00495A00((int)DAT_007E1E10, 6, 0, 0, 388, 0, 0, 0, 0);   // "PropellerClearance"
    sub_00495A00((int)DAT_007E1DFC, 6, 0, 0, 392, 0, 0, 0, 0);   // "SkimStartSpeedKmh"
    sub_00495A00((int)DAT_007E1DE0, 6, 0, 0, 400, 0, 0, 0, 0);   // "SkimIntermediateSpeedKmh"
    sub_00495A00((int)DAT_007E1DC8, 6, 0, 0, 408, 0, 0, 0, 0);   // "SkimScaleIntermediate"
    sub_00495A00((int)DAT_007E1DB4, 6, 0, 0, 412, 0, 0, 0, 0);   // "SkimScaleMaxSpeed"
    sub_00495A00((int)DAT_007E1D98, 6, 0, 0, 416, 0, 0, 0, 0);   // "SkimStartLateralSpeedKmh"
    sub_00495A00((int)DAT_007E1D78, 6, 0, 0, 424, 0, 0, 0, 0);   // "SkimIntermediateLateralSpeedKmh"
    sub_00495A00((int)DAT_007E1D58, 6, 0, 0, 432, 0, 0, 0, 0);   // "SkimScaleIntermediateLateral"
    sub_00495A00((int)DAT_007E1D3C, 6, 0, 0, 436, 0, 0, 0, 0);   // "SkimScaleMaxLateralSpeed"
    sub_00495A00((int)DAT_007E1D24, 6, 0, 0, 440, 0, 0, 0, 0);   // "SteeringIncreaseRate"
    sub_00495A00((int)DAT_007E1D0C, 6, 0, 0, 444, 0, 0, 0, 0);   // "SteeringDecreaseRate"
    sub_00495A00((int)DAT_007E1CE8, 6, 0, 0, 448, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtRest"
    sub_00495A00((int)DAT_007E1CC4, 6, 0, 0, 452, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtSpeed1"
    sub_00495A00((int)DAT_007E1CA0, 6, 0, 0, 456, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtSpeed2"
    sub_00495A00((int)DAT_007E1C78, 6, 0, 0, 460, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtMaxSpeed"
    sub_00495A00((int)DAT_007E1C4C, 6, 0, 0, 464, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtMaxReverseSpeed"
    sub_00495A00((int)DAT_007E1C20, 6, 0, 0, 468, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtMaxGroundSpeed"
    sub_00495A00((int)DAT_007E1C00, 6, 0, 0, 472, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtRest"
    sub_00495A00((int)DAT_007E1BDC, 6, 0, 0, 476, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtSpeed1"
    sub_00495A00((int)DAT_007E1BB8, 6, 0, 0, 480, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtSpeed2"
    sub_00495A00((int)DAT_007E1B94, 6, 0, 0, 484, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtMaxSpeed"
    sub_00495A00((int)DAT_007E1B68, 6, 0, 0, 488, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtMaxReverseSpeed"
    sub_00495A00((int)DAT_007E1B3C, 6, 0, 0, 492, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtMaxGroundSpeed"
    sub_00495A00((int)DAT_007E1B14, 6, 0, 0, 496, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtRest"
    sub_00495A00((int)DAT_007E1AE8, 6, 0, 0, 500, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtSpeed1"
    sub_00495A00((int)DAT_007E1ABC, 6, 0, 0, 504, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtSpeed2"
    sub_00495A00((int)DAT_007E1A90, 6, 0, 0, 508, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtMaxSpeed"
    sub_00495A00((int)DAT_007E1A5C, 6, 0, 0, 512, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtMaxReverseSpeed"
    sub_00495A00((int)DAT_007E1A28, 6, 0, 0, 516, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtMaxGroundSpeed"
    sub_00495A00((int)DAT_007E1A08, 6, 0, 0, 520, 0, 0, 0, 0);   // "SteeringYawAddedAtLateralSpeed1"
    sub_00495A00((int)DAT_007E19E4, 6, 0, 0, 524, 0, 0, 0, 0);   // "SteeringYawAddedAtMaxLateralSpeed"
    sub_00495A00((int)DAT_007E19CC, 6, 0, 0, 532, 0, 0, 0, 0);   // "SteeringYawAccelScale"
    sub_00495A00((int)DAT_007E19B4, 6, 0, 0, 536, 0, 0, 0, 0);   // "SteeringYawBrakeScale"
    sub_00495A00((int)DAT_007E1994, 6, 0, 0, 540, 0, 0, 0, 0);   // "SteeringForceFullThrustAtRest"
    sub_00495A00((int)DAT_007E1974, 6, 0, 0, 544, 0, 0, 0, 0);   // "SteeringForceFullThrustAtSpeed1"
    sub_00495A00((int)DAT_007E1954, 6, 0, 0, 548, 0, 0, 0, 0);   // "SteeringForceFullThrustAtSpeed2"
    sub_00495A00((int)DAT_007E1930, 6, 0, 0, 552, 0, 0, 0, 0);   // "SteeringForceFullThrustAtMaxSpeed"
    sub_00495A00((int)DAT_007E1904, 6, 0, 0, 556, 0, 0, 0, 0);   // "SteeringForceFullThrustAtMaxReverseSpeed"
    sub_00495A00((int)DAT_007E18DC, 6, 0, 0, 560, 0, 0, 0, 0);   // "SteeringForceFullThrustAtMaxGroundSpeed"
    sub_00495A00((int)DAT_007E18C0, 6, 0, 0, 564, 0, 0, 0, 0);   // "SteeringForceNoThrustAtRest"
    sub_00495A00((int)DAT_007E18A0, 6, 0, 0, 568, 0, 0, 0, 0);   // "SteeringForceNoThrustAtSpeed1"
    sub_00495A00((int)DAT_007E1880, 6, 0, 0, 572, 0, 0, 0, 0);   // "SteeringForceNoThrustAtSpeed2"
    sub_00495A00((int)DAT_007E1860, 6, 0, 0, 576, 0, 0, 0, 0);   // "SteeringForceNoThrustAtMaxSpeed"
    sub_00495A00((int)DAT_007E1838, 6, 0, 0, 580, 0, 0, 0, 0);   // "SteeringForceNoThrustAtMaxReverseSpeed"
    sub_00495A00((int)DAT_007E1810, 6, 0, 0, 584, 0, 0, 0, 0);   // "SteeringForceNoThrustAtMaxGroundSpeed"
    sub_00495A00((int)DAT_007E17E8, 6, 0, 0, 588, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtRest"
    sub_00495A00((int)DAT_007E17C0, 6, 0, 0, 592, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtSpeed1"
    sub_00495A00((int)DAT_007E1798, 6, 0, 0, 596, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtSpeed2"
    sub_00495A00((int)DAT_007E176C, 6, 0, 0, 600, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtMaxSpeed"
    sub_00495A00((int)DAT_007E173C, 6, 0, 0, 604, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtMaxReverseSpeed"
    sub_00495A00((int)DAT_007E170C, 6, 0, 0, 608, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtMaxGroundSpeed"
    sub_00495A00((int)DAT_007E16F4, 6, 0, 0, 616, 0, 0, 0, 0);   // "PitchFullThrustAtRest"
    sub_00495A00((int)DAT_007E16DC, 6, 0, 0, 620, 0, 0, 0, 0);   // "PitchFullThrustSpeed1"
    sub_00495A00((int)DAT_007E16C4, 6, 0, 0, 624, 0, 0, 0, 0);   // "PitchFullThrustSpeed2"
    sub_00495A00((int)DAT_007E16AC, 6, 0, 0, 628, 0, 0, 0, 0);   // "PitchFullThrustMaxSpeed"
    sub_00495A00((int)DAT_007E1698, 6, 0, 0, 632, 0, 0, 0, 0);   // "PitchNoThrustSpeed1"
    sub_00495A00((int)DAT_007E1684, 6, 0, 0, 636, 0, 0, 0, 0);   // "PitchNoThrustSpeed2"
    sub_00495A00((int)DAT_007E166C, 6, 0, 0, 640, 0, 0, 0, 0);   // "PitchNoThrustMaxSpeed"
    sub_00495A00((int)DAT_007E1654, 6, 0, 0, 644, 0, 0, 0, 0);   // "PitchFullReverseThrust"
    sub_00495A00((int)DAT_007E1638, 6, 0, 0, 688, 0, 0, 0, 0);   // "PitchScaleAtFullSteering"
    sub_00495A00((int)DAT_007E1620, 6, 0, 0, 332, 0, 0, 0, 0);   // "InitialThrottleDuration"
    sub_00495A00((int)DAT_007E15F8, 6, 0, 0, 368, 0, 0, 0, 0);   // "AccelScaleAddedDuringInitialThrottle"
    sub_00495A00((int)DAT_007E15D8, 6, 0, 0, 648, 0, 0, 0, 0);   // "PitchAddedDuringInitialThrottle"
    sub_00495A00((int)DAT_007E15B0, 6, 0, 0, 528, 0, 0, 0, 0);   // "SteeringYawAddedDuringInitialThrottle"
    sub_00495A00((int)DAT_007E1588, 6, 0, 0, 612, 0, 0, 0, 0);   // "SteeringForceAddedDuringInitialThrottle"
    sub_00495A00((int)DAT_007E1574, 6, 0, 0, 692, 0, 0, 0, 0);   // "RollNoThrustAtRest"
    sub_00495A00((int)DAT_007E1560, 6, 0, 0, 696, 0, 0, 0, 0);   // "RollNoThrustSpeed1"
    sub_00495A00((int)DAT_007E154C, 6, 0, 0, 700, 0, 0, 0, 0);   // "RollNoThrustSpeed2"
    sub_00495A00((int)DAT_007E1534, 6, 0, 0, 704, 0, 0, 0, 0);   // "RollNoThrustMaxSpeed"
    sub_00495A00((int)DAT_007E1518, 6, 0, 0, 708, 0, 0, 0, 0);   // "RollNoThrustMaxReverseSpeed"
    sub_00495A00((int)DAT_007E14F4, 6, 0, 0, 712, 0, 0, 0, 0);   // "AddedRollNoThrustSameLateralSpeed1"
    sub_00495A00((int)DAT_007E14CC, 6, 0, 0, 716, 0, 0, 0, 0);   // "AddedRollNoThrustSameMaxLateralSpeed"
    sub_00495A00((int)DAT_007E14A4, 6, 0, 0, 720, 0, 0, 0, 0);   // "AddedRollNoThrustOppositeLateralSpeed1"
    sub_00495A00((int)DAT_007E1478, 6, 0, 0, 724, 0, 0, 0, 0);   // "AddedRollNoThrustOppositeMaxLateralSpeed"
    sub_00495A00((int)DAT_007E1460, 6, 0, 0, 728, 0, 0, 0, 0);   // "RollFullThrustAtRest"
    sub_00495A00((int)DAT_007E1448, 6, 0, 0, 732, 0, 0, 0, 0);   // "RollFullThrustSpeed1"
    sub_00495A00((int)DAT_007E1430, 6, 0, 0, 736, 0, 0, 0, 0);   // "RollFullThrustSpeed2"
    sub_00495A00((int)DAT_007E1418, 6, 0, 0, 740, 0, 0, 0, 0);   // "RollFullThrustMaxSpeed"
    sub_00495A00((int)DAT_007E13F8, 6, 0, 0, 744, 0, 0, 0, 0);   // "RollFullThrustMaxReverseSpeed"
    sub_00495A00((int)DAT_007E13D0, 6, 0, 0, 748, 0, 0, 0, 0);   // "AddedRollFullThrustSameLateralSpeed1"
    sub_00495A00((int)DAT_007E13A8, 6, 0, 0, 752, 0, 0, 0, 0);   // "AddedRollFullThrustSameMaxLateralSpeed"
    sub_00495A00((int)DAT_007E137C, 6, 0, 0, 756, 0, 0, 0, 0);   // "AddedRollFullThrustOppositeLateralSpeed1"
    sub_00495A00((int)DAT_007E1350, 6, 0, 0, 760, 0, 0, 0, 0);   // "AddedRollFullThrustOppositeMaxLateralSpeed"
    sub_00495A00((int)DAT_007E1334, 6, 0, 0, 764, 0, 0, 0, 0);   // "RollFullReverseThrustAtRest"
    sub_00495A00((int)DAT_007E130C, 6, 0, 0, 768, 0, 0, 0, 0);   // "RollFullReverseThrustMaxReverseSpeed"
    sub_00495A00((int)DAT_007E12F4, 6, 0, 0, 852, 0, 0, 0, 0);   // "WipeoutMinForwardSpeed"
    sub_00495A00((int)DAT_007E12DC, 6, 0, 0, 856, 0, 0, 0, 0);   // "WipeoutMinReverseSpeed"
    sub_00495A00((int)DAT_007E12C4, 6, 0, 0, 860, 0, 0, 0, 0);   // "WipeoutMinLateralSpeed"
    sub_00495A00((int)DAT_007E12AC, 6, 0, 0, 864, 0, 0, 0, 0);   // "WipeoutMinDownwardSpeed"
    sub_00495A00((int)DAT_007E1298, 6, 0, 0, 884, 0, 0, 0, 0);   // "FastWipeoutDuration"
    sub_00495A00((int)DAT_007E1284, 6, 0, 0, 888, 0, 0, 0, 0);   // "SlowWipeoutDuration"
    sub_00495A00((int)DAT_007E126C, 6, 0, 0, 892, 0, 0, 0, 0);   // "ZeroSpinWipeoutDuration"
    sub_00495A00((int)DAT_007E1254, 6, 0, 0, 896, 0, 0, 0, 0);   // "SlowWipeoutSpinScale"
    sub_00495A00((int)DAT_007E1234, 6, 0, 0, 900, 0, 0, 0, 0);   // "WipeoutIntermediatePitchRate"
    sub_00495A00((int)DAT_007E1220, 6, 0, 0, 904, 0, 0, 0, 0);   // "WipeoutMaxPitchRate"
    sub_00495A00((int)DAT_007E1208, 6, 0, 0, 908, 0, 0, 0, 0);   // "WipeoutInAirPitchRate"
    sub_00495A00((int)DAT_007E11E4, 6, 0, 0, 936, 0, 0, 0, 0);   // "WipeoutPitchScaleIntermediateRate"
    sub_00495A00((int)DAT_007E11C8, 6, 0, 0, 940, 0, 0, 0, 0);   // "WipeoutPitchScaleMaxRate"
    sub_00495A00((int)DAT_007E11AC, 6, 0, 0, 912, 0, 0, 0, 0);   // "WipeoutIntermediateRollRate"
    sub_00495A00((int)DAT_007E1198, 6, 0, 0, 916, 0, 0, 0, 0);   // "WipeoutMaxRollRate"
    sub_00495A00((int)DAT_007E1180, 6, 0, 0, 920, 0, 0, 0, 0);   // "WipeoutInAirRollRate"
    sub_00495A00((int)DAT_007E115C, 6, 0, 0, 956, 0, 0, 0, 0);   // "WipeoutRollScaleIntermediateRate"
    sub_00495A00((int)DAT_007E1144, 6, 0, 0, 960, 0, 0, 0, 0);   // "WipeoutRollScaleMaxRate"
    sub_00495A00((int)DAT_007E1134, 6, 0, 0, 964, 0, 0, 0, 0);   // "WipeoutYawRate"
    sub_00495A00((int)DAT_007E1120, 6, 0, 0, 972, 0, 0, 0, 0);   // "WipeoutInAirYawRate"
    sub_00495A00((int)DAT_007E1110, 6, 0, 0, 980, 0, 0, 0, 0);   // "WipeoutYawScale"
    sub_00495A00((int)DAT_007E10F4, 6, 0, 0, 984, 0, 0, 0, 0);   // "WipeoutLateralForceScale"
    sub_00495A00((int)DAT_007E10D8, 8, 0, 0, 1136, 0, 0, 0, 0);   // "GroundSuspensionProperties"
    sub_00495A00((int)DAT_007E10BC, 8, 0, 0, 1144, 0, 0, 0, 0);   // "GroundFeedbackProperties"
    sub_00495A00((int)DAT_007E10A4, 6, 0, 0, 996, 0, 0, 0, 0);   // "GroundSensorRayLength"
    sub_00495A00((int)DAT_007E1084, 6, 0, 0, 1000, 0, 0, 0, 0);   // "SoftenGroundCollisionDuration"
    sub_00495A00((int)DAT_007E1068, 6, 0, 0, 1004, 0, 0, 0, 0);   // "LongGroundCollisionDuration"
    sub_00495A00((int)DAT_007E1054, 6, 0, 0, 1008, 0, 0, 0, 0);   // "MaxDrivableSlope"
    sub_00495A00((int)DAT_007E1044, 4, 0, 0, 1016, 0, 0, 0, 0);   // "SwampEnabled"
    sub_00495A00((int)DAT_007E102C, 6, 0, 0, 1020, 0, 0, 0, 0);   // "GroundHeightAboveWater"
    sub_00495A00((int)DAT_007E100C, 6, 0, 0, 1024, 0, 0, 0, 0);   // "AirThresholdHeightForControl"
    sub_00495A00((int)DAT_007E0FEC, 6, 0, 0, 1028, 0, 0, 0, 0);   // "AirThresholdHeightForStability"
    sub_00495A00((int)DAT_007E0FD8, 6, 0, 0, 1032, 0, 0, 0, 0);   // "AirPitchSpringScale"
    sub_00495A00((int)DAT_007E0FC0, 6, 0, 0, 1036, 0, 0, 0, 0);   // "AirPitchDampingScale"
    sub_00495A00((int)DAT_007E0FAC, 6, 0, 0, 1040, 0, 0, 0, 0);   // "AirRollSpringScale"
    sub_00495A00((int)DAT_007E0F98, 6, 0, 0, 1044, 0, 0, 0, 0);   // "AirRollDampingScale"
    sub_00495A00((int)DAT_007E0F80, 6, 0, 0, 1052, 0, 0, 0, 0);   // "AirControlMaxPitchAngle"
    sub_00495A00((int)DAT_007E0F68, 6, 0, 0, 1060, 0, 0, 0, 0);   // "AirControlMaxRollAngle"
    sub_00495A00((int)DAT_007E0F50, 6, 0, 0, 1064, 0, 0, 0, 0);   // "AirNeutralPitchAngle"
    sub_00495A00((int)DAT_007E0F30, 6, 0, 0, 1072, 0, 0, 0, 0);   // "AirControlMaxYawSpeedDegrees"
    sub_00495A00((int)DAT_007E0F1C, 6, 0, 0, 1080, 0, 0, 0, 0);   // "AirControlYawScale"
    sub_00495A00((int)DAT_007E0F08, 4, 0, 0, 1084, 0, 0, 0, 0);   // "DebugSuspendInAir"
    sub_00495A00((int)DAT_007E0EF4, 19, 0, 0, 1088, 0, 0, 0, 0);   // "WakeSourceOffset"
    sub_00495A00((int)DAT_007E0EE4, 6, 0, 0, 1100, 0, 0, 0, 0);   // "WakeStartRadius"
    sub_00495A00((int)DAT_007E0ED4, 6, 0, 0, 1104, 0, 0, 0, 0);   // "WakeRadiusScale"
    sub_00495A00((int)DAT_007E0EB4, 6, 0, 0, 1108, 0, 0, 0, 0);   // "SuspensionControlLinearScale"
    sub_00495A00((int)DAT_007E0E98, 6, 0, 0, 1112, 0, 0, 0, 0);   // "SuspensionControlPitchScale"
    sub_00495A00((int)DAT_007E0E74, 6, 0, 0, 1116, 0, 0, 0, 0);   // "ControlThrottleReverseSwitchDelay"
    sub_00495A00((int)DAT_007E0E54, 8, 0, 0, 1120, 0, 0, 0, 0);   // "BuoyancySuspensionProperties"
    sub_00495A00((int)DAT_007E0E38, 8, 0, 0, 1128, 0, 0, 0, 0);   // "BuoyancyFeedbackProperties"
    sub_00495A00((int)DAT_007E0E20, 8, 0, 0, 1152, 0, 0, 0, 0);   // "PitchClampProperties"
}
