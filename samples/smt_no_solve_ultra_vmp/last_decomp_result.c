extern char g_14009df20;
extern char g_14009df34;
extern char g_14009df48;
extern char g_14009df54;
extern char g_1400d1fe7;
extern char g_1401111a4;
extern char g_140172e1e;
extern char g_1401c026a;

int VM_1()
{
    int tmp_632;  // tmp #632
    int tmp_187;  // tmp #187
    int tmp_772;  // tmp #772
    int tmp_1163;  // tmp #1163
    int tmp_887;  // tmp #887
    unsigned int *v0;  // [bp-0xe8], Other Possible Types: unsigned long
    int tmp_5660;  // tmp #5660
    int tmp_3477;  // tmp #3477
    int tmp_3675;  // tmp #3675
    int tmp_1360;  // tmp #1360
    int tmp_1396;  // tmp #1396
    int tmp_678;  // tmp #678
    int tmp_1767;  // tmp #1767
    int tmp_1986;  // tmp #1986
    unsigned long v1;  // [bp-0xb0]
    unsigned long v2;  // [bp-0x88]
    unsigned long v3;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long v4;  // [bp-0x5a], Other Possible Types: void*
    unsigned long v5;  // [bp-0x58], Other Possible Types: unsigned long long, void*
    unsigned long v6;  // [bp-0x52], Other Possible Types: unsigned long long, void*
    unsigned long v7;  // [bp-0x50], Other Possible Types: unsigned long long, void*
    void* v8;  // [bp-0x28]
    char v9;  // [bp-0x20], Other Possible Types: unsigned long long
    unsigned long v10;  // [bp-0x18]

    v8 = 0;
    printf(&g_14009df20);
    scanf(&g_14009df34, (unsigned int)&v9);
    while (true)
    {
        v5 = ~(*((long long *)&v9));
        v7 = v5;
        *((int *)&v5) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-88, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
        tmp_632 = v5;
        v5 = v7;
        v7 = ~(v5) | ~(v7);
        *((int *)&v5) = [D] amd64g_calculate_rflags_all(0x14<64>, Or((BitwiseNeg Load(addr=stack_base-88, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-80, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
        tmp_187 = v5;
        v7 = tmp_632;
        v5 = tmp_632;
        v7 = ~(v5) & ~(v7);
        v7 = 2069 & ~(v7);
        v5 = tmp_187;
        v3 = tmp_187;
        v5 = ~(v3) | ~(v5);
        v5 = -2070 & ~(v5);
        v7 = v5 + v7;
        tmp_772 = v7;
        v1 = tmp_772;
        v6 = ~(v1);
        v6 = 64 & ~(v6);
        v7 = v6 >> 6;
        v7 = -1 + v7;
        tmp_1163 = v7;
        v5 = tmp_1163;
        v3 = tmp_1163;
        v5 = ~(v3) | ~(v5);
        v7 = ~(v5) | -5369479230;
        v5 = v7;
        v7 = ~(v5) | ~(v7);
        v3 = tmp_1163;
        v5 = ~(v3) | -5369479460;
        v3 = v5;
        v5 = ~(v3) & ~(v5);
        v7 = v5 + v7;
        tmp_887 = v7;
        v0 = tmp_887;
        if (5370228254 + __ROL__((~(*((int *)(v0 - 4)) ^ (int)v0) - 821645734 << 24 | ~(*((int *)(v0 - 4)) ^ (int)v0) - 821645734 << 8 & 0xff0000 | ~(*((int *)(v0 - 4)) ^ (int)v0) - 821645734 >> 8 & 0xff00 | ~(*((int *)(v0 - 4)) ^ (int)v0) - 821645734 >> 24 & 255) + 1499405240, 3) != 5370544746)
            break;
        v5 = v8 * 32;
        v7 = v5 + v8;
        v10 = v7;
        v5 = (0 CONCAT tmp_5660) /m 10 >> 64;
        v7 = v10;
        tmp_3477 = v7;
        v6 = v5;
        v4 = tmp_3477;
        v6 = v4 + v6;
        v4 = v6;
        tmp_3675 = v4;
        v7 = tmp_3675;
        v8 = v7;
        v3 = v7 >> 3;
        v7 = ~(v3);
        v5 = ~(v8);
        v7 = ~(v5) & ~(v7);
        v5 = ~(v8) & ~(v3);
        v7 = ~(v5) & ~(v7);
        v8 = v7;
        v7 = (0 CONCAT tmp_5660) /m 10;
        tmp_5660 = v7;
        v9 = tmp_5660;
    }
    v5 = ~(v8);
    v7 = v5 + 226292709949525;
    *((int *)&v5) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-88, size=8, endness=Iend_LE), 0xcdcfe0978055<64>, 0x0<64>);
    tmp_1360 = v5;
    v5 = v7;
    v7 = ~(v5) & ~(v7);
    *((int *)&v5) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-88, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-80, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
    tmp_1396 = v5;
    v7 = tmp_1360;
    v7 = -2070 | ~(v7);
    v7 = ~(v7);
    v5 = tmp_1396;
    v5 = 2069 | ~(v5);
    v5 = ~(v5);
    v7 = v5 + v7;
    tmp_678 = v7;
    v2 = tmp_678;
    v6 = 64 & ~(v2);
    v7 = v6 >> 6;
    v7 = -1 + v7;
    tmp_1767 = v7;
    v5 = tmp_1767;
    v3 = tmp_1767;
    v5 = ~(v3) & ~(v5);
    v7 = ~(v5) | -5369477470;
    v5 = v7;
    v7 = ~(v5) & ~(v7);
    v3 = tmp_1767;
    v5 = ~(v3) | -5369477240;
    v3 = v5;
    v5 = ~(v3) & ~(v5);
    v7 = v5 + v7;
    tmp_1986 = v7;
    v0 = tmp_1986;
    if (5369827748 + (__ROL__(*(v0) ^ (int)v0 ^ 97847500, 2) << 24 | __ROL__(*(v0) ^ (int)v0 ^ 97847500, 2) << 8 & 0xff0000 | __ROL__(*(v0) ^ (int)v0 ^ 97847500, 2) >> 8 & 0xff00 | __ROL__(*(v0) ^ (int)v0 ^ 97847500, 2) >> 24 & 255) - 1 == 5369569255)
        printf(&g_14009df54);
    else
        printf(&g_14009df48);
    return 0;
}
