extern char g_140074ad0;
extern char g_1400770e6;
extern char g_1400771cc;
extern char g_14007d3ca;
extern char g_14007d4b0;
extern char g_14007dbd8;
extern char g_14007dcbe;
extern char g_14008c3a5;
extern char g_1400918cc;
extern char g_1400bb74a;
extern char g_1400c421d;
extern char g_1400d11fb;
extern char g_1400d91b7;
extern char g_1400e28e1;
extern char g_14012ab31;
extern char g_1401315c3;

int VM_1()
{
    unsigned long v0;  // [bp-0x4d0]
    int tmp_282;  // tmp #282
    int tmp_1197;  // tmp #1197
    int tmp_1349;  // tmp #1349
    int tmp_1486;  // tmp #1486
    int tmp_1646;  // tmp #1646
    int tmp_284;  // tmp #284
    int tmp_698;  // tmp #698
    int tmp_493;  // tmp #493
    int tmp_422;  // tmp #422
    int tmp_885;  // tmp #885
    int tmp_1005;  // tmp #1005
    int tmp_1204;  // tmp #1204
    int tmp_841;  // tmp #841
    int tmp_508;  // tmp #508
    int tmp_862;  // tmp #862
    int tmp_167;  // tmp #167
    int tmp_226;  // tmp #226
    int tmp_1241;  // tmp #1241
    int tmp_1537;  // tmp #1537
    unsigned long v1;  // [bp-0x4c8]
    void* v2;  // [bp-0x498]
    unsigned long v3;  // [bp-0x490], Other Possible Types: char *
    char *v4;  // [bp-0x480]
    unsigned long v5;  // [bp-0x460]
    unsigned long v6;  // [bp-0x448]
    unsigned long v7;  // [bp-0x368], Other Possible Types: unsigned int *
    unsigned long v8;  // [bp-0x2e0]
    unsigned long v9;  // [bp-0x2da]
    unsigned long v10;  // [bp-0x2d8], Other Possible Types: unsigned long long, unsigned long long *, char *
    unsigned long v11;  // [bp-0x2d2], Other Possible Types: unsigned long long
    unsigned long v12;  // [bp-0x2d0], Other Possible Types: unsigned long long, char *, unsigned long long *
    unsigned long long *v13;  // [bp-0x280]
    char v14;  // [bp-0x260]
    char *v15;  // [bp-0x250]
    char v16;  // [bp-0x228]
    unsigned long long *v17;  // [bp+0x8]
    unsigned long v18;  // rcx
    unsigned long long v19;  // rcx
    char *v20;  // rdx
    unsigned long long v21;  // rax
    char *v22;  // rax
    void* v23;  // rax
    unsigned long long v24;  // rax
    unsigned long long v25;  // rax
    unsigned int v26;  // eax
    char *v27;  // r9
    unsigned long v28;  // r8

    v17 = v18;
    for (v19 = 159; v19; v19 -= 1);
    *(v17) = 0;
    v21 = strlen(v20);
    v5 = v21;
    v4 = v5 + 1;
    v22 = malloc(v4);
    v3 = v22;
    v15 = v3;
    v1 = -1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1168, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6);
    if (5369637089 + (-(((*((int *)((v1 & &g_14007d4b0) + (~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1168, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14007d3ca) - 4)) ^ (unsigned int)((v1 & &g_14007d4b0) + (~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1168, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14007d3ca))) >> 2) + 1204565085) - 1734102253 ^ 835478340) != 5369959875)
    {
        v26 = 27;
    }
    else
    {
        *(v3) = 0;
        v23 = calloc(0x1, 0x12f0);
        v2 = v23;
        v13 = v2;
        if (5369565691 + ~(~(__ROL__(~(*((int *)((-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1176, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1176, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1400771cc | ~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1176, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1176, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1400770e6) - 4)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1176, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1176, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1400771cc | ~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1176, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1176, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1400770e6)), 3)) >> 1 | 0x80000000) - 557975188 == 5369598391)
        {
            free(v3);
            v26 = 27;
        }
        else
        {
            v12 = v20;
            v24 = strlen(v12);
            v3 = v24;
            v13[601] = v3;
            v13[602] = v15;
            (unsigned int)v25 = glob_parse(v13, v20, 1, &v14);
            v6 = v25;
            *((int *)&v0) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-1096, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>);
            if (5369512477 + ~(((*((int *)(-1 + ((64 & ~(-2070 & v0 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-1096, size=4, endness=Iend_LE))), 0x0<64>, 0x0<64>))) >> 6) & &g_14007dbd8 | ~(-1 + ((64 & ~(-2070 & v0 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-1096, size=4, endness=Iend_LE))), 0x0<64>, 0x0<64>))) >> 6)) & &g_14007dcbe)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v0 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-1096, size=4, endness=Iend_LE))), 0x0<64>, 0x0<64>))) >> 6) & &g_14007dbd8 | ~(-1 + ((64 & ~(-2070 & v0 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-1096, size=4, endness=Iend_LE))), 0x0<64>, 0x0<64>))) >> 6)) & &g_14007dcbe)) >> 1) - 71582193) + 1 == 5369305292)
            {
                v12 = v28;
                *(v12) = 0;
                *(v17) = v13;
                v26 = 0;
            }
            else
            {
                v10 = v27;
                v10 = ~(v10);
                v12 = v10;
                *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-728, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
                tmp_282 = v10;
                v10 = v12;
                v12 = ~(v10) | ~(v12);
                *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x14<64>, Or((BitwiseNeg Load(addr=stack_base-728, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-720, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                tmp_1197 = v10;
                v12 = tmp_282;
                v12 = -2070 | ~(v12);
                v12 = ~(v12);
                v10 = tmp_1197;
                v10 = 2069 | ~(v10);
                v10 = ~(v10);
                v12 = v10 + v12;
                tmp_1349 = v12;
                v11 = tmp_1349;
                v9 = tmp_1349;
                v11 = ~(v9) & ~(v11);
                v11 = 64 & ~(v11);
                v12 = v11 >> 6;
                v12 = -1 + v12;
                tmp_1486 = v12;
                v10 = tmp_1486;
                v8 = tmp_1486;
                v10 = ~(v8) & ~(v10);
                v12 = ~(v10) | -5369226885;
                v10 = v12;
                v12 = ~(v10) & ~(v12);
                v8 = tmp_1486;
                v10 = ~(v8) | -5369230387;
                v8 = v10;
                v10 = ~(v8) | ~(v10);
                v12 = v10 + v12;
                tmp_1646 = v12;
                v7 = tmp_1646;
                if (5369565691 + ~(~(__ROL__(~(*((int *)(v7 - 4)) ^ (int)v7), 3)) >> 1 | 0x80000000) - 557975188 == 5369283493)
                {
                    v10 = v13 + 604;
                    v10 = *(v10);
                    v10 = ~(v10);
                    tmp_284 = v10;
                    v12 = v10;
                    *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x4<64>, t284, 0x0<64>, 0x0<64>);
                    tmp_698 = v10;
                    v10 = v12;
                    tmp_493 = ~(v10) & ~(v12);
                    *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x14<64>, t493, 0x0<64>, 0x0<64>);
                    tmp_422 = v10;
                    v12 = tmp_698;
                    v10 = tmp_698;
                    v12 = ~(v10) | ~(v12);
                    v12 = 2069 & ~(v12);
                    v10 = tmp_422;
                    v8 = tmp_422;
                    v10 = ~(v8) | ~(v10);
                    v10 = -2070 & ~(v10);
                    v12 = v10 + v12;
                    tmp_885 = v12;
                    v11 = tmp_885;
                    v9 = tmp_885;
                    v11 = ~(v9) | ~(v11);
                    v11 = 64 & ~(v11);
                    v12 = v11 >> 6;
                    v12 = -1 + v12;
                    tmp_1005 = v12;
                    v10 = tmp_1005;
                    v8 = tmp_1005;
                    v10 = ~(v8) & ~(v10);
                    v12 = ~(v10) | -5369229500;
                    v10 = v12;
                    v12 = ~(v10) | ~(v12);
                    v8 = tmp_1005;
                    v10 = ~(v8) | -5369229730;
                    v8 = v10;
                    v10 = ~(v8) & ~(v10);
                    v12 = v10 + v12;
                    tmp_1204 = v12;
                    v7 = tmp_1204;
                    if (5369565691 + ~(~(~(*((int *)(v7 - 4)) ^ (int)v7) << 3) >> 1 | 0x80000000) - 557975188 != 5369598391)
                    {
                        v10 = v13 + 605;
                        v10 = *(v10);
                        v10 = ~(v10);
                        tmp_841 = v10;
                        v12 = v10;
                        *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x4<64>, t841, 0x0<64>, 0x0<64>);
                        tmp_508 = v10;
                        v10 = v12;
                        tmp_862 = ~(v10) & ~(v12);
                        *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x14<64>, t862, 0x0<64>, 0x0<64>);
                        tmp_167 = v10;
                        v12 = tmp_508;
                        v10 = tmp_508;
                        v12 = ~(v10) | ~(v12);
                        v12 = 2069 & ~(v12);
                        v10 = tmp_167;
                        v10 = 2069 | ~(v10);
                        v10 = ~(v10);
                        v12 = v10 + v12;
                        tmp_226 = v12;
                        v11 = tmp_226;
                        v9 = tmp_226;
                        v11 = ~(v9) | ~(v11);
                        v11 = 64 & ~(v11);
                        v12 = v11 >> 6;
                        v12 = -1 + v12;
                        tmp_1241 = v12;
                        v10 = tmp_1241;
                        v8 = tmp_1241;
                        v10 = ~(v8) | ~(v10);
                        v12 = ~(v10) | -5369227902;
                        v10 = v12;
                        v12 = ~(v10) & ~(v12);
                        v8 = tmp_1241;
                        v10 = ~(v8) | -5369198398;
                        v8 = v10;
                        v10 = ~(v8) | ~(v10);
                        v12 = v10 + v12;
                        tmp_1537 = v12;
                        v7 = tmp_1537;
                        if (5369932593 + ((-(((*(v7) ^ (int)v7) >> 3 | 0x40000000) - 1) ^ 1193349849) << 1 | 1) != 5369476938)
                            curl_msnprintf(&v16, 0x200);
                        v12 = v27;
                        curl_mfprintf(v12, &g_140074ad0, v6);
                    }
                }
                j_glob_cleanup(&v13);
                *((long long *)v28) = 1;
                v26 = v6;
            }
        }
    }
    return v26;
}
