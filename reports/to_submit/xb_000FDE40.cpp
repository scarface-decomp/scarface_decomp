// bin: xb
// va: 0x000FDE40
// what: Returns the nearest active item to the given position among the object's list, judged by squared distance.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D658[];

extern "C" int __cdecl sub_000FDE40(int obj, int obj2)
{
    int ptr2;
    int value2;
    int value3;
    int ptr3;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    float f10;
    float f11;
    float f12;
    float f13;
    float f14;
    int value4;
    int value5;
    int ptr4;
    float f15;
    float f16;
    float f17;
    float f18;
    float f19;
    float f20;
    float f21;
    float f22;
    float f23;
    float f24;
    float f25;
    float f26;
    float f27;
    int value6;
    int value7;
    int ptr5;
    float f28;
    float f29;
    float f30;
    float f31;
    float f32;
    float f33;
    float f34;
    float f35;
    float f36;
    float f37;
    float f38;
    float f39;
    float f40;
    int value8;
    int value9;
    int ptr6;
    float f41;
    float f42;
    float f43;
    float f44;
    float f45;
    float f46;
    float f47;
    float f48;
    float f49;
    float f50;
    float f51;
    float f52;
    float f53;
    int ptr7;
    int value10;
    int ptr8;
    int value11;
    float f54;
    float f55;
    float f56;
    float f57;
    float f58;
    float f59;
    float f60;
    float f61;
    float f62;
    float f63;
    float f64;
    float f65;
    float f66;
    int ptr = obj;
    float f = *(float*)DAT_0039D658;
    int value = *(short*)((char*)ptr + 0x38);
    int result = 0;
    int index = 0;
    if (value >= 4) {
        ptr2 = *(int*)((char*)ptr + 0x30);
        value2 = value + -3;
        do {
            value3 = (short)index;
            ptr3 = *(int*)((char*)ptr2 + value3 * 4);
            if (*(int*)((char*)ptr3 + 0xac) > 0) {
                f2 = *(float*)obj2;
                f3 = f2 - *(float*)((char*)ptr3 + 0x64);
                f4 = *(float*)((char*)obj2 + 4);
                f5 = f4 - *(float*)((char*)ptr3 + 0x68);
                f6 = *(float*)((char*)obj2 + 8);
                f7 = f6 - *(float*)((char*)ptr3 + 0x6c);
                f8 = f3;
                f9 = f8 * f3;
                f10 = f7 * f7;
                f11 = f5;
                f12 = f10 + f9;
                f13 = f11 * f5;
                f14 = f12 + f13;
                if (f > f14) {
                    f = f14;
                    result = ptr3;
                }
            }
            value4 = index + 1;
            value5 = (short)value4;
            ptr4 = *(int*)((char*)ptr2 + value5 * 4);
            if (*(int*)((char*)ptr4 + 0xac) > 0) {
                f15 = *(float*)obj2;
                f16 = f15 - *(float*)((char*)ptr4 + 0x64);
                f17 = *(float*)((char*)obj2 + 4);
                f18 = f17 - *(float*)((char*)ptr4 + 0x68);
                f19 = *(float*)((char*)obj2 + 8);
                f20 = f19 - *(float*)((char*)ptr4 + 0x6c);
                f21 = f16;
                f22 = f21 * f16;
                f23 = f20 * f20;
                f24 = f18;
                f25 = f23 + f22;
                f26 = f24 * f18;
                f27 = f25 + f26;
                if (f > f27) {
                    f = f27;
                    result = ptr4;
                }
            }
            value6 = index + 2;
            value7 = (short)value6;
            ptr5 = *(int*)((char*)ptr2 + value7 * 4);
            if (*(int*)((char*)ptr5 + 0xac) > 0) {
                f28 = *(float*)obj2;
                f29 = f28 - *(float*)((char*)ptr5 + 0x64);
                f30 = *(float*)((char*)obj2 + 4);
                f31 = f30 - *(float*)((char*)ptr5 + 0x68);
                f32 = *(float*)((char*)obj2 + 8);
                f33 = f32 - *(float*)((char*)ptr5 + 0x6c);
                f34 = f29;
                f35 = f34 * f29;
                f36 = f33 * f33;
                f37 = f31;
                f38 = f36 + f35;
                f39 = f37 * f31;
                f40 = f38 + f39;
                if (f > f40) {
                    f = f40;
                    result = ptr5;
                }
            }
            value8 = index + 3;
            value9 = (short)value8;
            ptr6 = *(int*)((char*)ptr2 + value9 * 4);
            if (*(int*)((char*)ptr6 + 0xac) > 0) {
                f41 = *(float*)obj2;
                f42 = f41 - *(float*)((char*)ptr6 + 0x64);
                f43 = *(float*)((char*)obj2 + 4);
                f44 = f43 - *(float*)((char*)ptr6 + 0x68);
                f45 = *(float*)((char*)obj2 + 8);
                f46 = f45 - *(float*)((char*)ptr6 + 0x6c);
                f47 = f42;
                f48 = f47 * f42;
                f49 = f46 * f46;
                f50 = f44;
                f51 = f49 + f48;
                f52 = f50 * f44;
                f53 = f51 + f52;
                if (f > f53) {
                    f = f53;
                    result = ptr6;
                }
            }
            index = index + 4;
        } while (index < value2);
        ptr = obj;
    }
    if ((unsigned int)index < (unsigned int)value) {
        ptr7 = *(int*)((char*)ptr + 0x30);
        do {
            value10 = (short)index;
            ptr8 = *(int*)((char*)ptr7 + value10 * 4);
            value11 = *(int*)((char*)ptr8 + 0xac);
            if (value11 > 0) {
                f54 = *(float*)obj2;
                f55 = f54 - *(float*)((char*)ptr8 + 0x64);
                f56 = *(float*)((char*)obj2 + 4);
                f57 = f56 - *(float*)((char*)ptr8 + 0x68);
                f58 = *(float*)((char*)obj2 + 8);
                f59 = f58 - *(float*)((char*)ptr8 + 0x6c);
                f60 = f55;
                f61 = f60 * f55;
                f62 = f59 * f59;
                f63 = f57;
                f64 = f62 + f61;
                f65 = f63 * f57;
                f66 = f64 + f65;
                if (f > f66) {
                    f = f66;
                    result = ptr8;
                }
            }
            index = index + 1;
        } while ((unsigned int)index < (unsigned int)value);
    }
    return result;
}
