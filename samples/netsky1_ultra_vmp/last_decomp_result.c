extern char g_14000e320;
extern char g_14000e330;
extern char g_14000e348;
extern char g_14000e368;
extern char g_14001bbe0;
extern char g_14001bcb8;
extern char g_14001d05a;
extern char g_14001d132;
extern char g_14001d3f6;
extern char g_14001d4ce;
extern char g_14001efbc;
extern char g_14001f094;
extern char g_14001f307;
extern char g_14001f3df;
extern char g_140038e28;
extern char g_1400615af;
extern char g_14006f6bc;
extern char g_140078970;
extern char g_140079f84;
extern char g_1400810f0;
extern char g_1400a7aeb;
extern char g_1400e55d0;
extern char g_1400edae5;
extern char g_1401035ac;
extern char g_1401073a0;

int VM_1()
{
    int tmp_393;  // tmp #393
    int tmp_874;  // tmp #874
    int tmp_903;  // tmp #903
    int tmp_457;  // tmp #457
    int tmp_1404;  // tmp #1404
    int tmp_1165;  // tmp #1165
    int tmp_1184;  // tmp #1184
    int tmp_1226;  // tmp #1226
    int tmp_1395;  // tmp #1395
    int tmp_1841;  // tmp #1841
    unsigned int *v0;  // [bp-0x14c0], Other Possible Types: unsigned long
    unsigned long v1;  // [bp-0x14b8], Other Possible Types: char *
    unsigned long v2;  // [bp-0x14b0], Other Possible Types: unsigned int
    unsigned int v3;  // [bp-0x14ac]
    unsigned int *v4;  // [bp-0x1498]
    unsigned int *v5;  // [bp-0x1478]
    unsigned long v6;  // [bp-0x1468], Other Possible Types: unsigned long long
    unsigned int v7;  // [bp-0x1460], Other Possible Types: unsigned long
    unsigned int v8;  // [bp-0x145c]
    unsigned int v9;  // [bp-0x1450]
    unsigned int v10;  // [bp-0x144c]
    unsigned long v11;  // [bp-0x1430], Other Possible Types: unsigned int
    unsigned long v12;  // [bp-0x1428]
    unsigned long long v13;  // [bp-0x1408]
    unsigned int *v14;  // [bp-0x1348]
    unsigned long v15;  // [bp-0x1310]
    unsigned long long v16;  // [bp-0x12d8]
    unsigned long v17;  // [bp-0x12d2]
    unsigned long v18;  // [bp-0x12ca], Other Possible Types: unsigned long long
    unsigned long v19;  // [bp-0x12c6]
    unsigned long v20;  // [bp-0x12c2], Other Possible Types: unsigned int, unsigned long long
    unsigned long v21;  // [bp-0x12c0], Other Possible Types: unsigned long long
    unsigned int v22;  // [bp-0x12be]
    unsigned long v23;  // [bp-0x12b8], Other Possible Types: unsigned long long
    unsigned long v24;  // [bp-0x12b4]
    unsigned long v25;  // [bp-0x12b0], Other Possible Types: unsigned int, unsigned long long, unsigned int *
    unsigned int v26;  // [bp-0x12ac]
    char v27;  // [bp-0x12a8]
    unsigned int v28;  // [bp-0x1288]
    unsigned int *v29;  // [bp-0x1280]
    unsigned int *v30;  // [bp-0x1278]
    char v31;  // [bp-0x1270]
    unsigned int v32;  // [bp-0x126c]
    unsigned long v33;  // [bp-0x1268]
    unsigned long v34;  // [bp-0x1260]
    char v35;  // [bp-0x1250]
    char v36;  // [bp-0x1248]
    char v37;  // [bp-0x248]
    char v38;  // [bp-0x138]
    unsigned long long v40;  // rcx
    unsigned long long v41;  // rcx
    unsigned int *v42;  // rax
    unsigned long long v43;  // rax
    unsigned long long v44;  // rax
    unsigned long long v45;  // rax
    unsigned int v46;  // eax
    unsigned int *v47;  // rax
    unsigned long long v48;  // rax
    char *v49;  // rax
    unsigned long long v50;  // rax
    unsigned int *v51;  // rax
    unsigned long long v52;  // rax

    for (v40 = 11; v40; v40 -= 1);
    for (v41 = 247; v41; v41 -= 1);
    v42 = LoadLibraryA(&g_14000e320);
    v30 = v42;
    if (!v30)
    {
        v46 = -1;
    }
    else
    {
        v43 = MyGetProcAddress(v30, &g_14000e330);
        v33 = v43;
        v44 = MyGetProcAddress(v30, &g_14000e348);
        v34 = v44;
        if (!v33 || !v34)
        {
            FreeLibrary(v30);
            v46 = -1;
        }
        else
        {
            (unsigned int)v45 = K32EnumProcesses(&v36, 0x1000, &v31);
            if (!(unsigned int)v45)
            {
                FreeLibrary(v30);
                v46 = -1;
            }
            else
            {
                v32 = (0 CONCAT *((int *)&v31)) /m 4;
                v28 = 0;
                while (true)
                {
                    v26 = v32;
                    v25 = v28;
                    v25 = ~(v25);
                    tmp_393 = v26;
                    v26 = v25 + v26;
                    *((int *)&v24) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-4784, size=4, endness=Iend_LE)), t393, 0x0<64>);
                    tmp_874 = v24;
                    v25 = v26;
                    v26 = ~(v25) & ~(v26);
                    *((int *)&v24) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-4784, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-4780, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                    tmp_903 = v24;
                    v25 = tmp_874;
                    v25 = -2070 | ~(v25);
                    v25 = ~(v25);
                    v23 = tmp_903;
                    v23 = 2069 | ~(v23);
                    v23 = ~(v23);
                    v25 = v23 + v25;
                    v25 = 1 & ~(v25);
                    v25 = -1 + v25;
                    tmp_457 = v25;
                    v23 = tmp_457;
                    v21 = tmp_457;
                    v23 = ~(v21) | ~(v23);
                    v25 = ~(v23) | -5368839428;
                    v23 = v25;
                    v25 = ~(v23) | ~(v25);
                    v21 = tmp_457;
                    v23 = ~(v21) | -5368839212;
                    v21 = v23;
                    v23 = ~(v21) & ~(v23);
                    v25 = v23 + v25;
                    tmp_1404 = v25;
                    v14 = tmp_1404;
                    if (5369648592 + (0x6d000000 | (*(v14) ^ (int)v14) << 8 & 0xff0000 | (*(v14) ^ (int)v14) >> 8 & 0xff00 | (*(v14) ^ (int)v14) >> 24 & 255) - 1837903226 == 5369208708)
                    {
                        FreeLibrary(v30);
                        v46 = 0;
                    }
                    else
                    {
                        strcpy(&v37, &g_14000e368);
                        v2 = v28;
                        v3 = 0;
                        v47 = OpenProcess(1040, 0, *((int *)&(&v36)[4 * *((long long *)&v2)]));
                        v4 = v47;
                        v6 = -2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5272, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5272, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>);
                        v2 = -1 + ((64 & v6) >> 6) & &g_14001f3df | ~(-1 + ((64 & v6) >> 6)) & &g_14001f307;
                        if (5369107887 + (-(*((int *)(v2 - 4)) ^ (int)v2 ^ 916590353) + 1558461100 ^ 230371155) == 5369203056)
                        {
                            (unsigned int)v48 = K32EnumProcessModules(v4, &v35, 8, &v31);
                            v11 = v48;
                            *((int *)&v6) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-5168, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>);
                            if (5369771436 + ~(-(~(*((int *)((-1 + ((64 & v6) >> 6) & &g_14001d4ce | ~(-1 + ((64 & v6) >> 6)) & &g_14001d3f6) - 4)) ^ (unsigned int)(-1 + ((64 & v6) >> 6) & &g_14001d4ce | ~(-1 + ((64 & v6) >> 6)) & &g_14001d3f6) ^ 1973819346))) != 5369165500)
                                K32GetModuleBaseNameA(v4, *((long long *)&v35), &v37, 260);
                        }
                        CloseHandle(v4);
                        v49 = strupr(&v37);
                        v1 = v49;
                        v50 = strcmp(v1, &v38);
                        v1 = v50;
                        *((int *)&v6) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-5304, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>);
                        if (5369237744 + (__ROR__(((__ROR__(-((*((int *)((-1 + ((64 & ~(v6)) >> 6) & &g_14001f094 | ~(-1 + ((64 & ~(v6)) >> 6)) & &g_14001efbc) - 4)) ^ (unsigned int)(-1 + ((64 & ~(v6)) >> 6) & &g_14001f094 | ~(-1 + ((64 & ~(v6)) >> 6)) & &g_14001efbc)) + 1), 2) ^ 2117229019) + 1 ^ 570637816) + 2070085776, 2) << 24 | __ROR__(((__ROR__(-((*((int *)((-1 + ((64 & ~(v6)) >> 6) & &g_14001f094 | ~(-1 + ((64 & ~(v6)) >> 6)) & &g_14001efbc) - 4)) ^ (unsigned int)(-1 + ((64 & ~(v6)) >> 6) & &g_14001f094 | ~(-1 + ((64 & ~(v6)) >> 6)) & &g_14001efbc)) + 1), 2) ^ 2117229019) + 1 ^ 570637816) + 2070085776, 2) << 8 & 0xff0000 | __ROR__(((__ROR__(-((*((int *)((-1 + ((64 & ~(v6)) >> 6) & &g_14001f094 | ~(-1 + ((64 & ~(v6)) >> 6)) & &g_14001efbc) - 4)) ^ (unsigned int)(-1 + ((64 & ~(v6)) >> 6) & &g_14001f094 | ~(-1 + ((64 & ~(v6)) >> 6)) & &g_14001efbc)) + 1), 2) ^ 2117229019) + 1 ^ 570637816) + 2070085776, 2) >> 8 & 0xff00 | __ROR__(((__ROR__(-((*((int *)((-1 + ((64 & ~(v6)) >> 6) & &g_14001f094 | ~(-1 + ((64 & ~(v6)) >> 6)) & &g_14001efbc) - 4)) ^ (unsigned int)(-1 + ((64 & ~(v6)) >> 6) & &g_14001f094 | ~(-1 + ((64 & ~(v6)) >> 6)) & &g_14001efbc)) + 1), 2) ^ 2117229019) + 1 ^ 570637816) + 2070085776, 2) >> 24 & 255) == 5368942120)
                        {
                            v7 = v28;
                            v8 = 0;
                            v13 = *((long long *)&v7);
                            v25 = v13;
                            v26 = (int)v25 + 1;
                            v28 = v26;
                        }
                        else
                        {
                            v11 = &v38;
                            v9 = v28;
                            v10 = 0;
                            v22 = v11;
                            v20 = ~((int)v11);
                            tmp_1165 = *((int *)((char *)&(&v11)[46] + 2));
                            v22 = v20 + *((int *)((char *)&(&v11)[46] + 2));
                            *((int *)&v19) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-4802, size=4, endness=Iend_LE)), t1165, 0x0<64>);
                            tmp_1184 = v19;
                            v20 = v22;
                            v22 = ~(v20) & ~(v22);
                            *((int *)&v19) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-4802, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-4798, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                            tmp_1226 = v19;
                            v11 = v22;
                            v20 = tmp_1184;
                            v18 = tmp_1184;
                            v20 = ~(v18) & ~(v20);
                            v20 = 2069 & ~(v20);
                            v18 = tmp_1226;
                            v17 = tmp_1226;
                            v18 = ~(v17) | ~(v18);
                            v18 = -2070 & ~(v18);
                            v20 = v18 + v20;
                            tmp_1395 = v20;
                            v23 = *((long long *)&v9) * 4;
                            v25 = &(&v27)[v23];
                            v25 = 96 + v25;
                            v26 = *(v25);
                            v7 = v26;
                            v8 = 0;
                            v16 = *((long long *)&v7);
                            v15 = tmp_1395;
                            v7 = v15;
                            tmp_1841 = v16;
                            v21 = tmp_1841;
                            v51 = OpenProcess(1, v11, v21);
                            v0 = v51;
                            v29 = v0;
                            if (5369771436 + ~(-(~(*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5312, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5312, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_14001bcb8 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5312, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5312, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001bbe0) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5312, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5312, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_14001bcb8 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5312, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5312, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001bbe0) ^ 1973819346))) != 5369395947)
                            {
                                FreeLibrary(v30);
                                v46 = -1;
                            }
                            else
                            {
                                (unsigned int)v52 = TerminateProcess(v0, 0);
                                v12 = v52;
                                *((int *)&v0) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-5160, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>);
                                v5 = -1 + ((64 & v0) >> 6) & &g_14001d05a | ~(-1 + ((64 & v0) >> 6)) & &g_14001d132;
                                if (5369787296 + (((0x87000000 | (*(v5) ^ (int)v5) << 8 & 0xff0000 | (*(v5) ^ (int)v5) >> 8 & 0xff00 | (*(v5) ^ (int)v5) >> 24 & 255) ^ 2022407842) + 1 >> 2 | 0xc0000000) - 1 == 5369682661)
                                {
                                    CloseHandle(v29);
                                    FreeLibrary(v30);
                                    v46 = -1;
                                }
                                else
                                {
                                    CloseHandle(v29);
                                    FreeLibrary(v30);
                                    v46 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v46;
}
