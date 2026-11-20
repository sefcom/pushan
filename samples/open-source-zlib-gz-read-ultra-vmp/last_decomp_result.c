extern char g_180038a98;
extern char g_180038b7e;
extern char g_180039a5e;
extern char g_180039b44;
extern char g_18003e66b;
extern char g_18003e751;
extern char g_18003f104;
extern char g_18003f1ea;
extern char g_18003f479;
extern char g_18003f55f;
extern char g_18005d7a8;
extern char g_18006601b;
extern char g_180082ea3;
extern char g_180085006;
extern char g_18009a7a6;
extern char g_1800a018e;
extern char g_1800a75ff;
extern char g_1800c4bfe;
extern char g_1800d118a;
extern char g_1800d15a1;
extern char g_1800d2a3c;
extern char g_1800d599b;
extern char g_1800d75ec;
extern char g_1800e196a;
extern char g_1800e2373;
extern char g_1800f56d2;
extern char g_18010b18d;
extern char g_18010ef61;
extern char g_1801102be;
extern char g_180118ba0;
extern char g_18011ba9e;
extern char g_1801375c5;
extern char g_18013b10f;

int VM_1(void* a0, char *a1, unsigned int a2)
{
    int tmp_703;  // tmp #703
    int tmp_289;  // tmp #289
    int tmp_729;  // tmp #729
    int tmp_1168;  // tmp #1168
    int tmp_1313;  // tmp #1313
    int tmp_1600;  // tmp #1600
    int tmp_931;  // tmp #931
    int tmp_944;  // tmp #944
    int tmp_994;  // tmp #994
    int tmp_1206;  // tmp #1206
    int tmp_1528;  // tmp #1528
    int tmp_1838;  // tmp #1838
    int tmp_1053;  // tmp #1053
    int tmp_1104;  // tmp #1104
    int tmp_695;  // tmp #695
    int tmp_2246;  // tmp #2246
    int tmp_833;  // tmp #833
    int tmp_1037;  // tmp #1037
    int tmp_1144;  // tmp #1144
    int tmp_1333;  // tmp #1333
    int tmp_1834;  // tmp #1834
    int tmp_2105;  // tmp #2105
    int tmp_1413;  // tmp #1413
    int tmp_1434;  // tmp #1434
    int tmp_467;  // tmp #467
    int tmp_1590;  // tmp #1590
    int tmp_1039;  // tmp #1039
    int tmp_557;  // tmp #557
    int tmp_702;  // tmp #702
    int tmp_876;  // tmp #876
    int tmp_918;  // tmp #918
    int tmp_558;  // tmp #558
    int tmp_1460;  // tmp #1460
    int tmp_1687;  // tmp #1687
    int tmp_1164;  // tmp #1164
    int tmp_1178;  // tmp #1178
    int tmp_1255;  // tmp #1255
    int tmp_2133;  // tmp #2133
    int tmp_2431;  // tmp #2431
    int tmp_1181;  // tmp #1181
    int tmp_1221;  // tmp #1221
    int tmp_1426;  // tmp #1426
    int tmp_1543;  // tmp #1543
    int tmp_1812;  // tmp #1812
    int tmp_642;  // tmp #642
    int tmp_496;  // tmp #496
    int tmp_902;  // tmp #902
    int tmp_1393;  // tmp #1393
    int tmp_1680;  // tmp #1680
    int tmp_1436;  // tmp #1436
    int tmp_1459;  // tmp #1459
    int tmp_1517;  // tmp #1517
    int tmp_1036;  // tmp #1036
    int tmp_2211;  // tmp #2211
    int tmp_2496;  // tmp #2496
    unsigned int v0;  // [bp-0x270]
    int tmp_1398;  // tmp #1398
    int tmp_9168;  // tmp #9168
    unsigned int v1;  // [bp-0x26c]
    unsigned int v2;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned int v3;  // [bp-0x264]
    unsigned int v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned int v5;  // [bp-0x25c]
    unsigned int *v6;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x250], Other Possible Types: unsigned int
    unsigned int v8;  // [bp-0x24c]
    unsigned long v9;  // [bp-0x248]
    unsigned long v10;  // [bp-0x240]
    unsigned long long v11;  // [bp-0x238]
    unsigned long v12;  // [bp-0x218], Other Possible Types: unsigned long long
    unsigned long v13;  // [bp-0x210]
    unsigned int v14;  // [bp-0x208], Other Possible Types: unsigned long long
    unsigned int v15;  // [bp-0x204]
    unsigned int v16;  // [bp-0x1f8]
    unsigned int v17;  // [bp-0x1f4]
    unsigned long v18;  // [bp-0x1e8]
    unsigned long v19;  // [bp-0x1e0]
    unsigned long v20;  // [bp-0x1d8]
    unsigned int v21;  // [bp-0x1d0]
    unsigned int v22;  // [bp-0x1cc]
    unsigned int v23;  // [bp-0x1c0]
    unsigned int v24;  // [bp-0x1bc]
    unsigned long v25;  // [bp-0xf8], Other Possible Types: unsigned int *
    unsigned long v26;  // [bp-0xe0]
    unsigned long v27;  // [bp-0xd8]
    unsigned int *v28;  // [bp-0xd4]
    unsigned long v29;  // [bp-0xc0]
    unsigned long v30;  // [bp-0xb8]
    unsigned long v31;  // [bp-0x90]
    unsigned long long v32;  // [bp-0x88]
    unsigned long v33;  // [bp-0x80]
    unsigned long v34;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long v35;  // [bp-0x74], Other Possible Types: unsigned int, unsigned int *
    unsigned long v36;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int
    unsigned long v37;  // [bp-0x6c], Other Possible Types: unsigned int, unsigned int *, unsigned long long
    unsigned long v38;  // [bp-0x6a]
    unsigned long v39;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int, unsigned long long *
    unsigned long v40;  // [bp-0x64], Other Possible Types: unsigned int, unsigned int *, unsigned long long
    unsigned long v41;  // [bp-0x62], Other Possible Types: unsigned long long
    unsigned long v42;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int, unsigned long long *, char *, unsigned int *
    unsigned int v43;  // [bp-0x5e]
    unsigned int v44;  // [bp-0x5c]
    unsigned long v45;  // [bp-0x38], Other Possible Types: void*
    unsigned int v46;  // [bp-0x24]
    void* v47;  // [bp+0x8]
    char *v48;  // [bp+0x10], Other Possible Types: unsigned long
    unsigned long v49;  // [bp+0x18]
    unsigned long v50;  // r8
    unsigned long long v51;  // rcx
    unsigned long long v52;  // rax
    unsigned long long v53;  // rax
    unsigned long long v54;  // rax
    unsigned long long v55;  // rax
    unsigned int v56;  // eax

    v49 = v50;
    v48 = a1;
    v47 = a0;
    for (v51 = 11; v51; v51 -= 1);
    v19 = -1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base+24, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base+24, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_180039b44 | ~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base+24, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base+24, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_180039a5e;
    if (6443374954 + ((__ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) << 24 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) >> 8 & 0xff00 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) >> 24 & 255) + 1 << 24 | (__ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) << 24 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) >> 8 & 0xff00 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) >> 24 & 255) + 1 << 8 & 0xff0000 | (__ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) << 24 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) >> 8 & 0xff00 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) >> 24 & 255) + 1 >> 8 & 0xff00 | (__ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) << 24 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) >> 8 & 0xff00 | __ROL__(-(*((int *)(v19 - 4)) ^ (int)v19), 1) >> 24 & 255) + 1 >> 24 & 255) != 6443083686)
    {
        v56 = 0;
    }
    else
    {
        v40 = &v47[112];
        v42 = *(v40);
        v40 = v42;
        v42 = ~(v40) | ~(v42);
        tmp_703 = v42;
        v44 = v42;
        *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x3<64>, t703, 0x0<64>, 0x0<64>);
        tmp_289 = v40;
        v42 = v44;
        v44 = ~(v42) | ~(v44);
        *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
        tmp_729 = v40;
        v42 = tmp_289;
        v39 = tmp_289;
        v42 = ~(v39) | ~(v42);
        v42 = 2069 & ~(v42);
        v39 = tmp_729;
        v36 = tmp_729;
        v39 = ~(v36) & ~(v39);
        v39 = -2070 & ~(v39);
        v42 = v39 + v42;
        tmp_1168 = v42;
        v41 = tmp_1168;
        v38 = tmp_1168;
        v41 = ~(v38) & ~(v41);
        v41 = 64 & ~(v41);
        v42 = v41 >> 6;
        v42 = -1 + v42;
        tmp_1313 = v42;
        v39 = tmp_1313;
        v36 = tmp_1313;
        v39 = ~(v36) | ~(v39);
        v42 = ~(v39) | -6442716659;
        v39 = v42;
        v42 = ~(v39) & ~(v42);
        v36 = tmp_1313;
        v39 = ~(v36) | -6442716889;
        v36 = v39;
        v39 = ~(v36) & ~(v39);
        v42 = v39 + v42;
        tmp_1600 = v42;
        v25 = tmp_1600;
        if (6443313724 + ~(((0x5a000000 | (*((int *)(v25 - 4)) ^ (int)v25) << 8 & 0xff0000 | (*((int *)(v25 - 4)) ^ (int)v25) >> 8 & 0xff00 | (*((int *)(v25 - 4)) ^ (int)v25) >> 24 & 255) >> 3 | 0x60000000) - 1801337916) == 6443560801)
        {
            v40 = &v47[112];
            *(v40) = 0;
            v42 = &v47[104];
            v42 = *(v42);
            v31 = v42;
            (unsigned int)v52 = gz_skip(v47, v31);
            v2 = v52;
            *((int *)&v18) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-616, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>);
            v12 = -2070 & v18 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-616, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x1<64>);
            if (6443313724 + ~((((*((int *)((-1 + ((64 & ~(v12)) >> 6) & &g_18003f1ea | ~(-1 + ((64 & ~(v12)) >> 6)) & &g_18003f104) - 4)) ^ (unsigned int)(-1 + ((64 & ~(v12)) >> 6) & &g_18003f1ea | ~(-1 + ((64 & ~(v12)) >> 6)) & &g_18003f104)) << 24 | (*((int *)((-1 + ((64 & ~(v12)) >> 6) & &g_18003f1ea | ~(-1 + ((64 & ~(v12)) >> 6)) & &g_18003f104) - 4)) ^ (unsigned int)(-1 + ((64 & ~(v12)) >> 6) & &g_18003f1ea | ~(-1 + ((64 & ~(v12)) >> 6)) & &g_18003f104)) << 8 & 0xff0000 | (*((int *)((-1 + ((64 & ~(v12)) >> 6) & &g_18003f1ea | ~(-1 + ((64 & ~(v12)) >> 6)) & &g_18003f104) - 4)) ^ (unsigned int)(-1 + ((64 & ~(v12)) >> 6) & &g_18003f1ea | ~(-1 + ((64 & ~(v12)) >> 6)) & &g_18003f104)) >> 8 & 0xff00 | (*((int *)((-1 + ((64 & ~(v12)) >> 6) & &g_18003f1ea | ~(-1 + ((64 & ~(v12)) >> 6)) & &g_18003f104) - 4)) ^ (unsigned int)(-1 + ((64 & ~(v12)) >> 6) & &g_18003f1ea | ~(-1 + ((64 & ~(v12)) >> 6)) & &g_18003f104)) >> 24 & 255) >> 3 | 0x60000000) - 1801337916) != 6443456210)
                v56 = 0;
        }
        v45 = 0;
        while (true)
        {
            v46 = -1;
            v42 = v49;
            tmp_931 = v42;
            v42 = -0x100000000 + v42;
            *((int *)&v39) = [D] amd64g_calculate_rflags_all(0x4<64>, 0xffffffff00000000<64>, t931, 0x0<64>);
            tmp_944 = v39;
            v39 = v42;
            v42 = ~(v42);
            *((int *)&v39) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-104, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-96, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
            tmp_994 = v39;
            v42 = tmp_944;
            v42 = -2070 | ~(v42);
            v42 = ~(v42);
            v39 = tmp_994;
            v36 = tmp_994;
            v39 = ~(v36) & ~(v39);
            v39 = -2070 & ~(v39);
            v42 = v39 + v42;
            tmp_1206 = v42;
            v41 = tmp_1206;
            v38 = tmp_1206;
            v41 = ~(v38) | ~(v41);
            *((int *)&v38) = [D] amd64g_calculate_rflags_all(0x14<64>, And(0x41<64>, (BitwiseNeg Load(addr=stack_base-98, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
            v41 = ~(v38);
            v38 = v41;
            v41 = ~(v38) | ~(v41);
            v41 = 64 & ~(v41);
            v42 = v41 >> 6;
            v42 = -1 + v42;
            tmp_1528 = v42;
            v39 = tmp_1528;
            v36 = tmp_1528;
            v39 = ~(v36) & ~(v39);
            v42 = ~(v39) | -6442719077;
            v39 = v42;
            v42 = ~(v39) & ~(v42);
            v36 = tmp_1528;
            v39 = ~(v36) | -6442719307;
            v36 = v39;
            v39 = ~(v36) & ~(v39);
            v42 = v39 + v42;
            tmp_1838 = v42;
            v25 = tmp_1838;
            if (6443325851 + (__ROR__(((*((int *)(v25 - 4)) ^ (int)v25) << 24 | (*((int *)(v25 - 4)) ^ (int)v25) << 8 & 0xff0000 | (*((int *)(v25 - 4)) ^ (int)v25) >> 8 & 0xff00 | (*((int *)(v25 - 4)) ^ (int)v25) >> 24 & 255) - 1, 2) ^ 206118398) != 6443612830)
                v46 = v49;
            v42 = *((int *)v47);
            v42 = ~(v42);
            v44 = v42;
            *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>);
            tmp_1053 = v40;
            v42 = v44;
            v44 = ~(v42) | ~(v44);
            *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
            tmp_1104 = v40;
            v42 = tmp_1053;
            v39 = tmp_1053;
            v42 = ~(v39) & ~(v42);
            v42 = 2069 & ~(v42);
            v39 = tmp_1104;
            v39 = 2069 | ~(v39);
            v39 = ~(v39);
            v42 = v39 + v42;
            tmp_1313 = v42;
            v29 = tmp_1313;
            v41 = ~(v29);
            v41 = 64 & ~(v41);
            v42 = v41 >> 6;
            v42 = -1 + v42;
            tmp_695 = v42;
            v39 = tmp_695;
            v36 = tmp_695;
            v39 = ~(v36) | ~(v39);
            v42 = ~(v39) | -6442693111;
            v39 = v42;
            v42 = ~(v39) | ~(v42);
            v36 = tmp_695;
            v39 = ~(v36) | -6442693341;
            v36 = v39;
            v39 = ~(v36) & ~(v39);
            v42 = v39 + v42;
            tmp_2246 = v42;
            v25 = tmp_2246;
            if (6442833832 + (-((0xe4000000 | 0x2a0000 | -(*((int *)(v25 - 4)) ^ (int)v25) << 1 >> 8 & 0xff00 | -(*((int *)(v25 - 4)) ^ (int)v25) << 1 >> 24 & 255) - 1) ^ 466762654) - 1 == 6443308449)
            {
                v35 = &v47[80];
                v36 = *(v35);
                v35 = v36;
                v36 = ~(v35) | ~(v36);
                tmp_833 = v36;
                v37 = v36;
                *((int *)&v35) = [D] amd64g_calculate_rflags_all(0x3<64>, t833, 0x0<64>, 0x0<64>);
                tmp_1037 = v35;
                v36 = v37;
                v37 = ~(v36) | ~(v37);
                *((int *)&v35) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-112, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-108, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                tmp_1144 = v35;
                v36 = tmp_1037;
                v36 = -2070 | ~(v36);
                v36 = ~(v36);
                v34 = tmp_1144;
                v33 = tmp_1144;
                v34 = ~(v33) & ~(v34);
                v34 = -2070 & ~(v34);
                v36 = v34 + v36;
                tmp_1333 = v36;
                v30 = tmp_1333;
                v41 = ~(v30);
                v41 = 64 & ~(v41);
                v42 = v41 >> 6;
                v42 = -1 + v42;
                tmp_1834 = v42;
                v39 = tmp_1834;
                v36 = tmp_1834;
                v39 = ~(v36) & ~(v39);
                v42 = ~(v39) | -6442708079;
                v39 = v42;
                v42 = ~(v39) | ~(v42);
                v36 = tmp_1834;
                v39 = ~(v36) | -6442708309;
                v36 = v39;
                v39 = ~(v36) & ~(v39);
                v42 = v39 + v42;
                tmp_2105 = v42;
                v25 = tmp_2105;
                if (6443374954 + (-0x1000000 | (__ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 24 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 8 & 0xff00 | 254) + 1 << 8 & 0xff0000 | (__ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 24 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 8 & 0xff00 | 254) + 1 >> 8 & 0xff00 | (__ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 24 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 8 & 0xff00 | 254) + 1 >> 24 & 255) != 6442995718)
                {
                    v40 = &v47[136];
                    v42 = *(v40);
                    v40 = v42;
                    v42 = ~(v40) | ~(v42);
                    tmp_1413 = v42;
                    v44 = v42;
                    *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x3<64>, t1413, 0x0<64>, 0x0<64>);
                    tmp_1434 = v40;
                    v42 = v44;
                    v44 = ~(v42) & ~(v44);
                    *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                    tmp_467 = v40;
                    v42 = tmp_1434;
                    v42 = -2070 | ~(v42);
                    v42 = ~(v42);
                    v39 = tmp_467;
                    v39 = 2069 | ~(v39);
                    v39 = ~(v39);
                    v42 = v39 + v42;
                    tmp_1590 = v42;
                    v41 = tmp_1590;
                    v41 = 64 & ~(v41);
                    v42 = v41 >> 6;
                    v42 = -1 + v42;
                    tmp_1039 = v42;
                    v39 = tmp_1039;
                    v36 = tmp_1039;
                    v39 = ~(v36) | ~(v39);
                    v42 = ~(v39) | -6442703497;
                    v39 = v42;
                    v42 = ~(v39) & ~(v42);
                    v36 = tmp_1039;
                    v39 = ~(v36) | -6442703727;
                    v36 = v39;
                    v39 = ~(v36) & ~(v39);
                    v42 = v39 + v42;
                    tmp_557 = v42;
                    v25 = tmp_557;
                    if (6442987171 + -(-(~((~(*((int *)(v25 - 4)) ^ (int)v25) ^ 1132541523) - 463806204) - 1) - 1) == 6443106702)
                    {
                        v28 = &v47[84];
                        *(v28) = 1;
LABEL_363434323731333036363634343335343439343530:
                        v26 = v45;
                        v56 = v26;
                    }
                }
                v37 = &v47[68];
                v39 = *(v37);
                v37 = v39;
                v39 = ~(v37) & ~(v39);
                tmp_702 = v39;
                v40 = v39;
                *((int *)&v37) = [D] amd64g_calculate_rflags_all(0x3<64>, t702, 0x0<64>, 0x0<64>);
                tmp_876 = v37;
                v39 = v40;
                v40 = ~(v39) & ~(v40);
                *((int *)&v37) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-104, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-100, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                tmp_918 = v37;
                v39 = tmp_876;
                v39 = -2070 | ~(v39);
                v39 = ~(v39);
                v36 = tmp_918;
                v36 = 2069 | ~(v36);
                v36 = ~(v36);
                v39 = v36 + v39;
                tmp_558 = v39;
                v30 = tmp_558;
                v41 = ~(v30);
                v41 = 64 & ~(v41);
                v42 = v41 >> 6;
                v42 = -1 + v42;
                tmp_1460 = v42;
                v39 = tmp_1460;
                v36 = tmp_1460;
                v39 = ~(v36) & ~(v39);
                v42 = ~(v39) | -6442718178;
                v39 = v42;
                v42 = ~(v39) | ~(v42);
                v36 = tmp_1460;
                v39 = ~(v36) | -6442718408;
                v36 = v39;
                v39 = ~(v36) & ~(v39);
                v42 = v39 + v42;
                tmp_1687 = v42;
                v25 = tmp_1687;
                if (6443544973 + (((*((int *)(v25 - 4)) ^ (int)v25) + 447565008 ^ 1881896706) << 1) + 1 != 6443256830)
                {
                    v42 = &v47[40];
                    v44 = *(v42);
                    v43 = v44;
                    v44 = v43 * 2;
                    v42 = ~(v46);
                    tmp_1164 = v44;
                    v44 = v42 + v44;
                    *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), t1164, 0x0<64>);
                    tmp_1178 = v40;
                    v42 = v44;
                    v44 = ~(v42) & ~(v44);
                    *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                    tmp_1255 = v40;
                    v42 = tmp_1178;
                    v39 = tmp_1178;
                    v42 = ~(v39) & ~(v42);
                    v42 = 2069 & ~(v42);
                    v39 = tmp_1255;
                    v36 = tmp_1255;
                    v39 = ~(v36) | ~(v39);
                    v39 = -2070 & ~(v39);
                    v42 = v39 + v42;
                    v42 = 1 & ~(v42);
                    v42 = -1 + v42;
                    tmp_2133 = v42;
                    v39 = tmp_2133;
                    v36 = tmp_2133;
                    v39 = ~(v36) & ~(v39);
                    v42 = ~(v39) | -6442688826;
                    v39 = v42;
                    v42 = ~(v39) | ~(v42);
                    v36 = tmp_2133;
                    v39 = ~(v36) | -6442717838;
                    v36 = v39;
                    v39 = ~(v36) | ~(v39);
                    v42 = v39 + v42;
                    tmp_2431 = v42;
                    v25 = tmp_2431;
                    if (6443325851 + (((0xce000000 | (*((int *)(v25 - 4)) ^ (int)v25) << 8 & 0xff0000 | (*((int *)(v25 - 4)) ^ (int)v25) >> 8 & 0xff00 | (*((int *)(v25 - 4)) ^ (int)v25) >> 24 & 255) - 1 >> 2 | 0xc0000000) ^ 206118398) != 6443136511)
                    {
                        v40 = &v47[68];
                        v42 = *(v40);
                        v40 = v42;
                        v42 = ~(v40) | ~(v42);
                        tmp_1164 = v42;
                        v44 = v42 + 1;
                        *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x3<64>, t1164, 0x1<64>, 0x0<64>);
                        tmp_1181 = v40;
                        v42 = v44;
                        v44 = ~(v42) | ~(v44);
                        *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-92, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                        tmp_1221 = v40;
                        v42 = tmp_1181;
                        v39 = tmp_1181;
                        v42 = ~(v39) | ~(v42);
                        v42 = 2069 & ~(v42);
                        v39 = tmp_1221;
                        v39 = 2069 | ~(v39);
                        v39 = ~(v39);
                        v42 = v39 + v42;
                        tmp_1426 = v42;
                        v41 = tmp_1426;
                        v41 = 64 & ~(v41);
                        v42 = v41 >> 6;
                        v42 = -1 + v42;
                        tmp_1543 = v42;
                        v39 = tmp_1543;
                        v36 = tmp_1543;
                        v39 = ~(v36) & ~(v39);
                        v42 = ~(v39) | -6442698829;
                        v39 = v42;
                        v42 = ~(v39) | ~(v42);
                        v36 = tmp_1543;
                        v39 = ~(v36) | -6442699059;
                        v36 = v39;
                        v39 = ~(v36) & ~(v39);
                        v42 = v39 + v42;
                        tmp_1812 = v42;
                        v25 = tmp_1812;
                        if (6443374954 + ((__ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 24 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 8 & 0xff00 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 24 & 255) + 1 << 24 | (__ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 24 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 8 & 0xff00 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 24 & 255) + 1 << 8 & 0xff0000 | (__ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 24 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 8 & 0xff00 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 24 & 255) + 1 >> 8 & 0xff00 | (__ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 24 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) << 8 & 0xff0000 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 8 & 0xff00 | __ROL__(-(*((int *)(v25 - 4)) ^ (int)v25), 1) >> 24 & 255) + 1 >> 24 & 255) != 6443333100)
                        {
                            v21 = v46;
                            v22 = 0;
                            v11 = *((long long *)&v21);
                            v40 = &v47[152];
                            *(v40) = v11;
                            v39 = &v47[144];
                            *(v39) = v48;
                            (unsigned int)v54 = gz_decomp(v47);
                            v6 = v54;
                            *((int *)&v12) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-600, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>);
                            v6 = -1 + ((64 & ~(-2070 & v12 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-600, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003e66b | ~(-1 + ((64 & ~(-2070 & v12 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-600, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003e751;
                            if (6443726277 + __ROL__(~((*(v6) ^ (int)v6 ^ 2090550773) + 1), 3) != 6443600800)
                            {
                                v44 = *((int *)v47);
                                v46 = v44;
                                *((int *)v47) = 0;
                            }
                            else
                            {
                                v56 = 0;
                            }
                        }
                        else
                        {
                            v23 = v46;
                            v24 = 0;
                            v32 = *((long long *)&v23);
                            (unsigned int)v55 = gz_load(v47, v48, v32, *((long long *)&v23));
                            v4 = v55;
                            *((int *)&v13) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>);
                            if (6442833832 + (-((0xe4000000 | -(*((int *)((-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180038b7e | ~(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_180038a98) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180038b7e | ~(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_180038a98)) << 1 << 8 & 0xff0000 | -(*((int *)((-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180038b7e | ~(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_180038a98) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180038b7e | ~(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_180038a98)) << 1 >> 8 & 0xff00 | -(*((int *)((-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180038b7e | ~(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_180038a98) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_180038b7e | ~(-1 + ((64 & ~(-2070 & v13 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-608, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_180038a98)) << 1 >> 24 & 255) - 1) ^ 466762654) - 1 == 6443377523)
                                v56 = 0;
                        }
                    }
                }
                (unsigned int)v53 = gz_fetch(v47);
                v20 = v53;
                *((int *)&v9) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE)) - 0x1<32>))), 0x0<64>, 0x0<64>);
                if (6443325851 + (__ROR__(((*((int *)((-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003f55f | ~(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003f479) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003f55f | ~(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003f479)) << 24 | (*((int *)((-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003f55f | ~(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003f479) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003f55f | ~(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003f479)) << 8 & 0xff0000 | (*((int *)((-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003f55f | ~(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003f479) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003f55f | ~(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003f479)) >> 8 & 0xff00 | (*((int *)((-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003f55f | ~(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003f479) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6) & &g_18003f55f | ~(-1 + ((64 & ~(-2070 & v9 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-472, size=4, endness=Iend_LE))), 0xffffffff<64>, 0x0<64>))) >> 6)) & &g_18003f479)) >> 24 & 255) - 1, 2) ^ 206118398) == 6443307402)
                    v56 = 0;
                v39 = ~(v49);
                v42 = v39;
                *((int *)&v39) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-104, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
                tmp_642 = v39;
                v39 = v42;
                v42 = ~(v39) & ~(v42);
                *((int *)&v39) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-104, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-96, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                tmp_496 = v39;
                v42 = tmp_642;
                v42 = -2070 | ~(v42);
                v42 = ~(v42);
                v39 = tmp_496;
                v36 = tmp_496;
                v39 = ~(v36) | ~(v39);
                v39 = -2070 & ~(v39);
                v42 = v39 + v42;
                tmp_902 = v42;
                v34 = tmp_902;
                v41 = 64 & ~(v34);
                v42 = v41 >> 6;
                v42 = -1 + v42;
                tmp_1393 = v42;
                v39 = tmp_1393;
                v36 = tmp_1393;
                v39 = ~(v36) & ~(v39);
                v42 = ~(v39) | -6442700841;
                v39 = v42;
                v42 = ~(v39) | ~(v42);
                v36 = tmp_1393;
                v39 = ~(v36) | -6442700611;
                v36 = v39;
                v39 = ~(v36) & ~(v39);
                v42 = v39 + v42;
                tmp_1680 = v42;
                v25 = tmp_1680;
                if (&g_18006601b == (char *)&g_1801375c5 + __ROL__(~((*(v25) ^ (int)v25 ^ 2090550773) + 1), 3))
                    goto LABEL_363434323731333036363634343335343439343530;
            }
            else
            {
                v42 = v46;
                v40 = *((int *)v47);
                v40 = ~(v40);
                tmp_1436 = v42;
                v42 = v40 + v42;
                *((int *)&v39) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-100, size=4, endness=Iend_LE)), t1436, 0x0<64>);
                tmp_1459 = v39;
                v40 = v42;
                v42 = ~(v40) | ~(v42);
                *((int *)&v39) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-100, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-96, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                tmp_1517 = v39;
                v40 = tmp_1459;
                v37 = tmp_1459;
                v40 = ~(v37) | ~(v40);
                v40 = 2069 & ~(v40);
                v37 = tmp_1517;
                v35 = tmp_1517;
                v37 = ~(v35) | ~(v37);
                v37 = -2070 & ~(v37);
                v40 = v37 + v40;
                tmp_1036 = v40;
                v27 = tmp_1036;
                v42 = 1 & ~(v27);
                v42 = -1 + v42;
                tmp_2211 = v42;
                v39 = ~(v42);
                v42 = ~(v39) | -6442688366;
                v39 = v42;
                v42 = ~(v39) & ~(v42);
                v36 = tmp_2211;
                v39 = ~(v36) | -6442688136;
                v36 = v39;
                v39 = ~(v36) & ~(v39);
                v42 = v39 + v42;
                tmp_2496 = v42;
                v25 = tmp_2496;
                if (6443741455 + -(~(-(*(v25) ^ (int)v25 ^ 690632231) >> 3 | 0xe0000000)) == 6443565758)
                {
                    v44 = *((int *)v47);
                    v4 = v44;
                    v5 = 0;
                    v14 = *((long long *)&v4);
                    v46 = v14;
                }
                v23 = v46;
                v24 = 0;
                v11 = *((long long *)&v23);
                v16 = v11;
                v17 = 0;
                v42 = &v47[8];
                v42 = *(v42);
                memcpy(v48, v42, *((long long *)&v16));
                v2 = v46;
                v3 = 0;
                v10 = *((long long *)&v2) + (long long)v47[8];
                *((unsigned long *)&v47[8]) = v10;
                v21 = *((int *)v47);
                v21 -= v46;
                v22 = 0;
                v7 = *((long long *)&v21);
                *((int *)v47) = v7;
                v0 = v46;
                v1 = 0;
                v39 = ~(v49);
                v42 = v39 + *((long long *)&v0);
                v39 = v42;
                v42 = ~(v39) | ~(v42);
                tmp_1398 = v42;
                v42 = tmp_1398;
                v49 = v42;
                v0 = v46;
                v1 = 0;
                v42 = &v48[*((long long *)&v0)];
                v48 = v42;
                v14 = v46;
                v15 = 0;
                v36 = *((long long *)&v14) + v45;
                v45 = v36;
                v7 = v46;
                v8 = 0;
                v42 = &v47[16];
                v42 = *(v42);
                v42 = *((long long *)&v7) + v42;
                tmp_9168 = v42;
                v42 = tmp_9168;
                v39 = &v47[16];
                *(v39) = v42;
            }
        }
    }
    return v56;
}
