extern char g_140074ad0;
extern char g_1400773dc;
extern char g_1400774c2;
extern char g_14007d628;
extern char g_14007d718;
extern char g_14007db8f;
extern char g_140082d30;
extern char g_140082e16;
extern char g_140083700;
extern char g_1400837e6;
extern char g_140095394;
extern char g_14009af05;
extern char g_1400a3da7;
extern char g_1400a5cff;
extern char g_1400b81a4;
extern char g_1400d282c;
extern char g_1400e5ddb;
extern char g_140103907;
extern char g_14012983c;
extern char g_140129a60;
extern char g_140182bb4;

int VM_1()
{
    int tmp_844;  // tmp #844
    int tmp_168;  // tmp #168
    int tmp_410;  // tmp #410
    int tmp_1589;  // tmp #1589
    int tmp_1898;  // tmp #1898
    int tmp_1236;  // tmp #1236
    int tmp_1256;  // tmp #1256
    int tmp_1297;  // tmp #1297
    int tmp_1501;  // tmp #1501
    int tmp_1913;  // tmp #1913
    int tmp_2177;  // tmp #2177
    int tmp_161;  // tmp #161
    int tmp_1062;  // tmp #1062
    int tmp_135;  // tmp #135
    int tmp_1276;  // tmp #1276
    int tmp_1784;  // tmp #1784
    int tmp_2042;  // tmp #2042
    int tmp_1223;  // tmp #1223
    int tmp_745;  // tmp #745
    int tmp_1438;  // tmp #1438
    unsigned int v0;  // [bp-0x4e8], Other Possible Types: unsigned long
    unsigned long v1;  // [bp-0x4e0]
    unsigned long long v2;  // [bp-0x4d8], Other Possible Types: unsigned int *
    unsigned long v3;  // [bp-0x4d0]
    unsigned long v4;  // [bp-0x4c8]
    unsigned long v5;  // [bp-0x4c0]
    unsigned long v6;  // [bp-0x4b0]
    unsigned long long v7;  // [bp-0x488]
    unsigned long v8;  // [bp-0x480]
    unsigned long v9;  // [bp-0x478], Other Possible Types: char *
    unsigned long v10;  // [bp-0x470], Other Possible Types: unsigned long long *
    unsigned long v11;  // [bp-0x468]
    unsigned long v12;  // [bp-0x460]
    unsigned long v13;  // [bp-0x458]
    unsigned int v14;  // [bp-0x450], Other Possible Types: unsigned long, unsigned long long
    unsigned int v15;  // [bp-0x44c]
    unsigned long v16;  // [bp-0x438]
    char *v17;  // [bp-0x430]
    unsigned long v18;  // [bp-0x428], Other Possible Types: char *
    char v19;  // [bp-0x370]
    unsigned long v20;  // [bp-0x368], Other Possible Types: unsigned int *
    unsigned long long v21;  // [bp-0x358]
    unsigned long long *v22;  // [bp-0x348]
    unsigned long v23;  // [bp-0x340], Other Possible Types: char *
    unsigned long long v24;  // [bp-0x338], Other Possible Types: unsigned long
    unsigned long v25;  // [bp-0x328]
    unsigned long v26;  // [bp-0x320]
    unsigned long v27;  // [bp-0x310]
    unsigned long long v28;  // [bp-0x308], Other Possible Types: unsigned long
    unsigned long v29;  // [bp-0x300]
    unsigned long v30;  // [bp-0x2f8]
    unsigned long v31;  // [bp-0x2e0], Other Possible Types: unsigned long long, unsigned int *
    unsigned int v32;  // [bp-0x2dc]
    unsigned long v33;  // [bp-0x2d8], Other Possible Types: unsigned long long, unsigned long long *, char *
    unsigned long v34;  // [bp-0x2d4]
    unsigned long long v35;  // [bp-0x2d2], Other Possible Types: unsigned long
    unsigned long v36;  // [bp-0x2d0], Other Possible Types: unsigned long long, char *, unsigned long long *
    unsigned short v37;  // [bp-0x2ce]
    unsigned short v38;  // [bp-0x2cc]
    char v39;  // [bp-0x284]
    char v40;  // [bp-0x280], Other Possible Types: unsigned long long *
    char v41;  // [bp-0x260]
    char *v42;  // [bp-0x250]
    char v43;  // [bp-0x228]
    char v44;  // [bp+0x0]
    unsigned long long *v45;  // [bp+0x8]
    char *v46;  // [bp+0x20]
    char *v47;  // r9
    unsigned long v48;  // rcx
    unsigned long long v49;  // rcx
    unsigned long long v50;  // rdi
    unsigned long v51;  // r13
    unsigned long v52;  // r15
    unsigned long v53;  // rbx
    unsigned long v54;  // rsi
    char *v55;  // rdx
    unsigned long long v56;  // rax
    char *v57;  // rax
    unsigned int v58;  // eax
    unsigned long v59;  // r14
    unsigned long long *v60;  // rax
    unsigned long long v61;  // rax
    unsigned long v62;  // id
    unsigned long v63;  // ac
    unsigned long long v64;  // rax
    unsigned long v65;  // r8
    unsigned long v66;  // r12
    unsigned short v67;  // r11w
    unsigned long long v68;  // rax
    unsigned long v69;  // r11
    unsigned long v70;  // r9
    unsigned long v71;  // r10
    unsigned long v72;  // r9
    unsigned long v73;  // r9

    v46 = v47;
    v45 = v48;
    v49 = 159;
    for (v50 = &v39; v49; v50 = &v40)
    {
        v49 -= 1;
    }
    v10 = v51;
    v4 = v52;
    v16 = v53;
    v14 = v54;
    v7 = v50;
    *(v45) = 0;
    v18 = v55;
    v56 = strlen(v18);
    v1 = v56;
    v8 = v10;
    v13 = v16;
    v9 = v1 + 1;
    v57 = malloc(v9);
    v17 = v57;
    v42 = v17;
    *((int *)&v10) = [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1072, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>);
    *((int *)&v12) = [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1072, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
    v16 = -1 + ((64 & ~(-2070 & v12 | 2069 & v10)) >> 6);
    v25 = v4;
    if (5369320340 + __ROR__((__ROL__(~(*((int *)((v16 & &g_140082e16 | ~(v16) & &g_140082d30) - 4)) ^ (unsigned int)(v16 & &g_140082e16 | ~(v16) & &g_140082d30)), 1) << 24 | __ROL__(~(*((int *)((v16 & &g_140082e16 | ~(v16) & &g_140082d30) - 4)) ^ (unsigned int)(v16 & &g_140082e16 | ~(v16) & &g_140082d30)), 1) << 8 & 0xff0000 | __ROL__(~(*((int *)((v16 & &g_140082e16 | ~(v16) & &g_140082d30) - 4)) ^ (unsigned int)(v16 & &g_140082e16 | ~(v16) & &g_140082d30)), 1) >> 8 & 0xff00 | __ROL__(~(*((int *)((v16 & &g_140082e16 | ~(v16) & &g_140082d30) - 4)) ^ (unsigned int)(v16 & &g_140082e16 | ~(v16) & &g_140082d30)), 1) >> 24 & 255) + 1, 1) != 5369463204)
    {
        v58 = 27;
    }
    else
    {
        *(v42) = 0;
        v30 = v8;
        v28 = v59;
        v60 = calloc(0x1, 0x12f0);
        v10 = v60;
        v40 = v10;
        *((int *)&v9) = [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1136, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
        if (5369571372 + __ROL__((*((int *)(-1 + ((64 & ~(-2070 & (v9 | [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1136, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>)) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1136, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_140083700 | ~(-1 + ((64 & ~(-2070 & (v9 | [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1136, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>)) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1136, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1400837e6)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & (v9 | [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1136, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>)) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1136, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_140083700 | ~(-1 + ((64 & ~(-2070 & (v9 | [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=stack_base-1136, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>)) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-1136, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1400837e6)) + 66195962 ^ 1958297981, 2) - 1 != 5369928288)
        {
            v36 = v55;
            v61 = strlen(v36);
            *((int *)&v9) = [D] amd64g_calculate_rflags_all(0x0<64>, cc_dep1<8>, 0x0<64>, 0x0<64>);
            v11 = v61;
            v40[601] = v11;
            v4 = v9;
            v40[602] = v17;
            v62 = (v4 >> 21 == 1 ? 1 : 0);
            v63 = (v4 >> 18 == 1 ? 1 : 0);
            (unsigned int)v64 = glob_parse(v40, v55, 1, &v41);
            v5 = v64;
            v11 = v28;
            v10 = v25;
            v2 = -1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-1216, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-1216, size=4, endness=Iend_LE))), 0x0<64>, 0x0<64>))) >> 6) & &g_1400773dc | ~(-1 + ((64 & ~(-2070 & [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, Load(addr=stack_base-1216, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base-1216, size=4, endness=Iend_LE))), 0x0<64>, 0x0<64>))) >> 6)) & &g_1400774c2;
            if (5369380263 + ((0x47000000 | -((*(v2) ^ (int)v2) - 1) + 1784827129 << 8 & 0xff0000 | -((*(v2) ^ (int)v2) - 1) + 1784827129 >> 8 & 0xff00 | -((*(v2) ^ (int)v2) - 1) + 1784827129 >> 24 & 255) >> 1 | 0x80000000) + 1544518797 == 5369343749)
            {
                v36 = v65;
                *(v36) = 0;
                *(v45) = v40;
                v58 = 0;
            }
            else
            {
                v33 = ~(v46);
                v36 = v33;
                *((int *)&v33) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-728, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
                tmp_844 = v33;
                v33 = v36;
                v36 = ~(v33) & ~(v36);
                *((int *)&v33) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-728, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-720, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                tmp_168 = v33;
                v36 = tmp_844;
                v33 = tmp_844;
                v36 = ~(v33) | ~(v36);
                v36 = 2069 & ~(v36);
                v33 = tmp_168;
                v31 = tmp_168;
                v33 = ~(v31) & ~(v33);
                v33 = -2070 & ~(v33);
                v36 = v33 + v36;
                tmp_410 = v36;
                v27 = tmp_410;
                v35 = ~(v27);
                v35 = 64 & ~(v35);
                v36 = v35 >> 6;
                v36 = -1 + v36;
                tmp_1589 = v36;
                v33 = tmp_1589;
                v31 = tmp_1589;
                v33 = ~(v31) | ~(v33);
                v36 = ~(v33) | -5369248179;
                v33 = v36;
                v36 = ~(v33) | ~(v36);
                v31 = tmp_1589;
                v33 = ~(v31) | -5369248409;
                v31 = v33;
                v33 = ~(v31) & ~(v33);
                v36 = v33 + v36;
                tmp_1898 = v36;
                v20 = tmp_1898;
                if (5369320340 + ((~(*((int *)(v20 - 4)) ^ (int)v20) << 1 << 8 & 0xff0000 | ~(*((int *)(v20 - 4)) ^ (int)v20) << 1 >> 8 & 0xff00 | ~(*((int *)(v20 - 4)) ^ (int)v20) << 1 >> 24 & 255) + 1 >> 1) != 5369927740)
                {
                    v33 = v40 + 604;
                    v33 = *(v33);
                    v33 = ~(v33);
                    tmp_1236 = v33;
                    v36 = v33;
                    *((int *)&v33) = [D] amd64g_calculate_rflags_all(0x4<64>, t1236, 0x0<64>, 0x0<64>);
                    tmp_1256 = v33;
                    v33 = v36;
                    v36 = ~(v33) | ~(v36);
                    *((int *)&v33) = [D] amd64g_calculate_rflags_all(0x14<64>, Or((BitwiseNeg Load(addr=stack_base-728, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-720, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                    tmp_1297 = v33;
                    v36 = tmp_1256;
                    v36 = -2070 | ~(v36);
                    v36 = ~(v36);
                    v33 = tmp_1297;
                    v31 = tmp_1297;
                    v33 = ~(v31) | ~(v33);
                    v33 = -2070 & ~(v33);
                    v36 = v33 + v36;
                    tmp_1501 = v36;
                    v23 = tmp_1501;
                    v35 = ~(v23);
                    v35 = 64 & ~(v35);
                    v36 = v35 >> 6;
                    v36 = -1 + v36;
                    tmp_1913 = v36;
                    v33 = tmp_1913;
                    v31 = tmp_1913;
                    v33 = ~(v31) | ~(v33);
                    v36 = ~(v33) | -5369228062;
                    v33 = v36;
                    v36 = ~(v33) | ~(v36);
                    v31 = tmp_1913;
                    v33 = ~(v31) | -5369227832;
                    v31 = v33;
                    v33 = ~(v31) | ~(v33);
                    v36 = v33 + v36;
                    tmp_2177 = v36;
                    v20 = tmp_2177;
                    if (5369388287 + ~(~(-(*(v20) ^ (int)v20) + 1726760868) - 1445608961) == 5370293172)
                    {
                        v33 = v40 + 605;
                        v33 = *(v33);
                        v33 = ~(v33);
                        tmp_161 = v33;
                        v36 = v33;
                        *((int *)&v33) = [D] amd64g_calculate_rflags_all(0x4<64>, t161, 0x0<64>, 0x0<64>);
                        tmp_1062 = v33;
                        v33 = v36;
                        v36 = ~(v33) & ~(v36);
                        *((int *)&v33) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-728, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-720, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                        tmp_135 = v33;
                        v36 = tmp_1062;
                        v33 = tmp_1062;
                        v36 = ~(v33) & ~(v36);
                        v36 = 2069 & ~(v36);
                        v33 = tmp_135;
                        v31 = tmp_135;
                        v33 = ~(v31) | ~(v33);
                        v33 = -2070 & ~(v33);
                        v36 = v33 + v36;
                        tmp_1276 = v36;
                        v24 = tmp_1276;
                        v35 = ~(v24);
                        v35 = 64 & ~(v35);
                        v36 = v35 >> 6;
                        v36 = -1 + v36;
                        tmp_1784 = v36;
                        v33 = tmp_1784;
                        v31 = tmp_1784;
                        v33 = ~(v31) & ~(v33);
                        v36 = ~(v33) | -5369221461;
                        v33 = v36;
                        v36 = ~(v33) | ~(v36);
                        v31 = tmp_1784;
                        v33 = ~(v31) | -5369221691;
                        v31 = v33;
                        v33 = ~(v31) & ~(v33);
                        v36 = v33 + v36;
                        tmp_2042 = v36;
                        v25 = v66;
                        v20 = tmp_2042;
                        if (5369772295 + (__ROL__(*((int *)(v20 - 4)) ^ (int)v20, 2) - 1 << 24 | __ROL__(*((int *)(v20 - 4)) ^ (int)v20, 2) - 1 << 8 & 0xff0000 | __ROL__(*((int *)(v20 - 4)) ^ (int)v20, 2) - 1 >> 8 & 0xff00 | __ROL__(*((int *)(v20 - 4)) ^ (int)v20, 2) - 1 >> 24 & 255) + 1 != 5369650651)
                        {
                            v28 = v14;
                            v26 = v13;
                            v23 = v7;
                            v22 = v10;
                        }
                        else
                        {
                            v20 = &g_14007db8f;
                            v31 = &v40[605];
                            v32 = *(v31);
                            *((int *)&v34) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-732, size=4, endness=Iend_LE)), 0xffffffff<64>, 0x0<64>);
                            tmp_1223 = *((long long *)((char *)&v33 + 4));
                            v33 = *((long long *)((char *)&v33 + 4));
                            v31 = tmp_1223;
                            v33 = ~(v31) | ~(*((long long *)((char *)&v33 + 4)));
                            v33 = -2 & ~(v33);
                            v36 = v33;
                            tmp_745 = v36;
                            v33 = v36;
                            v36 = ~(v33) | ~(v36);
                            v36 = 16 & ~(v36);
                            v33 = tmp_745;
                            v33 = -17 & ~(v33);
                            v36 = ~(v33) & ~(v36);
                            tmp_1438 = v36;
                            v36 = v55;
                            v9 = v36;
                            v37 = (char)v9;
                            v38 = (char)v37;
                            v37 = (char)v38;
                            v67 = (char)v37;
                            *((char *)&v67) = ~((char)v67) | ~((char)v38);
                            v21 = tmp_1438;
                            v24 = v21;
                            v62 = (v24 >> 21 == 1 ? 1 : 0);
                            v63 = (v24 >> 18 == 1 ? 1 : 0);
                            curl_msnprintf(&v43, 0x200);
                            v28 = *((long long *)&v19);
                            v26 = v13;
                            v25 = v20;
                            v23 = v7;
                            v22 = v40;
                        }
                        v14 = v5;
                        v15 = 0;
                        v29 = v23;
                        v24 = *((long long *)&v14);
                        v31 = 4 | v62 * 0x200000 & 0x200000 | v63 * 0x40000 & 0x40000;
                        v14 = v31;
                        v23 = v46;
                        v21 = v24;
                        (unsigned int)v68 = curl_mfprintf(v23, &g_140074ad0, v21);
                        v18 = v68;
                        v2 = v28;
                        *((int *)&v8) = [D] amd64g_calculate_rflags_all(0x0<64>, cc_dep1<8>, 0x0<64>, 0x0<64>);
                        v3 = v69;
                        v6 = -1 + ((64 & [D] amd64g_calculate_rflags_all(0x14<64>, And(0x41<64>, Load(addr=stack_base-1152, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>)) >> 6) & &g_14007d718 | ~(-1 + ((64 & [D] amd64g_calculate_rflags_all(0x14<64>, And(0x41<64>, Load(addr=stack_base-1152, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>)) >> 6)) & &g_14007d628;
                        v0 = v6;
                        v0 = (int)v6 ^ 683333;
                        *((long long *)(1 + (char *)&v1 + -(~((*((char *)(4 + v6)) ^ (char)v0) + 1)))) = 0;
                        v0 ^= -226916;
                        v70 = v0;
                        *((char *)&v70) = (char)v0 ^ -(~((*((char *)(9 + v6)) ^ (char)v0) + 1)) + 1;
                        *((char **)(1 + (char *)&v1 + -(~((*((char *)(9 + v6)) ^ (char)v0) + 1)))) = &v41;
                        v0 = v70;
                        v0 = (unsigned int)v70 ^ -431511;
                        *((unsigned long long *)(1 + (char *)&v1 + -(~((*((char *)(14 + v6)) ^ (char)v0) + 1)))) = v2;
                        v0 ^= -167319;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(19 + v6)) ^ (char)v0) + 1)))) = v18;
                        v0 ^= 811964;
                        *((char **)(1 + (char *)&v1 + -(~((*((char *)(24 + v6)) ^ (char)v0) + 1)))) = v23;
                        v0 ^= -312635;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(29 + v6)) ^ (char)v0) + 1)))) = v30;
                        v0 ^= -429416;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(34 + v6)) ^ (char)v0) + 1)))) = v29;
                        v0 ^= 746411;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(39 + v6)) ^ (char)v0) + 1)))) = v71;
                        v0 ^= -169133;
                        v72 = v0;
                        *((char *)&v72) = 168 ^ -(~((*((char *)(44 + v6)) ^ 168) + 1)) + 1;
                        *((char **)(1 + (char *)&v1 + -(~((*((char *)(44 + v6)) ^ 168) + 1)))) = &v44;
                        v0 = v72;
                        v0 = (unsigned int)v72 ^ -543096;
                        *((long long **)(1 + (char *)&v1 + -(~((*((char *)(49 + v6)) ^ (char)v0) + 1)))) = &g_140074ad0;
                        v0 ^= 70073;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(54 + v6)) ^ (char)v0) + 1)))) = v25;
                        v0 ^= 651578;
                        v73 = v0;
                        *((char *)&v73) = (char)v73 ^ -(~((*((char *)(59 + v6)) ^ (char)v0) + 1)) + 1;
                        *((unsigned long long **)(1 + (char *)&v1 + -(~((*((char *)(59 + v6)) ^ (char)v0) + 1)))) = v22;
                        v0 = v73;
                        v0 = (unsigned int)v73 ^ -226916;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(64 + v6)) ^ (char)v0) + 1)))) = v3;
                        v0 ^= -431511;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(69 + v6)) ^ (char)v0) + 1)))) = v11;
                        v0 ^= -167319;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(74 + v6)) ^ (char)v0) + 1)))) = v8;
                        v0 ^= 811964;
                        *((unsigned long long *)(1 + (char *)&v1 + -(~((*((char *)(79 + v6)) ^ (char)v0) + 1)))) = v24;
                        v0 ^= -312635;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(84 + v6)) ^ (char)v0) + 1)))) = v26;
                        v0 ^= -429416;
                        *((unsigned long long *)(1 + (char *)&v1 + -(~((*((char *)(89 + v6)) ^ (char)v0) + 1)))) = v2;
                        v0 ^= 746411;
                        *((unsigned long *)(1 + (char *)&v1 + -(~((*((char *)(94 + v6)) ^ (char)v0) + 1)))) = v3;
                    }
                }
                j_glob_cleanup(&v40);
                *((long long *)v65) = 1;
                v58 = v5;
            }
        }
        else
        {
            free(v42);
            v58 = 27;
        }
    }
    return v58;
}
