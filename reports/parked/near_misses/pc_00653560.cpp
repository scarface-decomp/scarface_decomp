// bin: pc
// va: 0x00653560
// PARKED at 1361/2695 bytes (/G6), Claude Opus 5.5, writer 2026-12-11. Classifies the graphics card from
// the adapter's vendor and device ids (+0x428, +0x42C): 0x10DE and 0x1002 through long device switches,
// 0x102B by two ids; returns 0 to 3, and for a few 0x1002 ids also clears the byte at +0x22C.
// How the case lists were made: every vendor/device pair was run through the game's own instructions
// (a small emulator over the disassembly and its jump tables) and the cases grouped by result. Cases
// that return the default value (3) still count: in a jump table they have their own index (the lower of
// two indices that both point at the default code); in a compare tree they are the `je` constants.
// Right: the vendor dispatch, the whole 0x10DE switch, the 0x102B check, the shared returns.
// Left: the 0x1002 tree. It splits at 0x4E50 and 0x4C50 where ours splits at 0x4E52 and 0x4C52, so the
// game's list has a few more explicit default-valued 0x1002 cases than these (0x4A48-0x4A4D, 0x4A70,
// 0x5548, 0x554A, 0x5568, 0x556A, 0x5D4D, 0x5D4F, 0x5D52, 0x5D57, 0x5D6D, 0x5D6F, 0x5D72, 0x5D77 are in);
// the range tests that go to the default code (`cmp; jae/jbe 0x57D`) inside the tree mark them.
// what: 
// tool: Claude Opus 5.5

struct AdapterIdentifier
{
    char m_pad000[0x428];
    unsigned int m_VendorId;
    unsigned int m_DeviceId;
};

class Class_00653560
{
public:
    int sub_00653560(const AdapterIdentifier* adapter);
    char m_pad000[0x22C];
    bool m_Field22C;
};

int Class_00653560::sub_00653560(const AdapterIdentifier* adapter)
{
    switch (adapter->m_VendorId) {
    case 0x10DE:
        switch (adapter->m_DeviceId) {
        case 0x00C8:
        case 0x00C9:
        case 0x00CC:
        case 0x00F3:
        case 0x00FA:
        case 0x00FB:
        case 0x00FC:
        case 0x00FD:
        case 0x00FE:
        case 0x00FF:
        case 0x0112:
        case 0x0144:
        case 0x0147:
        case 0x0148:
        case 0x0149:
        case 0x014B:
        case 0x014C:
        case 0x014D:
        case 0x014E:
        case 0x014F:
        case 0x0160:
        case 0x0161:
        case 0x0162:
        case 0x0163:
        case 0x0164:
        case 0x0165:
        case 0x0167:
        case 0x0169:
        case 0x016B:
        case 0x016C:
        case 0x016D:
        case 0x016E:
        case 0x0174:
        case 0x0175:
        case 0x0176:
        case 0x0177:
        case 0x0179:
        case 0x017C:
        case 0x017D:
        case 0x0186:
        case 0x0187:
        case 0x018D:
        case 0x0220:
        case 0x0221:
        case 0x0222:
        case 0x0228:
        case 0x0286:
        case 0x028C:
        case 0x0316:
        case 0x0317:
        case 0x031A:
        case 0x031B:
        case 0x031C:
        case 0x031D:
        case 0x031E:
        case 0x031F:
        case 0x0324:
        case 0x0325:
        case 0x0328:
        case 0x0329:
        case 0x032C:
        case 0x032D:
        case 0x0347:
        case 0x0348:
        case 0x0349:
        case 0x034B:
        case 0x034C:
            return 2;
        case 0x0040:
        case 0x0041:
        case 0x0042:
        case 0x0043:
        case 0x0045:
        case 0x0049:
        case 0x004E:
        case 0x00C0:
        case 0x00C1:
        case 0x00C2:
        case 0x00CD:
        case 0x00CE:
        case 0x00F0:
        case 0x00F1:
        case 0x00F2:
        case 0x00F8:
        case 0x00F9:
        case 0x0140:
        case 0x0141:
        case 0x0142:
        case 0x0143:
        case 0x0145:
        case 0x0211:
        case 0x0212:
        case 0x0215:
            return 3;
        case 0x0020:
        case 0x0028:
        case 0x0029:
        case 0x002C:
        case 0x002D:
        case 0x00A0:
        case 0x0100:
        case 0x0101:
        case 0x0103:
        case 0x0110:
        case 0x0111:
        case 0x0113:
        case 0x0150:
        case 0x0151:
        case 0x0152:
        case 0x0153:
        case 0x0170:
        case 0x0171:
        case 0x0172:
        case 0x0173:
        case 0x0178:
        case 0x017A:
        case 0x0181:
        case 0x0182:
        case 0x0183:
        case 0x0185:
        case 0x0188:
        case 0x018A:
        case 0x018B:
        case 0x018C:
        case 0x01A0:
        case 0x01F0:
        case 0x0200:
        case 0x0201:
        case 0x0202:
        case 0x0203:
        case 0x0250:
        case 0x0251:
        case 0x0252:
        case 0x0253:
        case 0x0258:
        case 0x0259:
        case 0x025B:
        case 0x0280:
        case 0x0281:
        case 0x0282:
        case 0x0288:
        case 0x0289:
        case 0x0301:
        case 0x0302:
        case 0x0308:
        case 0x0309:
        case 0x0311:
        case 0x0312:
        case 0x0313:
        case 0x0314:
        case 0x0320:
        case 0x0321:
        case 0x0322:
        case 0x0323:
        case 0x0326:
        case 0x0327:
        case 0x032A:
        case 0x032B:
        case 0x032F:
        case 0x0330:
        case 0x0331:
        case 0x0332:
        case 0x0333:
        case 0x0334:
        case 0x0338:
        case 0x033F:
        case 0x0341:
        case 0x0342:
        case 0x0343:
        case 0x0344:
        case 0x0345:
        case 0x034E:
        case 0x034F:
            return 1;
        default:
            return 3;
        }
    case 0x102B:
        if (adapter->m_DeviceId == 0x525 || adapter->m_DeviceId == 0x2527) {
            return 0;
        }
        return 1;
    case 0x1002:
        switch (adapter->m_DeviceId) {
        case 0x3E50:
        case 0x3E54:
        case 0x3E70:
        case 0x3E74:
        case 0x4148:
        case 0x4168:
        case 0x4A4E:
        case 0x4E48:
        case 0x4E49:
        case 0x4E4A:
        case 0x4E68:
        case 0x4E69:
        case 0x4E6A:
        case 0x5B60:
        case 0x5B64:
        case 0x5B70:
        case 0x5B74:
            return 2;
        case 0x4A48:
        case 0x4A49:
        case 0x4A4A:
        case 0x4A4B:
        case 0x4A4C:
        case 0x4A4D:
        case 0x4A70:
        case 0x5548:
        case 0x554A:
        case 0x5568:
        case 0x556A:
        case 0x5D4D:
        case 0x5D4F:
        case 0x5D52:
        case 0x5D57:
        case 0x5D6D:
        case 0x5D6F:
        case 0x5D72:
        case 0x5D77:
            return 3;
        case 0x5940:
        case 0x5941:
        case 0x5960:
        case 0x5961:
        case 0x5964:
        case 0x5C61:
        case 0x5C63:
        case 0x5D44:
        case 0x7835:
            m_Field22C = false;
        case 0x4144:
        case 0x4145:
        case 0x4146:
        case 0x4149:
        case 0x4150:
        case 0x4151:
        case 0x4152:
        case 0x4164:
        case 0x4169:
        case 0x4170:
        case 0x4171:
        case 0x4172:
        case 0x4242:
        case 0x4336:
        case 0x4337:
        case 0x4437:
        case 0x4742:
        case 0x4744:
        case 0x4749:
        case 0x474C:
        case 0x474D:
        case 0x474E:
        case 0x474F:
        case 0x4750:
        case 0x4752:
        case 0x4754:
        case 0x4755:
        case 0x4756:
        case 0x4757:
        case 0x4759:
        case 0x475A:
        case 0x4966:
        case 0x4967:
        case 0x496E:
        case 0x496F:
        case 0x4C42:
        case 0x4C45:
        case 0x4C46:
        case 0x4C47:
        case 0x4C49:
        case 0x4C4D:
        case 0x4C50:
        case 0x4C52:
        case 0x4C57:
        case 0x4C59:
        case 0x4C5A:
        case 0x4C66:
        case 0x4C67:
        case 0x4C6F:
        case 0x4D46:
        case 0x4D4C:
        case 0x4E44:
        case 0x4E45:
        case 0x4E46:
        case 0x4E50:
        case 0x4E52:
        case 0x4E64:
        case 0x4E65:
        case 0x4E66:
        case 0x5041:
        case 0x5042:
        case 0x5043:
        case 0x5044:
        case 0x5045:
        case 0x5046:
        case 0x5047:
        case 0x5048:
        case 0x5049:
        case 0x504A:
        case 0x504B:
        case 0x504C:
        case 0x504D:
        case 0x504E:
        case 0x504F:
        case 0x5050:
        case 0x5051:
        case 0x5052:
        case 0x5053:
        case 0x5054:
        case 0x5055:
        case 0x5056:
        case 0x5057:
        case 0x5058:
        case 0x5144:
        case 0x5145:
        case 0x5146:
        case 0x5147:
        case 0x514C:
        case 0x514D:
        case 0x514E:
        case 0x514F:
        case 0x5157:
        case 0x5159:
        case 0x515A:
        case 0x516D:
        case 0x5245:
        case 0x5246:
        case 0x524B:
        case 0x524C:
        case 0x5345:
        case 0x5346:
        case 0x5347:
        case 0x5348:
        case 0x534B:
        case 0x534C:
        case 0x534D:
        case 0x534E:
        case 0x5446:
        case 0x544C:
        case 0x5452:
        case 0x5453:
        case 0x5454:
        case 0x5455:
        case 0x5656:
        case 0x5834:
        case 0x5835:
        case 0x7834:
            return 1;
        default:
            return 3;
        }
    }
    return 2;
}
