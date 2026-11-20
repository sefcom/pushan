extern char g_11ea1;
extern char g_28bd0;
extern char g_28cc0;
extern unsigned long long g_4b100[4];

unsigned long VM_1(unsigned long a0, unsigned int a1)
{
    int tmp_1343;  // tmp #1343
    int tmp_1980;  // tmp #1980
    int <0x4e6f6e6534303330323330[is_38]|Stack bp-16, 1 B>;  // [bp-0x10]
    int tmp_2633;  // tmp #2633
    int tmp_1463;  // tmp #1463
    int tmp_2997;  // tmp #2997
    int tmp_3023;  // tmp #3023
    int <0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>;  // [bp-0x1e8]
    unsigned long long v0;  // [bp-0x1f0], Other Possible Types: unsigned int
    int tmp_3087;  // tmp #3087
    int tmp_3103;  // tmp #3103
    int tmp_3120;  // tmp #3120
    int tmp_67;  // tmp #67
    int tmp_3147;  // tmp #3147
    int tmp_3148;  // tmp #3148
    int tmp_3213;  // tmp #3213
    int tmp_3263;  // tmp #3263
    int tmp_3264;  // tmp #3264
    int tmp_3280;  // tmp #3280
    int tmp_3293;  // tmp #3293
    int tmp_3311;  // tmp #3311
    int tmp_3353;  // tmp #3353
    int tmp_3354;  // tmp #3354
    int tmp_3369;  // tmp #3369
    int tmp_3403;  // tmp #3403
    int tmp_3405;  // tmp #3405
    int tmp_3451;  // tmp #3451
    int tmp_3452;  // tmp #3452
    int tmp_3465;  // tmp #3465
    int tmp_3498;  // tmp #3498
    int tmp_3500;  // tmp #3500
    int tmp_3542;  // tmp #3542
    int tmp_3543;  // tmp #3543
    int tmp_3582;  // tmp #3582
    int tmp_3619;  // tmp #3619
    int tmp_3639;  // tmp #3639
    int tmp_1333;  // tmp #1333
    int tmp_1459;  // tmp #1459
    int tmp_1762;  // tmp #1762
    int tmp_1796;  // tmp #1796
    int tmp_1797;  // tmp #1797
    int tmp_1871;  // tmp #1871
    int tmp_1902;  // tmp #1902
    int tmp_1930;  // tmp #1930
    int tmp_1931;  // tmp #1931
    int tmp_1985;  // tmp #1985
    int tmp_148;  // tmp #148
    int tmp_16;  // tmp #16
    int tmp_948;  // tmp #948
    int tmp_1602;  // tmp #1602
    int tmp_2004;  // tmp #2004
    int tmp_2035;  // tmp #2035
    int tmp_2067;  // tmp #2067
    int tmp_2083;  // tmp #2083
    int tmp_2155;  // tmp #2155
    int tmp_2171;  // tmp #2171
    int tmp_2203;  // tmp #2203
    int tmp_2239;  // tmp #2239
    int tmp_2340;  // tmp #2340
    int tmp_2467;  // tmp #2467
    int tmp_7;  // tmp #7
    unsigned long long v1;  // [bp-0x1e8], Other Possible Types: unsigned int, unsigned long
    unsigned long v2;  // [bp-0x1e0]
    unsigned long v3;  // [bp-0x1d8], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x1d0]
    unsigned long long v5;  // [bp-0x1c8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x1c0], Other Possible Types: unsigned long long [13], unsigned long
    unsigned long long v7;  // [bp-0x1b8], Other Possible Types: void*, unsigned long long [13]
    unsigned long v8;  // [bp-0x1b0]
    unsigned long v9;  // [bp-0x1a8], Other Possible Types: unsigned long long
    unsigned long long v10;  // [bp-0x1a0], Other Possible Types: unsigned long
    unsigned long long v11;  // [bp-0x198]
    unsigned long v12;  // [bp-0x190], Other Possible Types: unsigned long long
    unsigned long long v13;  // [bp-0x188]
    unsigned long long v14[13];  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long
    unsigned long v15;  // [bp-0x178], Other Possible Types: unsigned long long
    unsigned long v16;  // [bp-0x170]
    unsigned long long v17[13];  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long v18;  // [bp-0x158]
    unsigned long v19;  // [bp-0x150]
    unsigned long long v20;  // [bp-0x148]
    void* v21;  // [bp-0x140], Other Possible Types: unsigned long long [13]
    unsigned long long v22;  // [bp-0x138], Other Possible Types: unsigned long long [13], void*
    unsigned long v23;  // [bp-0x130]
    char v24;  // [bp-0x108]
    unsigned long v25;  // [bp-0xb0]
    unsigned long v26;  // [bp-0x90]
    unsigned long v27;  // [bp-0x80]
    unsigned int v28;  // [bp-0x7c], Other Possible Types: unsigned long long
    unsigned long long v29;  // [bp-0x78], Other Possible Types: unsigned int, unsigned long
    unsigned long long v30[13];  // [bp-0x70]
    unsigned long v31;  // [bp-0x58]
    unsigned long v32;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned long v33;  // [bp-0x40]
    unsigned long long v34;  // [bp-0x38], Other Possible Types: unsigned long
    char *v35;  // [bp-0x32]
    unsigned long v36;  // [bp-0x30]
    unsigned long v37;  // [bp-0x2a], Other Possible Types: unsigned short
    unsigned long long v38;  // [bp-0x28], Other Possible Types: unsigned long long [13]
    unsigned long v39;  // [bp-0x22], Other Possible Types: unsigned long long
    unsigned long v40;  // [bp-0x20], Other Possible Types: unsigned long long [13], unsigned long long
    unsigned long v41;  // [bp-0x18], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v42;  // [bp-0x10], Other Possible Types: unsigned long long, unsigned int, void*
    unsigned int v43;  // [bp-0xc], Other Possible Types: unsigned long long
    unsigned int v44;  // [bp-0x8], Other Possible Types: unsigned long long, unsigned long long *, unsigned long, void*
    char v45;  // [bp+0x0]
    char v47;  // [bp+0x18]
    unsigned long v48;  // rax
    void* v49;  // rbx
    unsigned long v50;  // r11
    unsigned long v51;  // r10
    unsigned long v52;  // rsi
    unsigned long long v53;  // r12
    unsigned long v54;  // rdi
    unsigned long v55;  // r13
    unsigned long long v56;  // rbx
    void* v57;  // rax
    unsigned long long v58;  // rbx
    void* v59;  // rax
    void* v60;  // rax
    void* v61;  // rax
    void* v62;  // rax
    void* v63;  // rax
    void* v64;  // rax
    void* v65;  // rax
    void* v66;  // rax
    void* v67;  // rax
    void* v68;  // rax
    void* v69;  // rax
    void* v70;  // rax
    void* v71;  // rax
    void* v72;  // rax
    unsigned long long v73;  // rax
    unsigned long long v74;  // rbx
    void* v75;  // rax
    unsigned long long v76;  // rbx
    void* v77;  // rax
    void* v78;  // rax
    void* v79;  // rax
    void* v80;  // rax
    unsigned long long v81;  // rax
    unsigned long long v82;  // rbx
    void* v83;  // rax
    unsigned long long v84;  // rbx
    void* v85;  // rax
    void* v86;  // rax
    void* v87;  // rax
    void* v88;  // rax
    void* v89;  // rax
    void* v90;  // rax
    void* v91;  // rax
    void* v92;  // rax
    void* v93;  // rax
    unsigned long long v94;  // rbx
    void* v95;  // rax
    unsigned long long v96;  // rsi
    unsigned long long v97;  // rbp
    unsigned long long v98;  // rdi
    unsigned long long v99;  // rax

    v8 = v48;
    v7[0] = v49;
    v19 = v50;
    v23 = v51;
    v2 = v52;
    v12 = v53;
    v10 = v54;
    v15 = v55;
    tmp_1343 = v10;
    v9 = -40005831;
    v16 = v15;
    v14[0] = v7;
    v10 = &g_28cc0;
    v6 = tmp_1343;
    v17 = v23;
    v4 = v12;
    v15 = v2;
    v7 = 0x83000;
    tmp_1980 = ~(v14);
    *((int *)&v5) = [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), t1980, 0x0<64>);
    *((int *)&v12) = [D] amd64g_calculate_rflags_all(0x14<64>, (BitwiseNeg (stack_base+0 + t1980)), 0x0<64>, 0x0<64>);
    v20 = 2069 & v5 | -2070 & v12;
    v13 = *((long long *)((char *)&<0x4e6f6e6534303330323330[is_38]|Stack bp-16, 1 B> + ((64 & v20) >> 3)));
    v44 = *((long long *)((char *)&<0x4e6f6e6534303330323330[is_38]|Stack bp-16, 1 B> + ((64 & v20) >> 3)));
    v43 = v13;
    tmp_2633 = ~(*((long long *)&v43));
    v43 = ~(*((long long *)&v43));
    v44 = *((int *)((char *)&v43 + 4)) & (int)tmp_2633;
    v43 = 2286203878;
    v43 = ~(*((long long *)&v43));
    v44 = *((int *)((char *)&v43 + 4)) & 2008763417;
    v43 = v13;
    v42 = 2008763417;
    v42 = ~(*((long long *)&v42));
    v43 = *((int *)((char *)&v42 + 4)) & 2286203878;
    tmp_1463 = ~(*((long long *)&v43));
    v43 = ~(*((long long *)&v43));
    v44 = *((int *)((char *)&v43 + 4)) & (int)tmp_1463;
    v3 = v44;
    v38[0] = v14;
    tmp_2997 = v3;
    v56 = v3;
    v57 = *((char *)(v3 - 2));
    tmp_3023 = -(((char)v57 ^ (char)v56 + *((char *)(v3 - 1)) + (char)v56) - 99) - 192;
    *((char *)&v57) = -(((char)v57 ^ (char)v56 + *((char *)(v3 - 1)) + (char)v56) - 99) - 192;
    *((char *)&v56) = (char)v56 + *((char *)(v3 - 1)) + (char)v56 ^ tmp_3023;
    *((long long *)(v57 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 0;
    v0 = v56;
    v0 = (unsigned int)v56 - 40005831;
    v58 = v0;
    v59 = *((char *)(tmp_2997 - 10));
    tmp_3087 = -(((char)v59 ^ (char)v58 + 157) - 99) - 192;
    *((char *)&v59) = -(((char)v59 ^ (char)v58 + 157) - 99) - 192;
    *((long long *)(v59 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 132;
    tmp_3103 = ((char)v58 + 157 ^ *((char *)&v59)) + *((char *)(tmp_2997 - 11)) + ((char)v58 + 157 ^ *((char *)&v59));
    v60 = *((char *)(tmp_2997 - 12));
    tmp_3120 = -(((char)v60 ^ ((char)v58 + 157 ^ tmp_3087) + *((char *)(tmp_2997 - 11)) + ((char)v58 + 157 ^ tmp_3087)) - 99) - 192;
    *((char *)&v60) = -(((char)v60 ^ ((char)v58 + 157 ^ tmp_3087) + *((char *)(tmp_2997 - 11)) + ((char)v58 + 157 ^ tmp_3087)) - 99) - 192;
    tmp_67 = ((char)v58 + 157 ^ tmp_3087) + *((char *)(tmp_2997 - 11)) + ((char)v58 + 157 ^ tmp_3087) ^ tmp_3120;
    *((long long *)(v60 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = -40005831;
    v61 = *((char *)(tmp_2997 - 14));
    tmp_3147 = -(((char)v61 ^ tmp_3103 + *((char *)(tmp_2997 - 13)) + tmp_67) - 99) - 192;
    *((char *)&v61) = -(((char)v61 ^ tmp_3103 + *((char *)(tmp_2997 - 13)) + tmp_67) - 99) - 192;
    tmp_3148 = tmp_3103 + *((char *)(tmp_2997 - 13)) + tmp_67 ^ tmp_3147;
    *((long long **)(v61 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = &g_28cc0;
    v62 = *((char *)(tmp_2997 - 16));
    *((char *)&v62) = -(((char)v62 ^ tmp_3148 + 65) - 99) - 192;
    *((unsigned long *)(v62 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v2;
    v63 = *((char *)(tmp_2997 - 18));
    tmp_3213 = -(((char)v63 ^ tmp_3148 + 65) - 99) - 192;
    *((char *)&v63) = -(((char)v63 ^ tmp_3148 + 65) - 99) - 192;
    *((unsigned long *)(v63 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v17;
    v64 = *((char *)(tmp_2997 - 20));
    tmp_3263 = -(((char)v64 ^ (tmp_3148 + 65 ^ tmp_3213) + *((char *)(tmp_2997 - 19)) + (tmp_3148 + 65 ^ tmp_3213)) - 99) - 192;
    *((char *)&v64) = -(((char)v64 ^ (tmp_3148 + 65 ^ tmp_3213) + *((char *)(tmp_2997 - 19)) + (tmp_3148 + 65 ^ tmp_3213)) - 99) - 192;
    tmp_3264 = (tmp_3148 + 65 ^ tmp_3213) + *((char *)(tmp_2997 - 19)) + (tmp_3148 + 65 ^ tmp_3213) ^ tmp_3263;
    *((unsigned long *)(v64 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v6;
    tmp_3280 = tmp_3264 + *((char *)(tmp_2997 - 21)) + tmp_3264;
    v65 = *((char *)(tmp_2997 - 22));
    tmp_3293 = ((char)v65 ^ tmp_3264 + *((char *)(tmp_2997 - 21)) + tmp_3264) - 99;
    *((char *)&v65) = ((char)v65 ^ tmp_3264 + *((char *)(tmp_2997 - 21)) + tmp_3264) - 99;
    tmp_3311 = tmp_3264 + *((char *)(tmp_2997 - 21)) + tmp_3264 ^ -(tmp_3293) - 192;
    *((long long *)(v65 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 0x83000;
    v66 = *((char *)(tmp_2997 - 24));
    tmp_3353 = -(((char)v66 ^ tmp_3280 + *((char *)(tmp_2997 - 23)) + tmp_3311) - 99) - 192;
    *((char *)&v66) = -(((char)v66 ^ tmp_3280 + *((char *)(tmp_2997 - 23)) + tmp_3311) - 99) - 192;
    tmp_3354 = tmp_3280 + *((char *)(tmp_2997 - 23)) + tmp_3311 ^ tmp_3353;
    *((unsigned long long *)(v66 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v4;
    tmp_3369 = tmp_3354 + *((char *)(tmp_2997 - 25)) + tmp_3354;
    v67 = *((char *)(tmp_2997 - 26));
    tmp_3403 = -(((char)v67 ^ tmp_3354 + *((char *)(tmp_2997 - 25)) + tmp_3354) - 99) - 192;
    *((char *)&v67) = -(((char)v67 ^ tmp_3354 + *((char *)(tmp_2997 - 25)) + tmp_3354) - 99) - 192;
    tmp_3405 = tmp_3354 + *((char *)(tmp_2997 - 25)) + tmp_3354 ^ tmp_3403;
    *((unsigned long *)(v67 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v19;
    v68 = *((char *)(tmp_2997 - 28));
    tmp_3451 = -(((char)v68 ^ tmp_3369 + *((char *)(tmp_2997 - 27)) + tmp_3405) - 99) - 192;
    *((char *)&v68) = -(((char)v68 ^ tmp_3369 + *((char *)(tmp_2997 - 27)) + tmp_3405) - 99) - 192;
    tmp_3452 = tmp_3369 + *((char *)(tmp_2997 - 27)) + tmp_3405 ^ tmp_3451;
    *((char **)(v68 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = &v45;
    tmp_3465 = tmp_3452 + *((char *)(tmp_2997 - 29)) + tmp_3452;
    v69 = *((char *)(tmp_2997 - 30));
    tmp_3498 = -(((char)v69 ^ tmp_3452 + *((char *)(tmp_2997 - 29)) + tmp_3452) - 99) - 192;
    *((char *)&v69) = -(((char)v69 ^ tmp_3452 + *((char *)(tmp_2997 - 29)) + tmp_3452) - 99) - 192;
    tmp_3500 = tmp_3452 + *((char *)(tmp_2997 - 29)) + tmp_3452 ^ tmp_3498;
    *((long long *)(v69 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 0x82000;
    v70 = *((char *)(tmp_2997 - 32));
    tmp_3542 = -(((char)v70 ^ tmp_3465 + *((char *)(tmp_2997 - 31)) + tmp_3500) - 99) - 192;
    *((char *)&v70) = -(((char)v70 ^ tmp_3465 + *((char *)(tmp_2997 - 31)) + tmp_3500) - 99) - 192;
    tmp_3543 = tmp_3465 + *((char *)(tmp_2997 - 31)) + tmp_3500 ^ tmp_3542;
    *((long long *)(v70 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 1;
    v71 = *((char *)(tmp_2997 - 34));
    tmp_3582 = -(((char)v71 ^ tmp_3543 + tmp_3542 + 1) - 99) - 192;
    *((char *)&v71) = -(((char)v71 ^ tmp_3543 + tmp_3542 + 1) - 99) - 192;
    *((long long *)(v71 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 0x81000;
    v72 = *((char *)(tmp_2997 - 36));
    tmp_3619 = -(((char)v72 ^ (tmp_3543 + tmp_3542 + 1 ^ tmp_3582) + 65) - 99) - 192;
    *((char *)&v72) = -(((char)v72 ^ (tmp_3543 + tmp_3542 + 1 ^ tmp_3582) + 65) - 99) - 192;
    *((unsigned long *)(v72 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v8;
    tmp_3639 = *((char *)(tmp_2997 - 37)) + ((tmp_3543 + tmp_3542 + 1 ^ tmp_3582) + 65 ^ tmp_3619);
    if (!(g_4b100[tmp_3639]) != 73377)
    {
        v38 = v9;
        v34 = v10;
        v32 = v7;
    }
    else
    {
        v41 = &v38[6];
        v37 = 24;
        v35 = (char *)&v38[5] + 2;
        *(v35) = v37;
        v36 = v15;
        KeSetEvent(v41, 0, 0);
        v21[0] = v38;
        v7 = &v21[9];
        (unsigned int)v73 = KeWaitForSingleObject(v7, 0, 0, 0, *((long long *)&v47));
        v20 = v73;
        v22[0] = v21;
        v8 = v17;
        v1 = v4;
        v2 = v15;
        v23 = v22[12];
        *((int *)&v12) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-488, size=8, endness=Iend_LE), (BitwiseNeg Load(addr=stack_base-304, size=8, endness=Iend_LE)), 0x0<64>);
        *((int *)&v3) = [D] amd64g_calculate_rflags_all(0x14<64>, (BitwiseNeg (Load(addr=stack_base-488, size=8, endness=Iend_LE) + (BitwiseNeg Load(addr=stack_base-304, size=8, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
        v15 = 2069 & v12 | -2070 & v3;
        v19 = *((long long *)((char *)&<0x4e6f6e6534303330323330[is_38]|Stack bp-16, 1 B> + ((64 & v15) >> 3)));
        v44 = *((long long *)((char *)&<0x4e6f6e6534303330323330[is_38]|Stack bp-16, 1 B> + ((64 & v15) >> 3)));
        v43 = v19;
        tmp_1333 = ~(*((long long *)&v43));
        v43 = ~(*((long long *)&v43));
        v44 = *((int *)((char *)&v43 + 4)) & (int)tmp_1333;
        v43 = 2174690688;
        v43 = ~(*((long long *)&v43));
        v44 = *((int *)((char *)&v43 + 4)) & 2120276607;
        v43 = 2120276607;
        v42 = v19;
        v43 = 2174690688 & (int)~(*((long long *)&v42));
        tmp_1459 = ~(*((long long *)&v43));
        v43 = ~(*((long long *)&v43));
        v44 = *((int *)((char *)&v43 + 4)) & (int)tmp_1459;
        v6 = v44;
        v41 = v16;
        v40 = v8;
        v34 = v20;
        v33 = v36;
        v31 = v13;
        v30[0] = v22;
        v29 = v1;
        v26 = v8;
        tmp_1762 = v6;
        v74 = v6;
        v75 = *((char *)(v6 - 2));
        tmp_1796 = -(((char)v75 ^ (char)v74 + ~(*((char *)(v6 - 1)) - 1) + 1) - 99) - 192;
        *((char *)&v75) = -(((char)v75 ^ (char)v74 + ~(*((char *)(v6 - 1)) - 1) + 1) - 99) - 192;
        tmp_1797 = (char)v74 + ~(*((char *)(v6 - 1)) - 1) + 1 ^ tmp_1796;
        *((long long *)(v75 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 0;
        *((char *)&v74) = tmp_1797 + 33;
        v0 = v74;
        v0 = (unsigned int)v74 - 40005831;
        v76 = v0;
        v77 = *((char *)(tmp_1762 - 10));
        tmp_1871 = -(((char)v77 ^ (char)v76 + 65) - 99) - 192;
        *((char *)&v77) = -(((char)v77 ^ (char)v76 + 65) - 99) - 192;
        *((long long *)(v77 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 132;
        v78 = *((char *)(tmp_1762 - 12));
        tmp_1902 = -(((char)v78 ^ ((char)v76 + 65 ^ tmp_1871) + tmp_1871 + 1) - 99) - 192;
        *((char *)&v78) = -(((char)v78 ^ ((char)v76 + 65 ^ tmp_1871) + tmp_1871 + 1) - 99) - 192;
        *((long long *)(v78 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = -40005831;
        v79 = *((char *)(tmp_1762 - 14));
        tmp_1930 = -(((char)v79 ^ (((char)v76 + 65 ^ tmp_1871) + tmp_1871 + 1 ^ tmp_1902) + *((char *)(tmp_1762 - 13)) + (((char)v76 + 65 ^ tmp_1871) + tmp_1871 + 1 ^ tmp_1902)) - 99) - 192;
        *((char *)&v79) = -(((char)v79 ^ (((char)v76 + 65 ^ tmp_1871) + tmp_1871 + 1 ^ tmp_1902) + *((char *)(tmp_1762 - 13)) + (((char)v76 + 65 ^ tmp_1871) + tmp_1871 + 1 ^ tmp_1902)) - 99) - 192;
        tmp_1931 = (((char)v76 + 65 ^ tmp_1871) + tmp_1871 + 1 ^ tmp_1902) + *((char *)(tmp_1762 - 13)) + (((char)v76 + 65 ^ tmp_1871) + tmp_1871 + 1 ^ tmp_1902) ^ tmp_1930;
        *((long long *)(v79 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 0;
        v80 = *((char *)(tmp_1762 - 18));
        tmp_1985 = (5 | (((char)v80 ^ tmp_1931 + 103) - 68) * 8) + 107;
        *((char *)&v80) = (5 | (((char)v80 ^ tmp_1931 + 103) - 68) * 8) + 107;
        *((int *)(v80 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v26;
        tmp_148 = *((char *)(tmp_1762 - 19)) + (tmp_1931 + 103 ^ tmp_1985);
        if (!(g_4b100[tmp_148]) == 73377)
        {
            v34 = v1;
            (unsigned int)v81 = ZwClose(v22[12]);
            v14 = v81;
            v6 = v34;
            v22[12] = v34;
            v41 = v16;
            v40 = v8;
            v34 = v14;
            v33 = v2;
            v31 = v13;
            v30[0] = v22;
            v29 = v6;
            v22 = 0;
        }
        v11 = v29;
        v6[0] = v30;
        v18 = v40;
        v8 = v41;
        v44 = &v6[1];
        v44 = *(v44);
        v21 = v44;
        v42 = v11;
        v41 = ~(v44);
        tmp_16 = v42;
        v42 += v41;
        *((int *)&v41) = [D] amd64g_calculate_rflags_all(0x4<64>, t16, Load(addr=stack_base-24, size=8, endness=Iend_LE), 0x0<64>);
        v12 = v41;
        v41 = v42;
        tmp_948 = ~(v41) & ~(v42);
        *((int *)&v41) = [D] amd64g_calculate_rflags_all(0x14<64>, t948, 0x0<64>, 0x0<64>);
        v14 = v41;
        v42 = v12;
        v41 = v12;
        v42 = ~(v41) & ~(v42);
        v42 = 2069 & ~(v42);
        v41 = v14;
        v40 = v14;
        v41 = ~(v40) & ~(v41);
        v41 = -2070 & ~(v41);
        v42 += v41;
        v10 = v42;
        v39 = v10;
        v37 = v10;
        v39 = ~(v37) & ~(v39);
        v39 = 64 & ~(v39);
        v40 = v39 >> 3;
        v41 = (char *)&<0x4e6f6e6534303330323330[is_38]|Stack bp-16, 1 B> + v40;
        v41 = *(v41);
        v1 = v41;
        v44 = v1;
        v1 = v44;
        v44 = v1;
        v43 = v1;
        v43 = ~(*((long long *)&v43));
        v44 = *((int *)((char *)&v43 + 4)) & (int)v43;
        v43 = 2987731722;
        v43 = ~(*((long long *)&v43));
        v44 = *((int *)((char *)&v43 + 4)) & 1307235573;
        v43 = v1;
        v42 = 1307235573;
        v42 = ~(*((long long *)&v42));
        v43 = *((int *)((char *)&v42 + 4)) & 2987731722;
        v43 = ~(*((long long *)&v43));
        tmp_1602 = *((int *)((char *)&v43 + 4)) & (int)v43;
        v44 = *((int *)((char *)&v43 + 4)) & (int)v43;
        *((int *)&v42) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t1602), 0x0<64>, 0x0<64>);
        v9 = v44;
        v40[0] = v6;
        v38 = v11;
        v32 = v18;
        v29 = v10;
        v27 = v8;
        v25 = v9;
        v82 = (unsigned int)v25;
        v83 = *((char *)((int)v25 - 2));
        *((char *)&v83) = -((*((char *)((int)v25 - 2)) ^ (char)v82 + 65) - 99) - 192;
        *((char *)&v82) = (char)v82 + 65 ^ -((*((char *)((int)v25 - 2)) ^ (char)v25 + 65) - 99) - 192;
        *((long long *)(v83 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 0;
        v0 = v82;
        v0 = (unsigned int)v82 - 40005831;
        v84 = v0;
        v85 = *((char *)((int)v25 - 10));
        *((char *)&v85) = -((*((char *)((int)v25 - 10)) ^ (char)v84 + *((char *)((int)v25 - 8)) + (char)v84 + *((char *)((int)v25 - 9)) + (char)v84 + *((char *)((int)v25 - 8)) + (char)v84 + 2) - 99) - 192;
        tmp_2004 = (char)v84 + *((char *)((int)v25 - 8)) + (char)v84 + *((char *)((int)v25 - 9)) + (char)v84 + *((char *)((int)v25 - 8)) + (char)v84 + 2 ^ -((*((char *)((int)v25 - 10)) ^ (char)v84 + *((char *)((int)v25 - 8)) + (char)v84 + *((char *)((int)v25 - 9)) + (char)v84 + *((char *)((int)v25 - 8)) + (char)v84 + 2) - 99) - 192;
        *((long long *)(v85 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = 132;
        v86 = *((char *)((int)v25 - 12));
        *((char *)&v86) = -(((char)v86 ^ tmp_2004 + *((char *)((int)v25 - 11)) + tmp_2004) - 99) - 192;
        tmp_2035 = tmp_2004 + *((char *)((int)v25 - 11)) + tmp_2004 ^ -((*((char *)((int)v25 - 12)) ^ tmp_2004 + *((char *)((int)v25 - 11)) + tmp_2004) - 99) - 192;
        *((long long *)(v86 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = -40005831;
        v87 = *((char *)((int)v25 - 14));
        *((char *)&v87) = -(((char)v87 ^ tmp_2035 + *((char *)((int)v25 - 13)) + tmp_2035) - 99) - 192;
        tmp_2067 = tmp_2035 + *((char *)((int)v25 - 13)) + tmp_2035 ^ -((*((char *)((int)v25 - 14)) ^ tmp_2035 + *((char *)((int)v25 - 13)) + tmp_2035) - 99) - 192;
        *((unsigned long *)(v87 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v34;
        tmp_2083 = tmp_2067 + *((char *)((int)v25 - 15)) + tmp_2067;
        v88 = *((char *)((int)v25 - 16));
        *((char *)&v88) = *((char *)((int)v25 - 16)) ^ tmp_2067 + *((char *)((int)v25 - 15)) + tmp_2067;
        *((unsigned long *)(v88 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v33;
        v89 = *((char *)((int)v25 - 18));
        tmp_2155 = -(((char)v89 ^ tmp_2083 + 65) - 99) - 192;
        *((char *)&v89) = -(((char)v89 ^ tmp_2083 + 65) - 99) - 192;
        *((unsigned long *)(v89 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v31;
        tmp_2171 = (tmp_2083 + 65 ^ tmp_2155) + *((char *)((int)v25 - 19)) + (tmp_2083 + 65 ^ tmp_2155);
        v90 = *((char *)((int)v25 - 20));
        *((char *)&v90) = -(((char)v90 ^ (tmp_2083 + 65 ^ tmp_2155) + *((char *)((int)v25 - 19)) + (tmp_2083 + 65 ^ tmp_2155)) - 99) - 192;
        tmp_2203 = (tmp_2083 + 65 ^ tmp_2155) + *((char *)((int)v25 - 19)) + (tmp_2083 + 65 ^ tmp_2155) ^ -((*((char *)((int)v25 - 20)) ^ (tmp_2083 + 65 ^ tmp_2155) + *((char *)((int)v25 - 19)) + (tmp_2083 + 65 ^ tmp_2155)) - 99) - 192;
        *((unsigned long *)(v90 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v27;
        v91 = *((char *)((int)v25 - 22));
        *((char *)&v91) = (5 | (((char)v91 ^ tmp_2171 + *((char *)((int)v25 - 21)) + tmp_2203) - 68) * 8) + 107;
        tmp_2239 = tmp_2171 + *((char *)((int)v25 - 21)) + tmp_2203 ^ (5 | ((*((char *)((int)v25 - 22)) ^ tmp_2171 + *((char *)((int)v25 - 21)) + tmp_2203) - 68) * 8) + 107;
        *((int *)(v91 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v29;
        v92 = *((char *)((int)v25 - 24));
        *((char *)&v92) = (*((char *)((int)v25 - 24)) ^ tmp_2239 + *((char *)((int)v25 - 23)) + tmp_2239) + 39;
        v29 = *((int *)(v92 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>));
        v28 = *((int *)(v92 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>));
        v28 = ~(*((long long *)&v28));
        tmp_2340 = *((int *)((char *)&v28 + 4)) & (int)v28;
        v29 = *((int *)((char *)&v28 + 4)) & (int)v28;
        *((int *)&v27) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2340), 0x0<64>, 0x0<64>);
        v93 = *((char *)((int)v25 - 29));
        *((char *)&v93) = -(((char)v93 ^ tmp_2239 + *((char *)((int)v25 - 23)) + tmp_2239 + (char)&v24 + 58) - 99) - 192;
        *((char *)&v84) = tmp_2239 + *((char *)((int)v25 - 23)) + tmp_2239 + (char)&v24 + 58 ^ -((*((char *)((int)v25 - 29)) ^ tmp_2239 + *((char *)((int)v25 - 23)) + tmp_2239 + (char)&v24 + 58) - 99) - 192;
        *((unsigned long *)(v93 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v27;
        v0 = v84;
        v0 = (unsigned int)v84 - 1307235574;
        v94 = v0;
        v28 = 2987731722;
        v28 = ~(*((long long *)&v28));
        *((int *)&v27) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (Load(addr=stack_base-120, size=4, endness=Iend_LE) & 0x4dead4f5<32>)), 0x0<64>, 0x0<64>);
        v95 = *((char *)((int)v25 - 37));
        *((char *)&v95) = -((*((char *)((int)v25 - 37)) ^ (char)v94 + *((char *)((int)v25 - 36)) + (char)v94 + 52) - 99) - 192;
        tmp_2467 = (char)v94 + *((char *)((int)v25 - 36)) + (char)v94 + 52 ^ -((*((char *)((int)v25 - 37)) ^ (char)v94 + *((char *)((int)v25 - 36)) + (char)v94 + 52) - 99) - 192;
        *((unsigned long *)(v95 + &<0x4e6f6e6534303330323330[is_59]|Stack bp-488, 1 B>)) = v27;
        if (!(g_4b100[*((char *)((int)v25 - 38)) + tmp_2467]) == 166864)
        {
            KeWaitForSingleObject(v21, 0, 0, 0, *((long long *)&v47));
            ObfDereferenceObject(v42);
            v17[0] = v6;
            v7 = v11;
            v17[1] = v7;
            v40[0] = v17;
            v38 = v7;
            v32 = v18;
            v22 = v10;
        }
        v5 = v38;
        ExFreePoolWithTag(v40, 1146375236);
        v38 = v22;
        v34 = v5;
    }
    v96 = v32;
    v97 = v34;
    v98 = v38;
    *((unsigned long long *)(v96 + 136)) = v97;
    v99 = ExFreePoolWithTag(v96, 1146375233);
    tmp_7 = *((long long *)(10296 + v98));
    *((unsigned long long *)v98) = v97;
    if (tmp_7 == v97)
        goto LABEL_0x11f44;
    return v99;
}
