extern char g_7ff73d609310;
extern char g_7ff73d609324;
extern char g_7ff73d609338;
extern char g_7ff73d609344;
extern char g_7ff73d64e2dd;
extern char g_7ff73d682ac9;
extern char g_7ff73d6b5176;
extern char g_7ff73d70dc42;

int VM_1()
{
    int tmp_616;  // tmp #616
    int tmp_640;  // tmp #640
    int tmp_753;  // tmp #753
    int tmp_880;  // tmp #880
    int tmp_1052;  // tmp #1052
    unsigned long v0;  // [bp-0xe8]
    int tmp_852;  // tmp #852
    int tmp_278;  // tmp #278
    int tmp_1078;  // tmp #1078
    int tmp_1182;  // tmp #1182
    int tmp_1376;  // tmp #1376
    unsigned long v1;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long v2;  // [bp-0x5a]
    unsigned long v3;  // [bp-0x58], Other Possible Types: unsigned long long, void*
    unsigned long v4;  // [bp-0x52], Other Possible Types: unsigned long long
    unsigned long v5;  // [bp-0x50], Other Possible Types: unsigned long long, char
    void* v6;  // [bp-0x28], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x20], Other Possible Types: char
    unsigned long v8;  // [bp-0x18]

    v6 = 0;
    printf(&g_7ff73d609310);
    scanf(&g_7ff73d609324, (unsigned int)&v7);
    while (true)
    {
        v3 = ~(*((long long *)&v5));
        v5 = v3;
        *((int *)&v3) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-88, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
        tmp_616 = v3;
        v3 = v5;
        v5 = ~(v3) & ~(v5);
        *((int *)&v3) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-88, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-80, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
        tmp_640 = v3;
        v5 = tmp_616;
        v5 = -2070 | ~(v5);
        v5 = ~(v5);
        v3 = tmp_640;
        v1 = tmp_640;
        v3 = ~(v1) | ~(v3);
        v3 = -2070 & ~(v3);
        v5 = v3 + v5;
        tmp_753 = v5;
        v4 = tmp_753;
        v2 = tmp_753;
        v4 = ~(v2) & ~(v4);
        v4 = 64 & ~(v4);
        v5 = v4 >> 6;
        v5 = -1 + v5;
        tmp_880 = v5;
        v3 = tmp_880;
        v1 = tmp_880;
        v3 = ~(v1) & ~(v3);
        v5 = ~(v3) | -5368866193;
        v3 = v5;
        v5 = ~(v3) & ~(v5);
        v1 = tmp_880;
        v3 = ~(v1) | -5368866423;
        v1 = v3;
        v3 = ~(v1) | ~(v3);
        v5 = v3 + v5;
        v5 = 0x7ff5fd5f0000 + v5;
        tmp_1052 = v5;
        v0 = tmp_1052;
        if (140699863886537 + ~(~(__ROL__(*((int *)(v0 - 4)) ^ (unsigned int)(v0 - 0x7ff5fd5f0000), 2) + 1) - 1) == 140699864456258)
            break;
        v3 = v6 * 32;
        v5 = v3 + v6;
        v8 = v5;
        v3 = (0 CONCAT *((long long *)&v7)) /m 10 >> 64;
        v5 = v8 + v3;
        v6 = v5;
        v1 = v6 >> 3;
        v5 = ~(v1);
        v3 = ~(v6);
        v5 = ~(v3) & ~(v5);
        v3 = ~(v6) & ~(v1);
        v5 = ~(v3) & ~(v5);
        v6 = v5;
        v5 = (0 CONCAT *((long long *)&v7)) /m 10;
        v7 = *((long long *)&v5);
    }
    v3 = ~(v6);
    v5 = v3 + 226292709949525;
    *((int *)&v3) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-88, size=8, endness=Iend_LE), 0xcdcfe0978055<64>, 0x0<64>);
    tmp_852 = v3;
    v3 = v5;
    v5 = ~(v3) & ~(v5);
    *((int *)&v3) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-88, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-80, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
    tmp_278 = v3;
    v5 = tmp_852;
    v5 = -2070 | ~(v5);
    v5 = ~(v5);
    v3 = tmp_278;
    v3 = 2069 | ~(v3);
    v3 = ~(v3);
    v5 = v3 + v5;
    tmp_1078 = v5;
    v4 = tmp_1078;
    v4 = 64 & ~(v4);
    v5 = v4 >> 6;
    v5 = -1 + v5;
    tmp_1182 = v5;
    v3 = tmp_1182;
    v1 = tmp_1182;
    v3 = ~(v1) & ~(v3);
    v5 = ~(v3) | -5368864999;
    v3 = v5;
    v5 = ~(v3) & ~(v5);
    v1 = tmp_1182;
    v3 = ~(v1) | -5368865229;
    v1 = v3;
    v3 = ~(v1) | ~(v3);
    v5 = v3 + v5;
    v5 = 0x7ff5fd5f0000 + v5;
    tmp_1376 = v5;
    v0 = tmp_1376;
    if (140699863671517 + ((-(*((int *)(v0 - 4)) ^ (unsigned int)(v0 - 0x7ff5fd5f0000)) >> 1) + 637950198 << 8 & 0xff0000 | (-(*((int *)(v0 - 4)) ^ (unsigned int)(v0 - 0x7ff5fd5f0000)) >> 1) + 637950198 >> 8 & 0xff00 | (-(*((int *)(v0 - 4)) ^ (unsigned int)(v0 - 0x7ff5fd5f0000)) >> 1) + 637950198 >> 24 & 255) != 140699864093046)
        printf(&g_7ff73d609344);
    else
        printf(&g_7ff73d609338);
    return 0;
}
