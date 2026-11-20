extern unsigned long long g_14996[4];
extern char g_16c00;
extern char g_2d51d;
extern char g_86558;
extern char g_bd7c7;
extern char g_bd89c;

int VM_1(unsigned long a0)
{
    int tmp_5542;  // tmp #5542
    int <0x4e6f6e6531333136363430[is_16]|Stack bp-56, 1 B>;  // [bp-0x38]
    int tmp_3222;  // tmp #3222
    int tmp_3324;  // tmp #3324
    int tmp_6247;  // tmp #6247
    int tmp_6266;  // tmp #6266
    unsigned int v0;  // [bp-0x1f0], Other Possible Types: unsigned long long
    int tmp_6355;  // tmp #6355
    int tmp_6380;  // tmp #6380
    int tmp_6395;  // tmp #6395
    int tmp_6431;  // tmp #6431
    int tmp_6455;  // tmp #6455
    int tmp_6471;  // tmp #6471
    int tmp_6503;  // tmp #6503
    int tmp_6521;  // tmp #6521
    int tmp_6538;  // tmp #6538
    int tmp_6570;  // tmp #6570
    int tmp_6587;  // tmp #6587
    int tmp_6604;  // tmp #6604
    int tmp_6639;  // tmp #6639
    int tmp_6658;  // tmp #6658
    int tmp_6665;  // tmp #6665
    int tmp_6674;  // tmp #6674
    int tmp_6719;  // tmp #6719
    int tmp_6743;  // tmp #6743
    int tmp_1226;  // tmp #1226
    int tmp_1229;  // tmp #1229
    int tmp_1245;  // tmp #1245
    int tmp_1345;  // tmp #1345
    int tmp_292;  // tmp #292
    int tmp_1457;  // tmp #1457
    int tmp_1499;  // tmp #1499
    int tmp_1538;  // tmp #1538
    int tmp_1639;  // tmp #1639
    int tmp_1707;  // tmp #1707
    int tmp_1730;  // tmp #1730
    int tmp_215;  // tmp #215
    int tmp_1940;  // tmp #1940
    int tmp_1949;  // tmp #1949
    int tmp_10;  // tmp #10
    int tmp_1952;  // tmp #1952
    int tmp_2136;  // tmp #2136
    unsigned long long v1;  // [bp-0x1e8]
    unsigned long v2;  // [bp-0x1e0]
    unsigned long v3;  // [bp-0x1d8]
    unsigned long v4;  // [bp-0x1d0], Other Possible Types: unsigned long long
    unsigned long v5;  // [bp-0x160]
    unsigned long long v6;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x140]
    unsigned long v8;  // [bp-0x80]
    unsigned long v9;  // [bp-0x38], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x34], Other Possible Types: unsigned long long
    unsigned int v11;  // [bp-0x30], Other Possible Types: unsigned long, unsigned long long
    char v12;  // [bp-0x28]
    unsigned long v14;  // r15
    unsigned long long v15;  // rbx
    unsigned long long v16;  // rax
    unsigned long long v17;  // rbx
    unsigned long long v18;  // rax
    unsigned long long v19;  // rax
    unsigned long long v20;  // rax
    unsigned long long v21;  // rax
    unsigned long long v22;  // rax
    unsigned long long v23;  // rax
    unsigned long long *v24;  // rax
    unsigned long long v25;  // rax

    v1 = 0xf1000;
    [D] t4294967295 = DIRTY 1 TODO(effects) ::: amd64g_dirtyhelper_CPUID_avx2(GSPTR)
    [D] MBusEvent-Imbe_Fence
    *((int *)&v5) = (1 ? __ROL__(*((long long *)-1028368763), 53) : *((long long *)-1028368763));
    v6 = v5 - -1868604399;
    *((int *)&v4) = (1 ? __ROR__(v6, 18) : v6);
    v7 = v4 - 1674363021;
    tmp_5542 = v7;
    *((int *)&v4) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-320, size=8, endness=Iend_LE), 0xf7d526f863cca4ba<64>, 0x0<64>);
    *((int *)&v2) = [D] amd64g_calculate_rflags_all(0x14<64>, (BitwiseNeg (t5542 - 0x82ad9079c335b46<64>)), 0x0<64>, 0x0<64>);
    v6 = 2069 & v4 | -2070 & v2;
    v3 = *((long long *)((char *)&<0x4e6f6e6531333136363430[is_16]|Stack bp-56, 1 B> + ((64 & v6) >> 3)));
    v11 = *((long long *)((char *)&<0x4e6f6e6531333136363430[is_16]|Stack bp-56, 1 B> + ((64 & v6) >> 3)));
    v11 = v3;
    v10 = v3;
    tmp_3222 = ~(*((long long *)&v10));
    v10 = ~(*((long long *)&v10));
    v11 = *((int *)((char *)&v10 + 4)) & (int)tmp_3222;
    v10 = 1677168177;
    v10 = ~(*((long long *)&v10));
    v11 = *((int *)((char *)&v10 + 4)) & 2617799118;
    v10 = 2617799118;
    v9 = v3;
    v10 = 1677168177 & (int)~(*((long long *)&v9));
    tmp_3324 = ~(*((long long *)&v10));
    v10 = ~(*((long long *)&v10));
    v11 = *((int *)((char *)&v10 + 4)) & (int)tmp_3324;
    v4 = v11;
    v8 = v14;
    tmp_6247 = v4;
    v15 = v4;
    v16 = 33;
    *((char *)&v16) = -(__ROL__(*((char *)(v4 - 2)) ^ (char)v15 - 33, 6) - 72);
    tmp_6266 = (char)v15 - 33 ^ -(__ROL__(*((char *)(v4 - 2)) ^ (char)v15 - 33, 6) - 72);
    *((long long *)(v16 + (char *)&v1)) = 0;
    *((char *)&v15) = tmp_6266 - __ROL__(*((char *)(tmp_6247 - 3)) - tmp_6266 - 163 ^ 9, 5);
    v0 = v15;
    v0 = (unsigned int)v15 ^ 3266598509;
    v17 = v0;
    v18 = __ROL__(*((char *)(tmp_6247 - 9)) - ((char)v17 - __ROL__(*((char *)(tmp_6247 - 8)) - (char)v17 - 163 ^ 9, 5)) - 163 ^ 9, 5);
    *((char *)&v18) = -(__ROL__(*((char *)(tmp_6247 - 10)) ^ (char)v17 - __ROL__(*((char *)(tmp_6247 - 8)) - (char)v17 - 163 ^ 9, 5) - __ROL__(*((char *)(tmp_6247 - 9)) - ((char)v17 - __ROL__(*((char *)(tmp_6247 - 8)) - (char)v17 - 163 ^ 9, 5)) - 163 ^ 9, 5), 6) - 72);
    tmp_6355 = (char)v17 - __ROL__(*((char *)(tmp_6247 - 8)) - (char)v17 - 163 ^ 9, 5) - __ROL__(*((char *)(tmp_6247 - 9)) - ((char)v17 - __ROL__(*((char *)(tmp_6247 - 8)) - (char)v17 - 163 ^ 9, 5)) - 163 ^ 9, 5) ^ -(__ROL__(*((char *)(tmp_6247 - 10)) ^ (char)v17 - __ROL__(*((char *)(tmp_6247 - 8)) - (char)v17 - 163 ^ 9, 5) - __ROL__(*((char *)(tmp_6247 - 9)) - ((char)v17 - __ROL__(*((char *)(tmp_6247 - 8)) - (char)v17 - 163 ^ 9, 5)) - 163 ^ 9, 5), 6) - 72);
    *((long long *)(v18 + (char *)&v1)) = 128;
    tmp_6380 = 32 | (*((char *)(tmp_6247 - 11)) - tmp_6355 - 163 ^ 9) >> 3;
    tmp_6395 = tmp_6355 - (32 | (*((char *)(tmp_6247 - 11)) - tmp_6355 - 163 ^ 9) >> 3) ^ -(__ROL__(*((char *)(tmp_6247 - 12)) ^ tmp_6355 - (32 | (*((char *)(tmp_6247 - 11)) - tmp_6355 - 163 ^ 9) >> 3), 6) - 72);
    *((long long *)(tmp_6380 + (char *)&v1)) = -1028368787;
    v19 = 32 | (*((char *)(tmp_6247 - 13)) - tmp_6395 - 163 ^ 9) >> 3;
    *((char *)&v19) = -(__ROL__(*((char *)(tmp_6247 - 14)) ^ tmp_6395 - (32 | (*((char *)(tmp_6247 - 13)) - tmp_6395 - 163 ^ 9) >> 3), 6) - 72);
    tmp_6431 = tmp_6395 - (32 | (*((char *)(tmp_6247 - 13)) - tmp_6395 - 163 ^ 9) >> 3) ^ -(__ROL__(*((char *)(tmp_6247 - 14)) ^ tmp_6395 - (32 | (*((char *)(tmp_6247 - 13)) - tmp_6395 - 163 ^ 9) >> 3), 6) - 72);
    *((long long *)(v19 + (char *)&v1)) = 0xf2800;
    tmp_6455 = 32 | (*((char *)(tmp_6247 - 15)) - tmp_6431 - 163 ^ 9) >> 3;
    tmp_6471 = tmp_6431 - (32 | (*((char *)(tmp_6247 - 15)) - tmp_6431 - 163 ^ 9) >> 3) ^ -(__ROL__(*((char *)(tmp_6247 - 16)) ^ tmp_6431 - (32 | (*((char *)(tmp_6247 - 15)) - tmp_6431 - 163 ^ 9) >> 3), 6) - 72);
    *((long long *)(tmp_6455 + (char *)&v1)) = 0;
    v20 = __ROL__(*((char *)(tmp_6247 - 17)) - tmp_6471 - 163 ^ 9, 5);
    *((char *)&v20) = -(__ROL__(*((char *)(tmp_6247 - 18)) ^ tmp_6471 - __ROL__(*((char *)(tmp_6247 - 17)) - tmp_6471 - 163 ^ 9, 5), 6) - 72);
    tmp_6503 = tmp_6471 - __ROL__(*((char *)(tmp_6247 - 17)) - tmp_6471 - 163 ^ 9, 5) ^ -(__ROL__(*((char *)(tmp_6247 - 18)) ^ tmp_6471 - __ROL__(*((char *)(tmp_6247 - 17)) - tmp_6471 - 163 ^ 9, 5), 6) - 72);
    *((long long *)(v20 + (char *)&v1)) = 588521328033880901;
    tmp_6521 = 32 | (*((char *)(tmp_6247 - 19)) - tmp_6503 - 163 ^ 9) >> 3;
    tmp_6538 = tmp_6503 - (32 | (*((char *)(tmp_6247 - 19)) - tmp_6503 - 163 ^ 9) >> 3) ^ -(__ROL__(*((char *)(tmp_6247 - 20)) ^ tmp_6503 - (32 | (*((char *)(tmp_6247 - 19)) - tmp_6503 - 163 ^ 9) >> 3), 6) - 72);
    *((long long *)(tmp_6521 + (char *)&v1)) = 0xf2800;
    v21 = __ROL__(*((char *)(tmp_6247 - 21)) - tmp_6538 - 163 ^ 9, 5);
    *((char *)&v21) = -(__ROL__(*((char *)(tmp_6247 - 22)) ^ tmp_6538 - __ROL__(*((char *)(tmp_6247 - 21)) - tmp_6538 - 163 ^ 9, 5), 6) - 72);
    tmp_6570 = tmp_6538 - __ROL__(*((char *)(tmp_6247 - 21)) - tmp_6538 - 163 ^ 9, 5) ^ -(__ROL__(*((char *)(tmp_6247 - 22)) ^ tmp_6538 - __ROL__(*((char *)(tmp_6247 - 21)) - tmp_6538 - 163 ^ 9, 5), 6) - 72);
    *((long long *)(v21 + (char *)&v1)) = 0;
    tmp_6587 = __ROL__(*((char *)(tmp_6247 - 23)) - tmp_6570 - 163 ^ 9, 5);
    tmp_6604 = tmp_6570 - __ROL__(*((char *)(tmp_6247 - 23)) - tmp_6570 - 163 ^ 9, 5) ^ -(__ROL__(*((char *)(tmp_6247 - 24)) ^ tmp_6570 - __ROL__(*((char *)(tmp_6247 - 23)) - tmp_6570 - 163 ^ 9, 5), 6) - 72);
    *((long long *)(tmp_6587 + (char *)&v1)) = 0xf1000;
    v22 = 32 | (*((char *)(tmp_6247 - 25)) - tmp_6604 - 163 ^ 9) >> 3;
    *((char *)&v22) = -(__ROL__(*((char *)(tmp_6247 - 26)) ^ tmp_6604 - (32 | (*((char *)(tmp_6247 - 25)) - tmp_6604 - 163 ^ 9) >> 3), 6) - 72);
    tmp_6639 = tmp_6604 - (32 | (*((char *)(tmp_6247 - 25)) - tmp_6604 - 163 ^ 9) >> 3) ^ -(__ROL__(*((char *)(tmp_6247 - 26)) ^ tmp_6604 - (32 | (*((char *)(tmp_6247 - 25)) - tmp_6604 - 163 ^ 9) >> 3), 6) - 72);
    *((long long *)(v22 + (char *)&v1)) = 0xf2000;
    tmp_6658 = __ROL__(*((char *)(tmp_6247 - 27)) - tmp_6639 - 163 ^ 9, 5);
    tmp_6665 = (*((char *)(tmp_6247 - 28)) ^ tmp_6639 - __ROL__(*((char *)(tmp_6247 - 27)) - tmp_6639 - 163 ^ 9, 5)) >> 2;
    tmp_6674 = tmp_6639 - __ROL__(*((char *)(tmp_6247 - 27)) - tmp_6639 - 163 ^ 9, 5) ^ -(tmp_6665 - 72);
    *((long long *)(tmp_6658 + (char *)&v1)) = 0xf2000;
    v23 = 10;
    *((char *)&v23) = __ROR__((*((char *)(tmp_6247 - 32)) ^ tmp_6674 - __ROL__(*((char *)(tmp_6247 - 29)) - tmp_6674 - 163 ^ 9, 5) - 25 ^ 45) + 1, 2);
    tmp_6719 = tmp_6674 - __ROL__(*((char *)(tmp_6247 - 29)) - tmp_6674 - 163 ^ 9, 5) - 25 ^ __ROR__((*((char *)(tmp_6247 - 32)) ^ tmp_6674 - __ROL__(*((char *)(tmp_6247 - 29)) - tmp_6674 - 163 ^ 9, 5) - 25 ^ 45) + 1, 2);
    *((int *)(v23 + (char *)&v1)) = v8;
    tmp_6743 = __ROL__(*((char *)(tmp_6247 - 33)) - tmp_6719 - 163 ^ 9, 5);
    if (g_14996[tmp_6743] != 2104690463)
    {
        v9 = ~(&v12);
        v11 = 656 + v9;
        v9 = v11;
        v11 = ~(v9) & ~(v11);
        v24 = v11 - 128;
        *((char *)&v24) = (char)v24 & 0xf0;
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x8<64>, rax<8>, 0xc0<64>, 0x0<64>);
        v24[26] = &g_bd89c;
        v24[27] = v24 + 24;
        if (!192)
            goto LABEL_0x28b01;
        *((char *)&v24[24]) = v1;
        tmp_1226 = v24[27];
        tmp_1229 = v24 + 24;
        *((unsigned long *)(v11 - 8)) = v11;
        *((unsigned long *)(v11 - 16)) = v11 - 8;
        *((long long *)(v11 - 24)) = 8;
        tmp_1245 = *((long long *)(v11 - 16));
        *((long long *)(v11 - 16)) = *((long long *)(v11 - 16)) + 8;
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x4<64>, t1245, 0x8<64>, 0x0<64>);
        *((int *)(v11 - 24)) = [D] amd64g_calculate_rflags_all(0x4<64>, t1245, 0x8<64>, 0x0<64>);
        v24[25] = 601748131;
        *((int *)&v24[25]) = -189074787;
        *((long long *)(v11 - 32)) = -681115586;
        *((long long *)(v11 - 40)) = 681208770;
        *((long long **)(v11 - 32)) = &g_16c00;
        v24[25] = 21;
        *((long long *)(v11 - 40)) = 21;
        *((long long *)(160 + tmp_1226)) = 21;
        *((long long *)(v11 - 40)) = 0;
        *((long long **)(v11 - 32)) = &g_16c00;
        v24[25] = 4;
        *((long long *)(v11 - 40)) = 4;
        *((long long *)(16 + tmp_1226)) = 4;
        *((long long *)(v11 - 32)) = 47936899621426;
        *((long long *)(80 + tmp_1226)) = 47936899621426;
        *((long long *)(16 + tmp_1226)) = *((long long *)(v11 - 24));
        tmp_1345 = ~(*((long long *)(v11 - 16))) & ~(*((long long *)(v11 - 8)));
        *((long long *)(v11 - 8)) = ~(*((long long *)(v11 - 16))) & ~(*((long long *)(v11 - 8)));
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1345, 0x0<64>, 0x0<64>);
        *((int *)(v11 - 16)) = [D] amd64g_calculate_rflags_all(0x14<64>, t1345, 0x0<64>, 0x0<64>);
        *((long long *)(88 + tmp_1226)) = *((long long *)(v11 - 16));
        *((long long *)(v11 - 16)) = 47936899621426;
        *((unsigned long *)(v11 - 24)) = v11 - 16;
        *((long long *)(v11 - 24)) = 47936899621426;
        *((long long *)(v11 - 16)) = -47936899621427;
        v24[25] = 128;
        *((long long *)(v11 - 24)) = 128;
        *((long long *)(56 + tmp_1226)) = 128;
        tmp_292 = 47936899621426 & ~(*((long long *)(v11 - 8)));
        *((long long *)(v11 - 8)) = 47936899621426 & ~(*((long long *)(v11 - 8)));
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x14<64>, t292, 0x0<64>, 0x0<64>);
        *((int *)(v11 - 16)) = [D] amd64g_calculate_rflags_all(0x14<64>, t292, 0x0<64>, 0x0<64>);
        *((long long *)(160 + tmp_1226)) = *((long long *)(v11 - 16));
        *((unsigned long *)(v11 - 16)) = v11 - 8;
        *((long long *)(v11 - 24)) = 8;
        tmp_1457 = *((long long *)(v11 - 16));
        *((long long *)(v11 - 16)) = *((long long *)(v11 - 16)) + 8;
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x4<64>, t1457, 0x8<64>, 0x0<64>);
        *((int *)(v11 - 24)) = [D] amd64g_calculate_rflags_all(0x4<64>, t1457, 0x8<64>, 0x0<64>);
        *((long long *)(16 + tmp_1226)) = *((long long *)(v11 - 24));
        *((long long *)(v11 - 24)) = 47936899621426;
        tmp_1499 = -47936899621427 & ~(*((long long *)(v11 - 16)));
        *((long long *)(v11 - 16)) = -47936899621427 & ~(*((long long *)(v11 - 16)));
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1499, 0x0<64>, 0x0<64>);
        *((int *)(v11 - 24)) = [D] amd64g_calculate_rflags_all(0x14<64>, t1499, 0x0<64>, 0x0<64>);
        *((long long *)(160 + tmp_1226)) = *((long long *)(v11 - 24));
        tmp_1538 = ~(*((long long *)(v11 - 16))) & ~(*((long long *)(v11 - 8)));
        *((long long *)(v11 - 8)) = ~(*((long long *)(v11 - 16))) & ~(*((long long *)(v11 - 8)));
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1538, 0x0<64>, 0x0<64>);
        *((int *)(v11 - 16)) = [D] amd64g_calculate_rflags_all(0x14<64>, t1538, 0x0<64>, 0x0<64>);
        *((long long *)(56 + tmp_1226)) = *((long long *)(v11 - 16));
        *((long long *)(160 + tmp_1226)) = *((long long *)(v11 - 8));
        *((long long *)(v11 - 8)) = *((long long *)(160 + tmp_1226));
        v24[25] = 3693124076;
        *((int *)&v24[25]) = 2850587273;
        *((long long *)(v11 - 16)) = 1976048485;
        *((long long *)(v11 - 24)) = 0;
        *((unsigned long *)(v11 - 32)) = v11 - 24;
        *((int *)(v11 - 28)) = 0;
        *((long long *)(v11 - 36)) = -1976047845;
        *((unsigned long *)(v11 - 44)) = v11 - 36;
        *((long long *)(v11 - 52)) = 12;
        tmp_1639 = *((long long *)(v11 - 44));
        *((long long *)(v11 - 44)) = *((long long *)(v11 - 44)) + 12;
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x4<64>, t1639, 0xc<64>, 0x0<64>);
        *((int *)(v11 - 52)) = [D] amd64g_calculate_rflags_all(0x4<64>, t1639, 0xc<64>, 0x0<64>);
        *((long long *)(16 + tmp_1226)) = *((long long *)(v11 - 52));
        *((long long *)*((long long *)(v11 - 44))) = -1976047845;
        *((short *)(88 + tmp_1226)) = 0;
        *((short *)(80 + tmp_1226)) = 0;
        *((long long *)(v11 - 16)) = 640;
        v24[25] = 17;
        *((long long *)(v11 - 24)) = 17;
        *((long long *)(88 + tmp_1226)) = 17;
        *((unsigned long *)(v11 - 24)) = v11 - 16;
        *((long long *)(v11 - 32)) = 16;
        tmp_1707 = *((long long *)(v11 - 24));
        *((long long *)(v11 - 24)) = *((long long *)(v11 - 24)) + 16;
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x4<64>, t1707, 0x10<64>, 0x0<64>);
        *((int *)(v11 - 32)) = [D] amd64g_calculate_rflags_all(0x4<64>, t1707, 0x10<64>, 0x0<64>);
        *((long long *)(16 + tmp_1226)) = *((long long *)(v11 - 32));
        tmp_1730 = *((long long *)(v11 - 24));
        *((long long *)(v11 - 16)) = 640 + *((long long *)(v11 - 24));
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x280<64>, t1730, 0x0<64>);
        *((int *)(v11 - 24)) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x280<64>, t1730, 0x0<64>);
        *((long long *)(8 + tmp_1226)) = *((long long *)(v11 - 24));
        *((long long *)*((long long *)(v11 - 16))) = *((long long *)(v11 - 8));
        *((long long *)(v11 - 8)) = 64;
        *((long long *)(v11 - 16)) = 0xf0000;
        *((long long *)(v11 - 8)) = 983104;
        v24[25] = 0;
        *((long long *)(v11 - 16)) = 0;
        *((long long *)(16 + tmp_1226)) = 0;
        *((long long *)(v11 - 8)) = 0xf2800;
        *((long long *)(16 + tmp_1226)) = 0xf2800;
        *((long long *)(v11 - 8)) = -550233;
        *((long long *)(v11 - 16)) = -310181374;
        *((long long **)(v11 - 8)) = &g_86558;
        v24[25] = 0;
        *((long long *)(v11 - 16)) = 0;
        *((long long *)(88 + tmp_1226)) = 0;
        *((long long *)(v11 - 16)) = 0;
        *((long long **)(v11 - 8)) = &g_86558;
        v24[25] = 0;
        *((long long *)(v11 - 16)) = 0;
        *((long long *)(168 + tmp_1226)) = 0;
        *((long long *)(v11 - 16)) = -350942425;
        *((long long *)(v11 - 24)) = *((long long *)(56 + tmp_1226));
        *((short *)(v11 - 26)) = 123;
        *((long long *)(v11 - 34)) = 351019701;
        *((unsigned long *)(v11 - 42)) = v11 - 34;
        *((long long *)(v11 - 50)) = 10;
        tmp_215 = *((long long *)(v11 - 42));
        *((long long *)(v11 - 42)) = *((long long *)(v11 - 42)) + 10;
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(0x4<64>, t215, 0xa<64>, 0x0<64>);
        *((int *)(v11 - 50)) = [D] amd64g_calculate_rflags_all(0x4<64>, t215, 0xa<64>, 0x0<64>);
        *((long long *)(80 + tmp_1226)) = *((long long *)(v11 - 50));
        *((long long *)*((long long *)(v11 - 42))) = 351019701;
        tmp_1940 = v11 - 28;
        *((short *)(v11 - 28)) = 155;
        tmp_1949 = 155 >> (*((char *)(v11 - 26)) & 31);
        tmp_10 = 155 >> ((*((char *)(v11 - 26)) & 31) - 1 & 31);
        tmp_1952 = (*((char *)(v11 - 26)) & 31);
        *((short *)(v11 - 26)) = 155 >> (*((char *)(v11 - 26)) & 31);
        *((int *)&v24[25]) = [D] amd64g_calculate_rflags_all(((t1952) ? (0x22<64>) : (0x8<64>)), ((t1952) ? (t1949) : (t1940)), ((t1952) ? (t10) : (0x6<64>)), 0x0<64>);
        *((int *)(v11 - 34)) = [D] amd64g_calculate_rflags_all(((t1952) ? (0x22<64>) : (0x8<64>)), ((t1952) ? (t1949) : (t1940)), ((t1952) ? (t10) : (0x6<64>)), 0x0<64>);
        *((long long *)(88 + tmp_1226)) = *((long long *)(v11 - 34));
        *((int *)(v11 - 30)) = 0;
        *((int *)(88 + tmp_1226)) = 0;
        *((short *)(80 + tmp_1226)) = *((short *)(v11 - 26));
        *((void* *)(v11 - 16)) = pdata_stub_12ddc;
        v24[25] = 1;
        *((long long *)(v11 - 24)) = 1;
        *((long long *)(88 + tmp_1226)) = 1;
        *((long long *)(v11 - 24)) = 0;
        *((long long *)(v11 - 32)) = 0xf2800;
        *((long long *)(8 + tmp_1226)) = 0xf2800;
        *((void* *)(v11 - 16)) = pdata_stub_12ddc;
        v24[25] = 0;
        *((long long *)(v11 - 24)) = 0;
        *((long long *)(80 + tmp_1226)) = 0;
        *((long long *)(v11 - 24)) = *((long long *)(120 + tmp_1226));
        *((long long *)(v11 - 32)) = 0xf2800;
        *((long long *)(v11 - 40)) = *((long long *)(112 + tmp_1226));
        *((long long *)(v11 - 48)) = 0xf2800;
        *((long long *)(v11 - 56)) = *((long long *)(56 + tmp_1226));
        *((long long *)(v11 - 64)) = 0xf2000;
        *((long long *)(v11 - 72)) = 0;
        *((long long *)(v11 - 80)) = 0xf2800;
        *((long long *)(v11 - 88)) = 0xf0000;
        *((long long *)(v11 - 96)) = 0xf1000;
        v25 = v11 - 224;
        *((char *)&v25) = (char)v25 & 0xf0;
        *((int *)(v25 - 200)) = [D] amd64g_calculate_rflags_all(0x8<64>, rax<8>, 0xc0<64>, 0x0<64>);
        *((long long **)(v25 - 208)) = &g_bd7c7;
        *((unsigned long long *)(v25 - 216)) = v25 - 192;
        if (!192)
            goto LABEL_0x28b01;
        *((char *)(v25 - 192)) = *((char *)tmp_1229);
        tmp_2136 = *((long long *)(v25 - 216));
        *((long long *)(v11 - 104)) = 0;
        *((long long *)(v11 - 112)) = 0xf2000;
        *((long long *)(v11 - 120)) = 1;
        *((long long *)(v11 - 128)) = *((long long *)(184 + tmp_2136));
        *((long long *)(v11 - 136)) = 0xf2800;
        *((long long *)(v11 - 144)) = *((long long *)(160 + tmp_2136));
        *((long long *)(v11 - 152)) = *((long long *)(32 + tmp_2136));
        *((long long *)(v11 - 160)) = *((long long *)tmp_2136);
        *((long long *)(v11 - 168)) = 0;
        pdata_stub_12ddc(0xf2800);
        return __ROL__(*((char *)4) - 1, 4) - 205;
    }
    bad_vm_ret_target_552381e3(); /* do not return */
}
