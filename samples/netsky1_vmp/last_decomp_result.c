extern char g_14000e320;
extern char g_14000e330;
extern char g_14000e348;
extern char g_14000e368;
extern char g_1400191da;
extern char g_1400192b2;
extern char g_1400198c2;
extern char g_14001b294;
extern char g_14001bdd7;
extern char g_14001beaf;
extern char g_14001c157;
extern char g_14001c22f;
extern char g_14001cae2;
extern char g_14001cbba;
extern char g_140050d58;
extern char g_14008bf67;
extern char g_140091b59;
extern char g_1400ab3de;
extern char g_1400b4323;
extern char g_1400d5150;
extern char g_1400ef2d4;
extern char g_1400fad41;
extern char g_140105a39;
extern char g_14010df2d;

int VM_1()
{
    int tmp_775;  // tmp #775
    int tmp_610;  // tmp #610
    int tmp_802;  // tmp #802
    int tmp_1134;  // tmp #1134
    int tmp_383;  // tmp #383
    unsigned int *v0;  // [bp-0x14b0]
    unsigned int v1;  // [bp-0x1498]
    unsigned int v2;  // [bp-0x1494]
    unsigned long v3;  // [bp-0x1490]
    unsigned int v4;  // [bp-0x1488]
    unsigned long v5;  // [bp-0x1478], Other Possible Types: unsigned int *
    unsigned int *v6;  // [bp-0x1430]
    unsigned int v7;  // [bp-0x1420]
    unsigned int v8;  // [bp-0x141c]
    unsigned long v9;  // [bp-0x1418]
    char *v10;  // [bp-0x1410], Other Possible Types: unsigned long
    unsigned int *v11;  // [bp-0x1408], Other Possible Types: unsigned long
    unsigned long v12;  // [bp-0x1348]
    unsigned long v13;  // [bp-0x12c0]
    unsigned long v14;  // [bp-0x12b8], Other Possible Types: unsigned long long
    unsigned long v15;  // [bp-0x12b4]
    unsigned long v16;  // [bp-0x12b0], Other Possible Types: unsigned int, unsigned long long, unsigned int *
    unsigned int v17;  // [bp-0x12ac]
    char v18;  // [bp-0x12a8]
    unsigned int v19;  // [bp-0x1288]
    unsigned int *v20;  // [bp-0x1280]
    unsigned int *v21;  // [bp-0x1278]
    char v22;  // [bp-0x1270]
    unsigned int v23;  // [bp-0x126c]
    unsigned long v24;  // [bp-0x1268]
    unsigned long v25;  // [bp-0x1260]
    char v26;  // [bp-0x1250]
    char v27;  // [bp-0x1248]
    char v28;  // [bp-0x248]
    char v29;  // [bp-0x138]
    unsigned long long v31;  // rcx
    unsigned long long v32;  // rcx
    unsigned int *v33;  // rax
    unsigned long long v34;  // rax
    unsigned long long v35;  // rax
    unsigned long long v36;  // rax
    unsigned int v37;  // eax
    unsigned int *v38;  // rax
    unsigned long long v39;  // rax
    char *v40;  // rax
    unsigned long long v41;  // rax
    unsigned int *v42;  // rax
    unsigned long long v43;  // rax

    for (v31 = 11; v31; v31 -= 1);
    for (v32 = 247; v32; v32 -= 1);
    v33 = LoadLibraryA(&g_14000e320);
    v21 = v33;
    if (!v21)
    {
        v37 = -1;
    }
    else
    {
        v34 = MyGetProcAddress(v21, &g_14000e330);
        v24 = v34;
        v35 = MyGetProcAddress(v21, &g_14000e348);
        v25 = v35;
        if (!v24 || !v25)
        {
            FreeLibrary(v21);
            v37 = -1;
        }
        else
        {
            (unsigned int)v36 = K32EnumProcesses(&v27, 0x1000, &v22);
            if (!(unsigned int)v36)
            {
                FreeLibrary(v21);
                v37 = -1;
            }
            else
            {
                v23 = (0 CONCAT *((int *)&v22)) /m 4;
                v19 = 0;
                while (true)
                {
                    v17 = v23;
                    v16 = v19;
                    v16 = ~(v16);
                    tmp_775 = v17;
                    v17 = v16 + v17;
                    *((int *)&v15) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-4784, size=4, endness=Iend_LE)), t775, 0x0<64>);
                    tmp_610 = v15;
                    v16 = v17;
                    v17 = ~(v16) | ~(v17);
                    *((int *)&v15) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-4784, size=4, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-4780, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
                    tmp_802 = v15;
                    v16 = tmp_610;
                    v14 = tmp_610;
                    v16 = ~(v14) | ~(v16);
                    v16 = 2069 & ~(v16);
                    v14 = tmp_802;
                    v13 = tmp_802;
                    v14 = ~(v13) | ~(v14);
                    v14 = -2070 & ~(v14);
                    v16 = v14 + v16;
                    v16 = 1 & ~(v16);
                    v16 = -1 + v16;
                    tmp_1134 = v16;
                    v14 = tmp_1134;
                    v13 = tmp_1134;
                    v14 = ~(v13) & ~(v14);
                    v16 = ~(v14) | -5368829197;
                    v14 = v16;
                    v16 = ~(v14) | ~(v16);
                    v13 = tmp_1134;
                    v14 = ~(v13) | -5368829413;
                    v13 = v14;
                    v14 = ~(v13) | ~(v14);
                    v16 = v14 + v16;
                    tmp_383 = v16;
                    v12 = tmp_383;
                    if (5369780793 + (-0x1000000 | (((*((int *)(v12 - 4)) ^ (int)v12) + 1564745072 ^ 1062154174) - 1 << 1 | 1) << 8 & 0xff0000 | (((*((int *)(v12 - 4)) ^ (int)v12) + 1564745072 ^ 1062154174) - 1 << 1 | 1) >> 8 & 0xff00 | (((*((int *)(v12 - 4)) ^ (int)v12) + 1564745072 ^ 1062154174) - 1 << 1 | 1) >> 24 & 255) != 5369447203)
                    {
                        FreeLibrary(v21);
                        v37 = 0;
                    }
                    else
                    {
                        strcpy(&v28, &g_14000e368);
                        v7 = v19;
                        v8 = 0;
                        v38 = OpenProcess(1040, 0, *((int *)&(&v27)[4 * *((long long *)&v7)]));
                        v11 = v38;
                        v20 = v11;
                        v9 = -1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5128, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5128, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6);
                        if (5369410526 + ((-0x1000000 | -((*((int *)((v9 & &g_14001c22f) + (~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5128, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5128, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001c157) - 4)) ^ (unsigned int)((v9 & &g_14001c22f) + (~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5128, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5128, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001c157))) + 1) - 1 << 8 & 0xff0000 | -((*((int *)((v9 & &g_14001c22f) + (~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5128, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5128, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001c157) - 4)) ^ (unsigned int)((v9 & &g_14001c22f) + (~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5128, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5128, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001c157))) + 1) - 1 >> 8 & 0xff00 | -((*((int *)((v9 & &g_14001c22f) + (~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5128, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5128, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001c157) - 4)) ^ (unsigned int)((v9 & &g_14001c22f) + (~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5128, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-5128, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001c157))) + 1) - 1 >> 24 & 255) >> 3 | 0xe0000000) != 5369040216)
                        {
                            (unsigned int)v39 = K32EnumProcessModules(v20, &v26, 8, &v22);
                            v5 = v39;
                            *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-5240, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>);
                            v0 = -1 + ((64 & v10) >> 6) & &g_14001bdd7 | ~(-1 + ((64 & v10) >> 6)) & &g_14001beaf;
                            if (5369814829 + -(__ROL__(*(v0) ^ (int)v0, 1) - 1) - 919160423 == 5369581904)
                                K32GetModuleBaseNameA(v20, *((long long *)&v26), &v28, 260);
                        }
                        CloseHandle(v11);
                        v40 = strupr(&v28);
                        v10 = v40;
                        v41 = strcmp(v10, &v29);
                        v3 = v41;
                        v5 = -1 + ((64 & ~([D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-5264, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_14001b294 | ~(-1 + ((64 & ~([D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-5264, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1400198c2;
                        if (5369814829 + -(((*(v5) ^ (int)v5) << 1) - 1) - 919160423 != 5369736513)
                        {
                            v17 = v19 + 1;
                            v19 = v17;
                        }
                        else
                        {
                            v1 = v19;
                            v2 = 0;
                            v14 = *((long long *)&v1) * 4;
                            v16 = &(&v18)[v14];
                            v16 = 96 + v16;
                            v17 = *(v16);
                            v4 = v17;
                            v42 = OpenProcess(1, 0, v4);
                            v6 = v42;
                            v20 = v6;
                            if (5369688788 + __ROL__(((*((int *)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6) & &g_14001cae2 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001cbba)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6) & &g_14001cae2 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001cbba) ^ 1042688593) + 1932154737 << 24 | 0xff0000 | (*((int *)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6) & &g_14001cae2 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001cbba)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6) & &g_14001cae2 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001cbba) ^ 1042688593) + 1932154737 >> 8 & 0xff00 | (*((int *)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6) & &g_14001cae2 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001cbba)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6) & &g_14001cae2 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-5168, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x0<64>, 0x0<64>))) >> 6)) & &g_14001cbba) ^ 1042688593) + 1932154737 >> 24 & 255) - 1, 3) != 5369305945)
                            {
                                FreeLibrary(v21);
                                v37 = -1;
                            }
                            else
                            {
                                (unsigned int)v43 = TerminateProcess(v20, 0);
                                v3 = v43;
                                v11 = -1 + ((64 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-5264, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>)) >> 6) & &g_1400192b2 | ~(-1 + ((64 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-5264, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>)) >> 6)) & &g_1400191da;
                                if (5369780793 + (-0x1000000 | (((*((int *)(v11 - 4)) ^ (int)v11) + 1564745072 ^ 1062154174) - 1 << 1 | 1) << 8 & 0xff0000 | (((*((int *)(v11 - 4)) ^ (int)v11) + 1564745072 ^ 1062154174) - 1 << 1 | 1) >> 8 & 0xff00 | (((*((int *)(v11 - 4)) ^ (int)v11) + 1564745072 ^ 1062154174) - 1 << 1 | 1) >> 24 & 255) == 5369282407)
                                {
                                    CloseHandle(v20);
                                    FreeLibrary(v21);
                                    v37 = -1;
                                }
                                else
                                {
                                    CloseHandle(v20);
                                    FreeLibrary(v21);
                                    v37 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v37;
}
