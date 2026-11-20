extern char g_14001ad08;
extern char g_140077fca;
extern char g_1400d98ba;

int VM_1()
{
    int tmp_679;  // tmp #679
    int tmp_693;  // tmp #693
    int tmp_777;  // tmp #777
    int tmp_1210;  // tmp #1210
    int tmp_1288;  // tmp #1288
    int tmp_1572;  // tmp #1572
    int tmp_1022;  // tmp #1022
    unsigned int v0;  // [bp-0x2d8]
    unsigned int v1;  // [bp-0x2d4]
    unsigned long v2;  // [bp-0x1d8]
    unsigned long v3;  // [bp-0x1a0]
    unsigned long long v4;  // [bp-0x198]
    unsigned long v5;  // [bp-0x152]
    unsigned long v6;  // [bp-0x150]
    unsigned int v7;  // [bp-0x14c]
    unsigned long v8;  // [bp-0x14a], Other Possible Types: unsigned long long
    unsigned long v9;  // [bp-0x148], Other Possible Types: unsigned long long
    unsigned long v10;  // [bp-0x144]
    unsigned long v11;  // [bp-0x142], Other Possible Types: unsigned long long
    unsigned long v12;  // [bp-0x140], Other Possible Types: unsigned int, unsigned long long
    unsigned int v13;  // [bp-0x13c]
    unsigned int v14;  // [bp-0x114]
    unsigned int v15;  // [bp-0xf4]

    Nop();
    v14 = 0;
    v15 = 0;
    while (true)
    {
        v12 = v15;
        v12 = ~(v12);
        v13 = v12 + 5;
        *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-320, size=4, endness=Iend_LE)), 0x5<64>, 0x0<64>);
        tmp_679 = v10;
        v12 = v13;
        v13 = ~(v12) | ~(v13);
        *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-320, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-316, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
        tmp_693 = v10;
        v12 = tmp_679;
        v9 = tmp_679;
        v12 = ~(v9) | ~(v12);
        v12 = 2069 & ~(v12);
        v9 = tmp_693;
        v6 = tmp_693;
        v9 = ~(v6) & ~(v9);
        v9 = -2070 & ~(v9);
        v12 = v9 + v12;
        tmp_777 = v12;
        v3 = tmp_777;
        v11 = -129 | ~(v3);
        v8 = v11;
        v11 = ~(v11);
        *((int *)&v8) = [D] amd64g_calculate_rflags_all(0x14<64>, Or((BitwiseNeg Load(addr=stack_base-330, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-322, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
        tmp_1210 = v8;
        v11 = -2049 | ~(v3);
        v8 = v11;
        v11 = ~(v11);
        *((int *)&v8) = [D] amd64g_calculate_rflags_all(0x14<64>, Or((BitwiseNeg Load(addr=stack_base-330, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-322, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
        tmp_1288 = v8;
        v11 = tmp_1210;
        v8 = tmp_1210;
        v11 = ~(v8) | ~(v11);
        v8 = tmp_1288;
        v5 = tmp_1288;
        v8 = ~(v5) | ~(v8);
        v11 = ~(v8) & ~(v11);
        v8 = tmp_1210;
        v5 = tmp_1288;
        v8 = ~(v5) & ~(v8);
        v11 = ~(v8) & ~(v11);
        v8 = v11;
        v11 = ~(v8) | ~(v11);
        v8 = v11;
        v11 = ~(v8) & ~(v11);
        v11 = 64 & ~(v11);
        v12 = v11 >> 6;
        v12 = -1 + v12;
        tmp_1572 = v12;
        v9 = tmp_1572;
        v6 = tmp_1572;
        v9 = ~(v6) & ~(v9);
        v12 = ~(v9) | -5368833995;
        v9 = v12;
        v12 = ~(v9) & ~(v12);
        v6 = tmp_1572;
        v9 = ~(v6) | -5368834225;
        v6 = v9;
        v9 = ~(v6) | ~(v9);
        v12 = v9 + v12;
        tmp_1022 = v12;
        v2 = tmp_1022;
        if (5369200586 + (0x89000000 | ~(__ROR__(~((*((int *)(v2 - 4)) ^ (int)v2) - 1), 3)) << 8 & 0xff0000 | ~(__ROR__(~((*((int *)(v2 - 4)) ^ (int)v2) - 1), 3)) >> 8 & 0xff00 | ~(__ROR__(~((*((int *)(v2 - 4)) ^ (int)v2) - 1), 3)) >> 24 & 255) + 1980840238 != 5369600186)
            break;
        v0 = v14;
        v1 = 0;
        v4 = *((long long *)&v0);
        v12 = v4;
        v13 = (int)v12 + 1;
        v14 = v13;
        v7 = v15 + 1;
        v15 = v7;
    }
    printf(&g_14001ad08, v14);
    return 0;
}
