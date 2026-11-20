extern char g_180037704;
extern char g_180037bea;
extern char g_180037cd0;
extern char g_18003b096;
extern char g_18003b17c;
extern char g_18003c165;
extern char g_18003c24b;
extern char g_18003c485;
extern char g_18003c95d;
extern char g_18003cdfb;
extern char g_180041abb;
extern char g_18005520f;
extern char g_18006014e;
extern char g_180061dba;
extern char g_18006c491;
extern char g_1800846fa;
extern char g_18009847c;
extern char g_1800a4e54;
extern char g_1800ad2ad;
extern char g_1800b375a;
extern char g_1800b7e70;
extern char g_1800bc607;
extern char g_1800be504;
extern char g_1800cc422;
extern char g_1800dad39;
extern char g_1800dc9b2;
extern char g_1800deb7a;
extern char g_1800f1997;
extern char g_1800f9f67;
extern char g_1800fc937;
extern char g_180115f4c;
extern char g_180121d7a;

int VM_1(void* a0, char *a1, unsigned int a2)
{
    int tmp_724;  // tmp #724
    int tmp_733;  // tmp #733
    int tmp_1020;  // tmp #1020
    int tmp_1196;  // tmp #1196
    int tmp_1345;  // tmp #1345
    int tmp_1653;  // tmp #1653
    int tmp_814;  // tmp #814
    int tmp_829;  // tmp #829
    int tmp_849;  // tmp #849
    int tmp_349;  // tmp #349
    int tmp_1228;  // tmp #1228
    int tmp_1488;  // tmp #1488
    int tmp_911;  // tmp #911
    int tmp_548;  // tmp #548
    int tmp_1087;  // tmp #1087
    int tmp_651;  // tmp #651
    int tmp_1479;  // tmp #1479
    int tmp_1185;  // tmp #1185
    int tmp_1399;  // tmp #1399
    int tmp_701;  // tmp #701
    int tmp_1811;  // tmp #1811
    int tmp_905;  // tmp #905
    int tmp_912;  // tmp #912
    int tmp_684;  // tmp #684
    int tmp_296;  // tmp #296
    int tmp_1444;  // tmp #1444
    int tmp_1763;  // tmp #1763
    int tmp_662;  // tmp #662
    int tmp_510;  // tmp #510
    int tmp_714;  // tmp #714
    int tmp_954;  // tmp #954
    int tmp_237;  // tmp #237
    int tmp_610;  // tmp #610
    int tmp_1286;  // tmp #1286
    int tmp_1338;  // tmp #1338
    int tmp_1608;  // tmp #1608
    int tmp_1859;  // tmp #1859
    int tmp_488;  // tmp #488
    int tmp_497;  // tmp #497
    int tmp_745;  // tmp #745
    int tmp_1251;  // tmp #1251
    int tmp_1376;  // tmp #1376
    int tmp_1703;  // tmp #1703
    unsigned long v0;  // [bp-0x270]
    int tmp_1146;  // tmp #1146
    int tmp_382;  // tmp #382
    int tmp_626;  // tmp #626
    int tmp_1432;  // tmp #1432
    int tmp_1730;  // tmp #1730
    int tmp_509;  // tmp #509
    int tmp_952;  // tmp #952
    int tmp_655;  // tmp #655
    int tmp_1095;  // tmp #1095
    int tmp_1210;  // tmp #1210
    int tmp_1422;  // tmp #1422
    unsigned int v1;  // [bp-0x268]
    unsigned int v2;  // [bp-0x264]
    unsigned long v3;  // [bp-0x248]
    unsigned int v4;  // [bp-0x240]
    unsigned int v5;  // [bp-0x23c]
    unsigned long v6;  // [bp-0x238]
    unsigned long v7;  // [bp-0x230]
    unsigned long v8;  // [bp-0x228]
    unsigned int v9;  // [bp-0x220]
    unsigned int v10;  // [bp-0x21c]
    unsigned long v11;  // [bp-0x208]
    unsigned long v12;  // [bp-0x1f8]
    unsigned long v13;  // [bp-0x1d8], Other Possible Types: unsigned int
    unsigned int v14;  // [bp-0x1d4]
    unsigned long v15;  // [bp-0x1d0]
    unsigned long v16;  // [bp-0x1b8], Other Possible Types: unsigned int *, unsigned int
    unsigned int v17;  // [bp-0x1b4]
    unsigned long v18;  // [bp-0xf8], Other Possible Types: unsigned int *
    unsigned int *v19;  // [bp-0xec]
    unsigned long long *v20;  // [bp-0x78]
    unsigned long v21;  // [bp-0x74]
    unsigned long v22;  // [bp-0x70], Other Possible Types: unsigned long long *
    unsigned long v23;  // [bp-0x6c], Other Possible Types: unsigned long long
    unsigned long v24;  // [bp-0x6a], Other Possible Types: unsigned long long
    unsigned long v25;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v26;  // [bp-0x64], Other Possible Types: unsigned int, unsigned int *, unsigned long long, void*
    unsigned long v27;  // [bp-0x62], Other Possible Types: unsigned long long
    unsigned long v28;  // [bp-0x60], Other Possible Types: unsigned int, unsigned long long, unsigned int *, void*
    unsigned int v29;  // [bp-0x5e]
    unsigned int v30;  // [bp-0x5c]
    unsigned long v31;  // [bp-0x38], Other Possible Types: void*
    unsigned int v32;  // [bp-0x24]
    void* v33;  // [bp+0x8]
    char *v34;  // [bp+0x10], Other Possible Types: unsigned long
    unsigned long v35;  // [bp+0x18]
    unsigned long v36;  // r8
    unsigned long long v37;  // rcx
    unsigned long long v38;  // rax
    unsigned long long v39;  // rax
    unsigned long long v40;  // rax
    unsigned long long v41;  // rax
    unsigned int v42;  // eax

    v35 = v36;
    v34 = a1;
    v33 = a0;
    for (v37 = 11; v37; v37 -= 1);
    *((int *)&v8) = [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base+24, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>);
    *((int *)&v15) = [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base+24, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
    if (6443160237 + (((*((int *)((-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6) & &g_18003c95d | ~(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6)) & &g_18003c485) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6) & &g_18003c95d | ~(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6)) & &g_18003c485) ^ 1649350137) - 765927144 << 24 | (*((int *)((-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6) & &g_18003c95d | ~(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6)) & &g_18003c485) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6) & &g_18003c95d | ~(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6)) & &g_18003c485) ^ 1649350137) - 765927144 << 8 & 0xff0000 | (*((int *)((-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6) & &g_18003c95d | ~(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6)) & &g_18003c485) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6) & &g_18003c95d | ~(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6)) & &g_18003c485) ^ 1649350137) - 765927144 >> 8 & 0xff00 | (*((int *)((-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6) & &g_18003c95d | ~(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6)) & &g_18003c485) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6) & &g_18003c95d | ~(-1 + ((64 & ~(-2070 & v15 | 2069 & v8)) >> 6)) & &g_18003c485) ^ 1649350137) - 765927144 >> 24 & 255) ^ 1216358590) != 6442851770)
    {
        v42 = 0;
    }
    else
    {
        v26 = &v33[112];
        v28 = *(v26);
        v26 = v28;
        v28 = ~(v26) & ~(v28);
        tmp_724 = v28;
        v30 = v28;
        *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x3<64>, t724, 0x0<64>, 0x0<64>);
        tmp_733 = v26;
        v28 = v30;
        v30 = ~(v28) | ~(v30);
        *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
        tmp_1020 = v26;
        v28 = tmp_733;
        v28 = -2070 | ~(v28);
        v28 = ~(v28);
        v25 = tmp_1020;
        v22 = tmp_1020;
        v25 = ~(v22) & ~(v25);
        v25 = -2070 & ~(v25);
        v28 = v25 + v28;
        tmp_1196 = v28;
        v27 = tmp_1196;
        v24 = tmp_1196;
        v27 = ~(v24) & ~(v27);
        v27 = 64 & ~(v27);
        v28 = v27 >> 6;
        v28 = -1 + v28;
        tmp_1345 = v28;
        v25 = tmp_1345;
        v22 = tmp_1345;
        v25 = ~(v22) | ~(v25);
        v28 = ~(v25) | -6442676565;
        v25 = v28;
        v28 = ~(v25) & ~(v28);
        v22 = tmp_1345;
        v25 = ~(v22) | -6442676795;
        v22 = v25;
        v25 = ~(v22) & ~(v25);
        v28 = v25 + v28;
        tmp_1653 = v28;
        v18 = tmp_1653;
        if (6443363194 + (~(*((int *)(v18 - 4)) ^ (int)v18) + 1 ^ 1589277693) + 1821595689 == 6443126356)
        {
LABEL_363434323638343236373634343334343035313630:
            v31 = 0;
            do
            {
                v32 = -1;
                v28 = v35;
                tmp_814 = v28;
                v28 = -0x100000000 + v28;
                *((int *)&v25) = [D] amd64g_calculate_rflags_all(0x4<64>, 0xffffffff00000000<64>, t814, 0x0<64>);
                tmp_829 = v25;
                v25 = v28;
                v28 = ~(v28);
                *((int *)&v25) = [D] amd64g_calculate_rflags_all(0x14<64>, Or((BitwiseNeg Load(addr=stack_base-104, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-96, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                tmp_849 = v25;
                v28 = tmp_829;
                v25 = tmp_829;
                v28 = ~(v25) & ~(v28);
                v28 = 2069 & ~(v28);
                v25 = tmp_849;
                v25 = 2069 | ~(v25);
                v25 = ~(v25);
                v28 = v25 + v28;
                tmp_349 = v28;
                v27 = tmp_349;
                v27 = -66 | ~(v27);
                v24 = v27;
                v27 = ~(v27);
                *((int *)&v24) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-106, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-98, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                v27 = ~(v24);
                v24 = v27;
                v27 = ~(v24) | ~(v27);
                v27 = 64 & ~(v27);
                v28 = v27 >> 6;
                v28 = -1 + v28;
                tmp_1228 = v28;
                v25 = tmp_1228;
                v22 = tmp_1228;
                v25 = ~(v22) | ~(v25);
                v28 = ~(v25) | -6442682956;
                v25 = v28;
                v28 = ~(v25) & ~(v28);
                v22 = tmp_1228;
                v25 = ~(v22) | -6442683186;
                v22 = v25;
                v25 = ~(v22) & ~(v25);
                v28 = v25 + v28;
                tmp_1488 = v28;
                v18 = tmp_1488;
                if (6443440535 + -(((*((int *)(v18 - 4)) ^ (int)v18 ^ 1137006075) >> 2 | 0x40000000) - 1670069613) == 6442799631)
                    v32 = v35;
                v28 = *((int *)v33);
                v28 = ~(v28);
                v30 = v28;
                *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>);
                tmp_911 = v26;
                v28 = v30;
                v30 = ~(v28) & ~(v30);
                *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                tmp_548 = v26;
                v28 = tmp_911;
                v25 = tmp_911;
                v28 = ~(v25) | ~(v28);
                v28 = 2069 & ~(v28);
                v25 = tmp_548;
                v22 = tmp_548;
                v25 = ~(v22) & ~(v25);
                v25 = -2070 & ~(v25);
                v28 = v25 + v28;
                tmp_1087 = v28;
                v27 = tmp_1087;
                v24 = tmp_1087;
                v27 = ~(v24) & ~(v27);
                v27 = 64 & ~(v27);
                v28 = v27 >> 6;
                v28 = -1 + v28;
                tmp_651 = v28;
                v25 = tmp_651;
                v22 = tmp_651;
                v25 = ~(v22) | ~(v25);
                v28 = ~(v25) | -6442694363;
                v25 = v28;
                v28 = ~(v25) | ~(v28);
                v22 = tmp_651;
                v25 = ~(v22) | -6442694593;
                v22 = v25;
                v25 = ~(v22) & ~(v25);
                v28 = v25 + v28;
                tmp_1479 = v28;
                v18 = tmp_1479;
                if (6443638138 + (0x95000000 | -((((*((int *)(v18 - 4)) ^ (int)v18) + 375545471 >> 1 | 0x80000000) + 1040975449 ^ 2092965465) - 1) << 8 & 0xff0000 | -((((*((int *)(v18 - 4)) ^ (int)v18) + 375545471 >> 1 | 0x80000000) + 1040975449 ^ 2092965465) - 1) >> 8 & 0xff00 | -((((*((int *)(v18 - 4)) ^ (int)v18) + 375545471 >> 1 | 0x80000000) + 1040975449 ^ 2092965465) - 1) >> 24 & 255) + 1787328564 == 6443474791)
                {
                    v26 = &v33[80];
                    v28 = *(v26);
                    v26 = v28;
                    v28 = ~(v26) & ~(v28);
                    v30 = v28;
                    v28 = v30;
                    v30 = ~(v28) & ~(v30);
                    *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                    tmp_1185 = v26;
                    v28 = v26;
                    v28 = -2070 | ~(v26);
                    v25 = v28;
                    v28 = ~(v25) & ~(v28);
                    v25 = tmp_1185;
                    v25 = 2069 | ~(v25);
                    v25 = ~(v25);
                    v28 = v25 + v28;
                    tmp_1399 = v28;
                    v27 = tmp_1399;
                    v24 = tmp_1399;
                    v27 = ~(v24) | ~(v27);
                    v27 = 64 & ~(v27);
                    v28 = v27 >> 6;
                    v28 = -1 + v28;
                    tmp_701 = v28;
                    v25 = tmp_701;
                    v22 = tmp_701;
                    v25 = ~(v22) | ~(v25);
                    v28 = ~(v25) | -6442665928;
                    v25 = v28;
                    v28 = ~(v25) & ~(v28);
                    v22 = tmp_701;
                    v25 = ~(v22) | -6442665698;
                    v22 = v25;
                    v25 = ~(v22) | ~(v25);
                    v28 = v25 + v28;
                    tmp_1811 = v28;
                    v18 = tmp_1811;
                    if (6442719931 + (((*(v18) ^ (int)v18) - 449078946 ^ 63863523) - 366415968 << 1 << 8 & 0xff0000 | ((*(v18) ^ (int)v18) - 449078946 ^ 63863523) - 366415968 << 1 >> 8 & 0xff00 | ((*(v18) ^ (int)v18) - 449078946 ^ 63863523) - 366415968 << 1 >> 24 & 255) != 6443230468)
                    {
                        v26 = &v33[136];
                        v28 = *(v26);
                        v26 = v28;
                        v28 = ~(v26) & ~(v28);
                        tmp_905 = v28;
                        v30 = v28;
                        *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x3<64>, t905, 0x0<64>, 0x0<64>);
                        tmp_912 = v26;
                        v28 = v30;
                        v30 = ~(v28) & ~(v30);
                        *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                        tmp_684 = v26;
                        v28 = tmp_912;
                        v25 = tmp_912;
                        v28 = ~(v25) | ~(v28);
                        v28 = 2069 & ~(v28);
                        v25 = tmp_684;
                        v22 = tmp_684;
                        v25 = ~(v22) & ~(v25);
                        v25 = -2070 & ~(v25);
                        v28 = v25 + v28;
                        tmp_296 = v28;
                        v27 = tmp_296;
                        v27 = 64 & ~(v27);
                        v28 = v27 >> 6;
                        v28 = -1 + v28;
                        tmp_1444 = v28;
                        v25 = tmp_1444;
                        v22 = tmp_1444;
                        v25 = ~(v22) | ~(v25);
                        v28 = ~(v25) | -6442680502;
                        v25 = v28;
                        v28 = ~(v25) & ~(v28);
                        v22 = tmp_1444;
                        v25 = ~(v22) | -6442680732;
                        v22 = v25;
                        v25 = ~(v22) | ~(v25);
                        v28 = v25 + v28;
                        tmp_1763 = v28;
                        v18 = tmp_1763;
                        if (6442993402 + ~(-0x1000000 | (-((*((int *)(v18 - 4)) ^ (int)v18) + 1265266299) << 2) - 1 << 8 & 0xff0000 | (-((*((int *)(v18 - 4)) ^ (int)v18) + 1265266299) << 2) - 1 >> 8 & 0xff00 | (-((*((int *)(v18 - 4)) ^ (int)v18) + 1265266299) << 2) - 1 >> 24 & 255) == 6443204208)
                        {
                            v19 = &v33[84];
                            *(v19) = 1;
                        }
                    }
                    v28 = v33;
                    v26 = v33;
                    v26 = 68 + *((long long *)((char *)&v26 + 4));
                    v28 = *(v26);
                    v26 = v28;
                    v28 = ~(v26) & ~(v28);
                    tmp_662 = v28;
                    v30 = v28;
                    *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x3<64>, t662, 0x0<64>, 0x0<64>);
                    tmp_510 = v26;
                    v28 = v30;
                    v30 = ~(v28) & ~(v30);
                    *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                    tmp_714 = v26;
                    v28 = tmp_510;
                    v25 = tmp_510;
                    v28 = ~(v25) & ~(v28);
                    v28 = 2069 & ~(v28);
                    v25 = tmp_714;
                    v25 = 2069 | ~(v25);
                    v25 = ~(v25);
                    v28 = v25 + v28;
                    tmp_954 = v28;
                    v27 = tmp_954;
                    v24 = tmp_954;
                    v27 = ~(v24) | ~(v27);
                    v27 = 64 & ~(v27);
                    v28 = v27 >> 6;
                    v28 = -1 + v28;
                    tmp_237 = v28;
                    v25 = tmp_237;
                    v22 = tmp_237;
                    v25 = ~(v22) & ~(v25);
                    v28 = ~(v25) | -6442686116;
                    v25 = v28;
                    v28 = ~(v25) | ~(v28);
                    v22 = tmp_237;
                    v25 = ~(v22) | -6442685886;
                    v22 = v25;
                    v25 = ~(v22) & ~(v25);
                    v28 = v25 + v28;
                    tmp_1345 = v28;
                    v18 = tmp_1345;
                    if (6442844494 + ((0x2c000000 | __ROR__(-(*(v18) ^ (int)v18) + 1, 1) << 8 & 0xff0000 | __ROR__(-(*(v18) ^ (int)v18) + 1, 1) >> 8 & 0xff00 | __ROR__(-(*(v18) ^ (int)v18) + 1, 1) >> 24 & 255) + 619449555 ^ 1365003193) - 1 != 6443287586)
                    {
                        v28 = &v33[40];
                        v30 = *(v28);
                        v29 = v30;
                        v30 = v29 * 2;
                        v28 = ~(v32);
                        tmp_610 = v30;
                        v30 = v28 + v30;
                        *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), t610, 0x0<64>);
                        tmp_1286 = v26;
                        v28 = v30;
                        v30 = ~(v28) & ~(v30);
                        *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                        tmp_1338 = v26;
                        v28 = tmp_1286;
                        v25 = tmp_1286;
                        v28 = ~(v25) & ~(v28);
                        v28 = 2069 & ~(v28);
                        v25 = tmp_1338;
                        v22 = tmp_1338;
                        v25 = ~(v22) & ~(v25);
                        v25 = -2070 & ~(v25);
                        v28 = v25 + v28;
                        v28 = 1 & ~(v28);
                        v28 = -1 + v28;
                        tmp_1608 = v28;
                        v25 = tmp_1608;
                        v22 = tmp_1608;
                        v25 = ~(v22) | ~(v25);
                        v28 = ~(v25) | -6442692161;
                        v25 = v28;
                        v28 = ~(v25) & ~(v28);
                        v22 = tmp_1608;
                        v25 = ~(v22) | -6442691931;
                        v22 = v25;
                        v25 = ~(v22) & ~(v25);
                        v28 = v25 + v28;
                        tmp_1859 = v28;
                        v18 = tmp_1859;
                        if (6443347257 + __ROL__(__ROR__(~(*(v18) ^ (int)v18) ^ 573131499, 3) + 1, 1) != 6442894481)
                        {
                            v26 = &v33[68];
                            v28 = *(v26);
                            v26 = v28;
                            v28 = ~(v26) | ~(v28);
                            tmp_488 = (unsigned int)v28;
                            v30 = (int)v28 + 1;
                            *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x3<64>, t488, 0x1<64>, 0x0<64>);
                            tmp_497 = v26;
                            v28 = v30;
                            tmp_510 = ~(v28) & ~(v30);
                            *((int *)&v26) = [D] amd64g_calculate_rflags_all(0x13<64>, t510, 0x0<64>, 0x0<64>);
                            tmp_745 = v26;
                            v28 = tmp_497;
                            v28 = -2070 | ~(v28);
                            v28 = ~(v28);
                            v25 = tmp_745;
                            v22 = tmp_745;
                            v25 = ~(v22) & ~(v25);
                            v25 = -2070 & ~(v25);
                            v28 = v25 + v28;
                            tmp_1251 = v28;
                            v27 = tmp_1251;
                            v27 = 64 & ~(v27);
                            v28 = v27 >> 6;
                            v28 = -1 + v28;
                            tmp_1376 = v28;
                            v25 = tmp_1376;
                            v22 = tmp_1376;
                            v25 = ~(v22) & ~(v25);
                            v28 = ~(v25) | -6442664167;
                            v25 = v28;
                            v28 = ~(v25) | ~(v28);
                            v22 = tmp_1376;
                            v25 = ~(v22) | -6442664397;
                            v22 = v25;
                            v25 = ~(v22) | ~(v25);
                            v28 = v25 + v28;
                            tmp_1703 = v28;
                            v18 = tmp_1703;
                            if (6443363194 + (~(*((int *)(v18 - 4)) ^ (int)v18) + 1 ^ 1589277693) + 1821595689 != 6443126356)
                            {
                                (unsigned int)v41 = gz_load(v33, v34, v32, &v32);
                                v15 = v41;
                                *((int *)&v8) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-464, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>);
                                v16 = -1 + ((64 & ~(-2070 & v8 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-464, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037cd0 | ~(-1 + ((64 & ~(-2070 & v8 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-464, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_180037bea;
                                if (6443160237 + ((0x48000000 | (*((int *)(v16 - 4)) ^ (int)v16 ^ 1649350137) - 765927144 << 8 & 0xff0000 | (*((int *)(v16 - 4)) ^ (int)v16 ^ 1649350137) - 765927144 >> 8 & 0xff00 | (*((int *)(v16 - 4)) ^ (int)v16 ^ 1649350137) - 765927144 >> 24 & 255) ^ 1216358590) != 6443589452)
                                    v42 = 0;
                            }
                            else
                            {
                                v26 = &v33[152];
                                *(v26) = v32;
                                v20 = &v33[144];
                                *(v20) = v34;
                                (unsigned int)v40 = gz_decomp(v33);
                                v6 = v40;
                                *((int *)&v12) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-568, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>);
                                v0 = -1 + ((64 & ~(-2070 & v12 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-568, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003b17c | ~(-1 + ((64 & ~(-2070 & v12 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-568, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003b096;
                                if (6442993402 + ~(-0x1000000 | (-((*((int *)(v0 - 4)) ^ (int)v0) + 1265266299) << 2) - 1 << 8 & 0xff0000 | (-((*((int *)(v0 - 4)) ^ (int)v0) + 1265266299) << 2) - 1 >> 8 & 0xff00 | (-((*((int *)(v0 - 4)) ^ (int)v0) + 1265266299) << 2) - 1 >> 24 & 255) == 6443074684)
                                {
                                    v42 = 0;
                                }
                                else
                                {
                                    v30 = *((int *)v33);
                                    v32 = v30;
                                    *((int *)v33) = 0;
                                }
                            }
                        }
                    }
                    (unsigned int)v39 = gz_fetch(v33);
                    v7 = v39;
                    *((int *)&v11) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>);
                    if (6442993402 + ~(__ROL__(-((*((int *)((-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037704 | ~(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003cdfb) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037704 | ~(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003cdfb)) + 1265266299), 2) - 1 << 24 | __ROL__(-((*((int *)((-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037704 | ~(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003cdfb) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037704 | ~(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003cdfb)) + 1265266299), 2) - 1 << 8 & 0xff0000 | __ROL__(-((*((int *)((-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037704 | ~(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003cdfb) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037704 | ~(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003cdfb)) + 1265266299), 2) - 1 >> 8 & 0xff00 | __ROL__(-((*((int *)((-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037704 | ~(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003cdfb) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180037704 | ~(-1 + ((64 & ~(-2070 & v11 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-560, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003cdfb)) + 1265266299), 2) - 1 >> 24 & 255) == 6443222535)
                        v42 = 0;
                }
                v28 = v32;
                v26 = *((int *)v33);
                v26 = ~(v26);
                tmp_1146 = v28;
                v28 = v26 + v28;
                *((int *)&v25) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-100, size=4, endness=Iend_LE)), t1146, 0x0<64>);
                tmp_382 = v25;
                v26 = v28;
                v28 = ~(v26) | ~(v28);
                *((int *)&v25) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-100, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                tmp_626 = v25;
                v26 = tmp_382;
                v23 = tmp_382;
                v26 = ~(v23) | ~(v26);
                v26 = 2069 & ~(v26);
                v23 = tmp_626;
                v21 = tmp_626;
                v23 = ~(v21) | ~(v23);
                v23 = -2070 & ~(v23);
                v26 = v23 + v26;
                v28 = v26;
                v28 = 1 & ~(v28);
                v28 = -1 + v28;
                tmp_1432 = v28;
                v25 = tmp_1432;
                v22 = tmp_1432;
                v25 = ~(v22) | ~(v25);
                v28 = ~(v25) | -6442681711;
                v25 = v28;
                v28 = ~(v25) | ~(v28);
                v22 = tmp_1432;
                v25 = ~(v22) | -6442681941;
                v22 = v25;
                v25 = ~(v22) & ~(v25);
                v28 = v25 + v28;
                tmp_1730 = v28;
                v18 = tmp_1730;
                if (6442993402 + ~(-0x1000000 | (-((*((int *)(v18 - 4)) ^ (int)v18) + 1265266299) << 2) - 1 << 8 & 0xff0000 | (-((*((int *)(v18 - 4)) ^ (int)v18) + 1265266299) << 2) - 1 >> 8 & 0xff00 | (-((*((int *)(v18 - 4)) ^ (int)v18) + 1265266299) << 2) - 1 >> 24 & 255) == 6443485495)
                {
                    v30 = *((int *)v33);
                    v32 = v30;
                }
                v9 = v32;
                v10 = 0;
                v22 = &v33[8];
                v22 = *(v22);
                memcpy(v34, v22, *((long long *)&v9));
                v9 = v32;
                v10 = 0;
                *((long long *)&v33[8]) = *((long long *)&v9) + (long long)v33[8];
                *((unsigned int *)v33) = *((int *)v33) - v32;
                v16 = v32;
                v17 = 0;
                v25 = ~(v35);
                v28 = v25 + *((long long *)&v16);
                v25 = v28;
                v28 = ~(v25) & ~(v28);
                v35 = v28;
                v1 = v32;
                v2 = 0;
                v28 = &v34[*((long long *)&v1)];
                v34 = v28;
                v4 = v32;
                v5 = 0;
                v28 = v31 + *((long long *)&v4);
                v31 = v28;
                v13 = v32;
                v14 = 0;
                v25 = &v33[16];
                v25 = *(v25);
                v25 = *((long long *)&v13) + v25;
                v28 = v25;
                v25 = &v33[16];
                *(v25) = v28;
                v25 = ~(v35);
                v28 = v25;
                *((int *)&v25) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-104, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
                tmp_509 = v25;
                v25 = v28;
                tmp_952 = ~(v25) & ~(v28);
                *((int *)&v25) = [D] amd64g_calculate_rflags_all(0x14<64>, t952, 0x0<64>, 0x0<64>);
                tmp_655 = v25;
                v28 = tmp_509;
                v28 = -2070 | ~(v28);
                v28 = ~(v28);
                v25 = tmp_655;
                v25 = 2069 | ~(v25);
                v25 = ~(v25);
                v28 = v25 + v28;
                tmp_1095 = v28;
                v27 = tmp_1095;
                v27 = 64 & ~(v27);
                v28 = v27 >> 6;
                v28 = -1 + v28;
                tmp_1210 = v28;
                v25 = tmp_1210;
                v22 = tmp_1210;
                v25 = ~(v22) & ~(v25);
                v28 = ~(v25) | -6442690975;
                v25 = v28;
                v28 = ~(v25) | ~(v28);
                v22 = tmp_1210;
                v25 = ~(v22) | -6442690745;
                v22 = v25;
                v25 = ~(v22) | ~(v25);
                v28 = v25 + v28;
                tmp_1422 = v28;
                v18 = tmp_1422;
            } while (6443347257 + __ROL__(__ROR__(~(*(v18) ^ (int)v18) ^ 573131499, 3) + 1, 1) != 6443186010);
            v22 = v31;
            v42 = v22;
        }
        else
        {
            v26 = &v33[112];
            *(v26) = 0;
            v25 = &v33[104];
            v25 = *(v25);
            v22 = v25;
            (unsigned int)v38 = gz_skip(v33, v22);
            v3 = v38;
            *((int *)&v13) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-584, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>);
            v16 = -1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-584, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>) | 2069 & v13)) >> 6);
            if (&g_1800dc9b2 == (char *)&g_180041abb + (((*((int *)((v16 & &g_18003c165) + (~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-584, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>) | 2069 & v13)) >> 6)) & &g_18003c24b))) ^ (unsigned int)((v16 & &g_18003c165) + (~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-584, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>) | 2069 & v13)) >> 6)) & &g_18003c24b))) - 449078946 ^ 63863523) - 366415968 << 1 << 8 & 0xff0000 | ((*((int *)((v16 & &g_18003c165) + (~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-584, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>) | 2069 & v13)) >> 6)) & &g_18003c24b))) ^ (unsigned int)((v16 & &g_18003c165) + (~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-584, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>) | 2069 & v13)) >> 6)) & &g_18003c24b))) - 449078946 ^ 63863523) - 366415968 << 1 >> 8 & 0xff00 | ((*((int *)((v16 & &g_18003c165) + (~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-584, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>) | 2069 & v13)) >> 6)) & &g_18003c24b))) ^ (unsigned int)((v16 & &g_18003c165) + (~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-584, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>) | 2069 & v13)) >> 6)) & &g_18003c24b))) - 449078946 ^ 63863523) - 366415968 << 1 >> 24 & 255))
                goto LABEL_363434323638343236373634343334343035313630;
            v42 = 0;
        }
    }
    return v42;
}
