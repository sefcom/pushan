extern char g_7ff74db5f1e5;
extern char g_7ff74db5f705;
extern char g_7ff74db5ff1a;
extern char g_7ff74db6201e;

long VM_1(unsigned long a0, unsigned int a1)
{
    int tmp_1035;  // tmp #1035
    int tmp_1052;  // tmp #1052
    int <0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>;  // [bp-0x8]
    int tmp_1588;  // tmp #1588
    int tmp_1620;  // tmp #1620
    int tmp_1657;  // tmp #1657
    int tmp_1687;  // tmp #1687
    int tmp_1764;  // tmp #1764
    int tmp_1796;  // tmp #1796
    int tmp_1799;  // tmp #1799
    int tmp_1958;  // tmp #1958
    int tmp_1993;  // tmp #1993
    int tmp_2029;  // tmp #2029
    int tmp_2059;  // tmp #2059
    int tmp_2242;  // tmp #2242
    int tmp_2271;  // tmp #2271
    int tmp_2310;  // tmp #2310
    int tmp_2336;  // tmp #2336
    int tmp_2157;  // tmp #2157
    int tmp_18;  // tmp #18
    int tmp_259;  // tmp #259
    int tmp_42;  // tmp #42
    int tmp_50;  // tmp #50
    int tmp_38;  // tmp #38
    int tmp_511;  // tmp #511
    int tmp_561;  // tmp #561
    int tmp_54;  // tmp #54
    int tmp_393;  // tmp #393
    int tmp_395;  // tmp #395
    int tmp_440;  // tmp #440
    int tmp_750;  // tmp #750
    int tmp_810;  // tmp #810
    int tmp_843;  // tmp #843
    int tmp_57;  // tmp #57
    int tmp_924;  // tmp #924
    int tmp_952;  // tmp #952
    int tmp_954;  // tmp #954
    int tmp_1005;  // tmp #1005
    int tmp_1038;  // tmp #1038
    int tmp_1076;  // tmp #1076
    int tmp_55;  // tmp #55
    int tmp_652;  // tmp #652
    int tmp_690;  // tmp #690
    int tmp_691;  // tmp #691
    int tmp_1772;  // tmp #1772
    int tmp_1775;  // tmp #1775
    int tmp_1869;  // tmp #1869
    int tmp_1945;  // tmp #1945
    int tmp_1983;  // tmp #1983
    unsigned int v0;  // [bp-0x1f0], Other Possible Types: unsigned long long, unsigned long
    int tmp_1366;  // tmp #1366
    int tmp_1393;  // tmp #1393
    int tmp_1413;  // tmp #1413
    int tmp_1439;  // tmp #1439
    int tmp_1441;  // tmp #1441
    int tmp_1477;  // tmp #1477
    int tmp_1479;  // tmp #1479
    int tmp_1518;  // tmp #1518
    int tmp_1519;  // tmp #1519
    int tmp_1541;  // tmp #1541
    int tmp_2227;  // tmp #2227
    int tmp_2239;  // tmp #2239
    int tmp_1565;  // tmp #1565
    int tmp_1568;  // tmp #1568
    int tmp_1590;  // tmp #1590
    int tmp_1592;  // tmp #1592
    int tmp_2274;  // tmp #2274
    int tmp_2288;  // tmp #2288
    int tmp_2297;  // tmp #2297
    int tmp_2402;  // tmp #2402
    int tmp_1704;  // tmp #1704
    int tmp_2437;  // tmp #2437
    int tmp_2457;  // tmp #2457
    int tmp_2492;  // tmp #2492
    int tmp_2494;  // tmp #2494
    int tmp_2532;  // tmp #2532
    int tmp_2534;  // tmp #2534
    int tmp_1737;  // tmp #1737
    int tmp_2577;  // tmp #2577
    int tmp_2579;  // tmp #2579
    int tmp_2605;  // tmp #2605
    int tmp_2607;  // tmp #2607
    int tmp_2628;  // tmp #2628
    int tmp_2653;  // tmp #2653
    int tmp_2670;  // tmp #2670
    int tmp_1170;  // tmp #1170
    int tmp_2678;  // tmp #2678
    int tmp_2686;  // tmp #2686
    int tmp_1202;  // tmp #1202
    int tmp_1227;  // tmp #1227
    int tmp_1255;  // tmp #1255
    int tmp_1298;  // tmp #1298
    int tmp_1300;  // tmp #1300
    int tmp_1341;  // tmp #1341
    int tmp_189;  // tmp #189
    int tmp_31;  // tmp #31
    int tmp_347;  // tmp #347
    int tmp_257;  // tmp #257
    int tmp_467;  // tmp #467
    int tmp_503;  // tmp #503
    int <0x4e6f6e6531343037303031333639333939393230[is_146]|Stack bp-16, 1 B>;  // [bp-0x10]
    int tmp_1459;  // tmp #1459
    int tmp_1482;  // tmp #1482
    int tmp_1508;  // tmp #1508
    int tmp_1547;  // tmp #1547
    int tmp_1609;  // tmp #1609
    int tmp_1722;  // tmp #1722
    unsigned long v1;  // [bp-0x1e8], Other Possible Types: unsigned int, unsigned long long
    unsigned int v2;  // [bp-0x1e4]
    unsigned long v3;  // [bp-0x1e0], Other Possible Types: unsigned int
    unsigned int v4;  // [bp-0x1dc]
    unsigned int *v5;  // [bp-0x1d8], Other Possible Types: void*, unsigned long
    unsigned long v6;  // [bp-0x1d0], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x1c8], Other Possible Types: void*
    unsigned long v8;  // [bp-0x1c0], Other Possible Types: unsigned int, unsigned long long
    unsigned int v9;  // [bp-0x1bc]
    unsigned long v10;  // [bp-0x1b8]
    unsigned long v11;  // [bp-0x1b0], Other Possible Types: unsigned long long
    unsigned long v12;  // [bp-0x1a8], Other Possible Types: unsigned long long *
    unsigned long v13;  // [bp-0x1a0]
    unsigned long v14;  // [bp-0x198], Other Possible Types: unsigned int *, unsigned int
    unsigned int v15;  // [bp-0x194]
    unsigned long v16;  // [bp-0x190], Other Possible Types: unsigned long long *
    unsigned long long *v17;  // [bp-0x188], Other Possible Types: unsigned long
    unsigned long v18;  // [bp-0x180], Other Possible Types: unsigned long long
    unsigned long v19;  // [bp-0x178]
    unsigned int v20;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long
    unsigned long v21;  // [bp-0x168], Other Possible Types: unsigned long long, void*
    unsigned long v22;  // [bp-0x160]
    unsigned long v23;  // [bp-0x158], Other Possible Types: unsigned long long
    unsigned long v24;  // [bp-0x150]
    unsigned long v25;  // [bp-0x148], Other Possible Types: unsigned int *
    unsigned long v26;  // [bp-0x140]
    unsigned long long v27;  // [bp-0x138], Other Possible Types: unsigned long, unsigned int
    unsigned long v28;  // [bp-0x130], Other Possible Types: void*, unsigned int
    unsigned long v29;  // [bp-0xb0]
    unsigned int v30;  // [bp-0x90], Other Possible Types: unsigned long long
    unsigned int v31;  // [bp-0x8c], Other Possible Types: unsigned long long
    unsigned int v32;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned long v33;  // [bp-0x80]
    unsigned long long v34;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long v35;  // [bp-0x70]
    unsigned long long *v36;  // [bp-0x60]
    unsigned int *v37;  // [bp-0x48]
    unsigned long long *v38;  // [bp-0x40]
    unsigned long v39;  // [bp-0x20]
    unsigned long long v40;  // [bp-0x10], Other Possible Types: unsigned long, unsigned int
    unsigned int v41;  // [bp-0xc], Other Possible Types: unsigned long long
    unsigned int v42;  // [bp-0x8], Other Possible Types: unsigned long long *, unsigned long
    char v43;  // [bp+0x0]
    unsigned long v45;  // r12
    unsigned long v46;  // rax
    unsigned long v47;  // r15
    unsigned long v48;  // rdx
    unsigned long v49;  // rcx
    unsigned long v50;  // r13
    unsigned long v51;  // r11
    unsigned long v52;  // r10
    unsigned long v53;  // r14
    unsigned long v54;  // rsi
    unsigned long v55;  // id
    unsigned long v56;  // ac
    void* v57;  // rbp
    unsigned long long v58;  // rbx
    unsigned long long v59;  // rbx
    void* v60;  // rax
    void* v61;  // rax
    void* v62;  // rax
    void* v63;  // rax
    void* v64;  // rax
    void* v65;  // rax
    void* v66;  // rax
    void* v67;  // rax
    void* v68;  // rax
    unsigned long long v69;  // rbx
    void* v70;  // rax
    unsigned long long v71;  // rbx
    void* v72;  // rax
    void* v73;  // rax
    void* v74;  // rax
    void* v75;  // rax
    void* v76;  // rax
    void* v77;  // rax
    void* v78;  // rax
    void* v79;  // rax
    void* v80;  // rax
    void* v81;  // rax
    void* v82;  // rax
    void* v83;  // rax
    void* v84;  // rax
    void* v85;  // rax
    void* v86;  // rax
    void* v87;  // rax
    char v88;  // bl
    unsigned long long v90;  // rbp
    unsigned long long v91;  // r12
    void* v92;  // rdi
    unsigned long long v93;  // r15
    void* v94;  // rdx
    unsigned long long v96;  // r13
    unsigned long long *v97;  // r14
    unsigned long long *v99;  // rsi
    unsigned long v100;  // d
    unsigned long v101;  // id
    unsigned long v102;  // ac
    unsigned long long v103;  // rax
    unsigned long v104;  // r9
    unsigned long long v105;  // rbx
    void* v106;  // rax
    unsigned long long v107;  // rbx
    void* v108;  // rax
    void* v109;  // rax
    void* v110;  // rax
    void* v111;  // rax
    void* v112;  // rax
    void* v113;  // rax
    char v114;  // bl

    v16 = v45;
    *((int *)&v7) = [D] amd64g_calculate_rflags_all(0x0<64>, cc_dep1<8>, cc_dep2<8>, 0x0<64>);
    v3 = v46;
    v11 = v47;
    v13 = v48;
    v18 = v49;
    v19 = v50;
    v6 = v51;
    v24 = v52;
    v12 = v53;
    v21 = v54;
    tmp_1035 = v12;
    tmp_1052 = v13;
    v12 = v16;
    v25 = v21;
    v28 = v13;
    v55 = ((-0x900 & ~(~(v7))) >> 21 == 1 ? 1 : 0);
    v56 = ((-0x900 & ~(~(v7))) >> 18 == 1 ? 1 : 0);
    *((int *)&v23) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x20<64>, (BitwiseNeg stack_base-8), 0x0<64>);
    *((int *)&v1) = [D] amd64g_calculate_rflags_all(0x14<64>, (BitwiseNeg (0x20<64> + (BitwiseNeg stack_base-8))), 0x0<64>, 0x0<64>);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] = v23;
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] + 4)) = 17;
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] + 4)) = 0;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] = v23;
    tmp_1588 = ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]) & ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1]);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] = ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]) & ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1]);
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1588, 0x0<64>, 0x0<64>);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] = -2070;
    tmp_1620 = 2069 & ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1]);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] = 2069 & ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1]);
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1620, 0x0<64>, 0x0<64>);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] = v1;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3] = v1;
    tmp_1657 = ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3]) & ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] = ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3]) & ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]);
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1657, 0x0<64>, 0x0<64>);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3] = 2069;
    tmp_1687 = -2070 & ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] = -2070 & ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]);
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1687, 0x0<64>, 0x0<64>);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3] = v18;
    v10 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3];
    *((short *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] + 2)) = 0;
    *((short *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] + 4)) = v28;
    v8 = *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] + 4));
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] + 4)) = 0;
    v9 = 0;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3] = 8;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[4] = v10;
    tmp_1764 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[4];
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3] = 8 + (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[4];
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[4]) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x8<64>, t1764, 0x0<64>);
    v21 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3];
    tmp_1796 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2];
    tmp_1799 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1];
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] + (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2];
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2]) = [D] amd64g_calculate_rflags_all(0x4<64>, t1799, t1796, 0x0<64>);
    v13 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1];
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] = v21;
    v16 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1];
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] = 2365;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[2] = v25;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3] = tmp_1052;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[4] = v25;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[5] = v6;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[6] = &v43;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[7] = v16;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[8] = v11;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[9] = *((long long *)&v8);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[10] = v12;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[11] = v13;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[12] = 17;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[13] = v3;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] = v1;
    v20 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14];
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15] = ~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)) + 14;
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = *((int *)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]);
    *((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = ~(*((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)));
    tmp_1958 = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4));
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14]) = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4));
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t1958), 0x0<64>, 0x0<64>);
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = 2785190872;
    *((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = ~(*((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)));
    tmp_1993 = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & 1509776423;
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14]) = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & 1509776423;
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t1993), 0x0<64>, 0x0<64>);
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = 1509776423;
    *((unsigned int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]) = v20;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15] = ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]);
    tmp_2029 = 2785190872 & (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15];
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = 2785190872 & (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15];
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15] + 4)) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2029), 0x0<64>, 0x0<64>);
    *((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = ~(*((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)));
    tmp_2059 = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4));
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14]) = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4));
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2059), 0x0<64>, 0x0<64>);
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15] = v21;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[16] = v10;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[17] = v19;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[18] = tmp_1035;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[19] = v24;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[20] = 1174978031;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[21] = -1174978031;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[20] = 0;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[21] = 85 | ((-0x900 & ~(~(v7))) >> 21 == 1 ? 1 : 0) * 0x200000 & 0x200000 | ((-0x900 & ~(~(v7))) >> 18 == 1 ? 1 : 0) * 0x40000 & 0x40000;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[21] = 0x7ff60da70000;
    v27 = 0x7ff60da70000;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[21] = -1174978031;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[20] = -1174978031;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[21] = 132 | ((-0x900 & ~(~(v7))) >> 21 == 1 ? 1 : 0) * 0x200000 & 0x200000 | ((-0x900 & ~(~(v7))) >> 18 == 1 ? 1 : 0) * 0x40000 & 0x40000;
    v23 = -1174978031;
    v24 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[19];
    v7 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[18];
    v14 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[17];
    v6 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[16];
    v10 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15];
    v20 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14];
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15] = ~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)) + 14;
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = *((int *)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]);
    *((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = ~(*((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)));
    tmp_2242 = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4));
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14]) = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4));
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2242), 0x0<64>, 0x0<64>);
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = 2785190872;
    *((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = ~(*((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)));
    tmp_2271 = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & 1509776423;
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14]) = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & 1509776423;
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2271), 0x0<64>, 0x0<64>);
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = 1509776423;
    *((unsigned int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]) = v20;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15] = ~((~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]);
    tmp_2310 = 2785190872 & (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15];
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = 2785190872 & (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15];
    *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15] + 4)) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2310), 0x0<64>, 0x0<64>);
    *((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)) = ~(*((long long *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4)));
    tmp_2336 = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4));
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14]) = (int)(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] & *((int *)((char *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[14] + 4));
    *((int *)&(~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[15]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2336), 0x0<64>, 0x0<64>);
    v21 = 17;
    v19 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[10];
    v3 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[9];
    v26 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[8];
    v8 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[7];
    v12 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[6];
    v18 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[5];
    v11 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[4];
    v13 = (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[3];
    v57 = ~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)) + 1;
    (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] = 435308053;
    do
    {
        *((long long *)&v57[8]) = 435309375;
        *((void* *)&v57[16]) = v57 - 8;
        *((int *)&v57[20]) = 1403630842;
        *((int *)&v57[24]) = v3;
        tmp_18 = (int)v57[24];
        tmp_259 = 1403630842 * (int)v57[24];
        *((int *)&v57[24]) = 1403630842 * (int)v57[24] >> 32;
        *((int *)&v57[20]) = tmp_259;
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x33<64>, 0x53a9b4fa<64>, t18, 0x0<64>);
        *((int *)&v57[36]) = 1;
        *((int *)&v57[36]) = 0;
        *((void* *)&v57[28]) = v57 - 20;
        *((int *)&v57[24]) = *((int *)(long long)v57[28]);
        v1 = (int)v57[24];
        *((int *)&v57[24]) = 1;
        *((void* *)&v57[32]) = v57 - 24;
        *((int *)&v57[28]) = 1;
        *((long long *)&v57[28]) = -4294967298;
        *((int *)&v57[24]) = -2;
        *((unsigned long *)&v57[32]) = 128 | v55 * 0x200000 & 0x200000 | v56 * 0x40000 & 0x40000;
        tmp_42 = (int)v57[20];
        *((int *)&v57[20]) = (int)v57[20] - 2;
        *((int *)&v57[28]) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, t42), 0xfffffffe<64>, 0x0<64>);
        v5 = (long long)v57[28];
        *((void* *)&v57[28]) = v57 - 20;
        *((int *)&v57[24]) = *((int *)(long long)v57[28]);
        *((long long *)&v57[24]) = ~((long long)v57[24]);
        tmp_50 = (int)v57[20] & (int)v57[24];
        *((int *)&v57[20]) = (int)v57[20] & (int)v57[24];
        *((int *)&v57[28]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t50), 0x0<64>, 0x0<64>);
        v25 = (long long)v57[28];
        v3 = (int)v57[20];
        *((int *)&v57[20]) = 0;
        v4 = 0;
        *((unsigned int **)&v57[24]) = v5;
        *((void* *)&v57[32]) = v57 - 24;
        *((long long *)&v57[32]) = *((long long *)(long long)v57[32]);
        tmp_38 = ~((long long)v57[32]) & ~((long long)v57[24]);
        *((long long *)&v57[24]) = ~((long long)v57[32]) & ~((long long)v57[24]);
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x14<64>, t38, 0x0<64>, 0x0<64>);
        *((long long *)&v57[32]) = -2070;
        tmp_511 = 2069 & ~((long long)v57[24]);
        *((long long *)&v57[24]) = 2069 & ~((long long)v57[24]);
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x14<64>, t511, 0x0<64>, 0x0<64>);
        *((unsigned int **)&v57[32]) = v25;
        *((unsigned int **)&v57[40]) = v25;
        tmp_561 = ~((long long)v57[40]) & ~((long long)v57[32]);
        *((long long *)&v57[32]) = ~((long long)v57[40]) & ~((long long)v57[32]);
        *((int *)&v57[40]) = [D] amd64g_calculate_rflags_all(0x14<64>, t561, 0x0<64>, 0x0<64>);
        *((long long *)&v57[40]) = 2069;
        tmp_54 = -2070 & ~((long long)v57[32]);
        *((long long *)&v57[32]) = -2070 & ~((long long)v57[32]);
        *((int *)&v57[40]) = [D] amd64g_calculate_rflags_all(0x14<64>, t54, 0x0<64>, 0x0<64>);
        tmp_393 = (long long)v57[32];
        tmp_395 = (long long)v57[24];
        *((long long *)&v57[24]) = (long long)v57[24] + (long long)v57[32];
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x4<64>, t395, t393, 0x0<64>);
        *((unsigned int *)&v57[36]) = v3;
        *((unsigned long *)&v57[44]) = v8;
        *((int *)(long long)v57[44]) = (int)v57[36];
        *((unsigned long *)&v57[32]) = v8;
        *((long long *)&v57[40]) = 4;
        tmp_440 = (long long)v57[32];
        *((long long *)&v57[32]) = (long long)v57[32] + 4;
        *((int *)&v57[40]) = [D] amd64g_calculate_rflags_all(0x4<64>, t440, 0x4<64>, 0x0<64>);
        v17 = (long long)v57[32];
        v28 = (long long)v57[24];
        *((long long *)&v57[24]) = -1;
        *((unsigned long long *)&v57[32]) = v21;
        tmp_750 = (long long)v57[32];
        *((long long *)&v57[24]) = -1 + (long long)v57[32];
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x4<64>, 0xffffffffffffffff<64>, t750, 0x0<64>);
        v16 = (long long)v57[32];
        v8 = (long long)v57[24];
        *((unsigned long *)&v57[24]) = v28;
        *((void* *)&v57[32]) = v57 - 24;
        *((long long *)&v57[32]) = *((long long *)(long long)v57[32]);
        tmp_810 = ~((long long)v57[32]) & ~((long long)v57[24]);
        *((long long *)&v57[24]) = ~((long long)v57[32]) & ~((long long)v57[24]);
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x14<64>, t810, 0x0<64>, 0x0<64>);
        *((long long *)&v57[32]) = -2;
        tmp_843 = 1 & ~((long long)v57[24]);
        *((long long *)&v57[24]) = 1 & ~((long long)v57[24]);
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x14<64>, t843, 0x0<64>, 0x0<64>);
        *((unsigned long long **)&v57[32]) = v16;
        *((void* *)&v57[40]) = v57 - 32;
        *((long long *)&v57[40]) = *((long long *)(long long)v57[40]);
        tmp_57 = ~((long long)v57[40]) & ~((long long)v57[32]);
        *((long long *)&v57[32]) = ~((long long)v57[40]) & ~((long long)v57[32]);
        *((int *)&v57[40]) = [D] amd64g_calculate_rflags_all(0x14<64>, t57, 0x0<64>, 0x0<64>);
        *((long long *)&v57[40]) = 1;
        tmp_924 = -2 & ~((long long)v57[32]);
        *((long long *)&v57[32]) = -2 & ~((long long)v57[32]);
        *((int *)&v57[40]) = [D] amd64g_calculate_rflags_all(0x14<64>, t924, 0x0<64>, 0x0<64>);
        tmp_952 = (long long)v57[32];
        tmp_954 = (long long)v57[24];
        *((long long *)&v57[24]) = (long long)v57[24] + (long long)v57[32];
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x4<64>, t954, t952, 0x0<64>);
        v5 = (long long)v57[24];
        *((long long *)&v57[32]) = (long long)v57[24];
        tmp_1005 = ~((long long)v57[32]) & ~((long long)v57[24]);
        *((long long *)&v57[24]) = ~((long long)v57[32]) & ~((long long)v57[24]);
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1005, 0x0<64>, 0x0<64>);
        *((long long *)&v57[32]) = -17;
        tmp_1038 = 16 & ~((long long)v57[24]);
        *((long long *)&v57[24]) = 16 & ~((long long)v57[24]);
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1038, 0x0<64>, 0x0<64>);
        *((long long *)&v57[32]) = 16;
        *((unsigned long *)&v57[40]) = v5;
        tmp_1076 = ~((long long)v57[40]) & -17;
        *((long long *)&v57[32]) = ~((long long)v57[40]) & -17;
        *((int *)&v57[40]) = [D] amd64g_calculate_rflags_all(0x14<64>, t1076, 0x0<64>, 0x0<64>);
        tmp_55 = ~((long long)v57[32]) & ~((long long)v57[24]);
        *((long long *)&v57[24]) = ~((long long)v57[32]) & ~((long long)v57[24]);
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x14<64>, t55, 0x0<64>, 0x0<64>);
        v22 = (long long)v57[24];
        *((int *)&v57[20]) = 0;
        v2 = 0;
        *((short *)&v57[18]) = 3;
        *((unsigned long *)&v57[26]) = v22;
        *((long long *)&v57[34]) = -65;
        tmp_652 = 64 & ~((long long)v57[26]);
        *((long long *)&v57[26]) = 64 & ~((long long)v57[26]);
        *((int *)&v57[34]) = [D] amd64g_calculate_rflags_all(0x14<64>, t652, 0x0<64>, 0x0<64>);
        tmp_690 = (1 ? (long long)v57[26] >> 3 : (unsigned int)(v57 - 32) & (int)v57[26]);
        tmp_691 = (1 ? (long long)v57[26] >> 2 : 0);
        *((long long *)&v57[24]) = (long long)v57[26] >> 3;
        *((int *)&v57[32]) = [D] amd64g_calculate_rflags_all(0x24<64>, t690, t691, 0x0<64>);
        tmp_1772 = (long long)v57[24];
        tmp_1775 = (long long)v57[16];
        *((long long *)&v57[16]) = (long long)v57[16] + (long long)v57[24];
        *((int *)&v57[24]) = [D] amd64g_calculate_rflags_all(0x4<64>, t1775, t1772, 0x0<64>);
        v21 = (long long)v57[24];
        *((long long *)&v57[16]) = *((long long *)(long long)v57[16]);
        *((long long *)v57) = (long long)v57[16];
        v28 = *((int *)v57);
        *((void* *)&v57[8]) = v57;
        *((int *)&v57[4]) = *((int *)(long long)v57[8]);
        *((long long *)&v57[4]) = ~((long long)v57[4]);
        tmp_1869 = *((int *)v57) & (int)v57[4];
        *((int *)v57) = *((int *)v57) & (int)v57[4];
        *((int *)&v57[8]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t1869), 0x0<64>, 0x0<64>);
        *((int *)&v57[4]) = 2785190872;
        *((long long *)&v57[4]) = ~((long long)v57[4]);
        *((int *)v57) = *((int *)v57) & 1509776423;
        *((unsigned long *)&v57[8]) = 4 | v55 * 0x200000 & 0x200000 | v56 * 0x40000 & 0x40000;
        *((int *)&v57[4]) = 1509776423;
        *((unsigned int *)&v57[8]) = v28;
        *((long long *)&v57[8]) = ~((long long)v57[8]);
        tmp_1945 = 2785190872 & (int)v57[8];
        *((int *)&v57[4]) = 2785190872 & (int)v57[8];
        *((int *)&v57[12]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t1945), 0x0<64>, 0x0<64>);
        *((long long *)&v57[4]) = ~((long long)v57[4]);
        tmp_1983 = *((int *)v57) & (int)v57[4];
        *((int *)v57) = *((int *)v57) & (int)v57[4];
        *((int *)&v57[8]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t1983), 0x0<64>, 0x0<64>);
        v20 = *((long long *)v57);
        *((unsigned long *)v57) = v8;
        *((long long *)&v57[8]) = -1174978031;
        *((unsigned long *)&v57[16]) = v13;
        *((unsigned long *)&v57[24]) = v11;
        *((unsigned long *)&v57[32]) = v18;
        *((unsigned long *)&v57[40]) = v12;
        *((unsigned long long **)&v57[48]) = v17;
        *((unsigned long *)&v57[56]) = v26;
        *((long long *)&v57[64]) = *((long long *)&v3);
        *((unsigned long *)&v57[72]) = v19;
        *((unsigned long *)&v57[80]) = v22;
        *((unsigned long *)&v57[88]) = v8;
        *((long long *)&v57[96]) = *((long long *)&v1);
        *((unsigned long long **)&v57[104]) = v16;
        *((unsigned long *)&v57[112]) = v10;
        *((unsigned long *)&v57[120]) = v6;
        *((unsigned long *)&v57[128]) = v14;
        *((unsigned long *)&v57[136]) = v7;
        *((unsigned long *)&v57[144]) = v24;
        *((long long *)&v57[152]) = -1174978031;
        *((long long *)&v57[160]) = 1174978031;
        *((long long *)&v57[152]) = 0;
        *((unsigned long *)&v57[160]) = 85 | v55 * 0x200000 & 0x200000 | v56 * 0x40000 & 0x40000;
        *((long long *)&v57[160]) = 0x7ff60da70000;
        *((unsigned long *)&v57[168]) = v20;
        tmp_2157 = (int)v57[168];
        v58 = (int)v57[168] + 0x100000000;
        *((char *)&v58) = (char)((int)v57[168] + 0x100000000) - 98;
        *((long long *)(-1 + (1 | (*((char *)((int)v57[168] + 140699062697985)) - ((char)((int)v57[168] + 0x100000000) - 98) - 81) * 8) + (char *)&v1)) = 0x7ff60da70000;
        v0 = v58;
        v0 = (int)v0 - 1174978031;
        v59 = v0;
        *((long long *)&v57[160]) = -1174978031;
        tmp_1366 = (char)v59 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062697991)) - (char)v59, 5) - 33, 4);
        *((long long *)&v57[152]) = -1174978031;
        *((unsigned long *)&v57[160]) = 132 | v55 * 0x200000 & 0x200000 | v56 * 0x40000 & 0x40000;
        tmp_1393 = tmp_1366 - (__ROL__(*((char *)(tmp_2157 + 140699062697992)) - tmp_1366, 5) - 33 >> 4 | 96) - 96;
        v60 = *((char *)(tmp_2157 + 140699062697995));
        tmp_1413 = (1 | ((char)v60 - (tmp_1366 - (__ROL__(*((char *)(tmp_2157 + 140699062697992)) - tmp_1366, 5) - 33 >> 4 | 96) - 194) - 81) * 8) - 1;
        *((char *)&v60) = (1 | ((char)v60 - (tmp_1366 - (__ROL__(*((char *)(tmp_2157 + 140699062697992)) - tmp_1366, 5) - 33 >> 4 | 96) - 194) - 81) * 8) - 1;
        *((long long *)(v60 + &v1)) = -1174978031;
        v61 = *((char *)(tmp_2157 + 140699062697997));
        tmp_1439 = (1 | ((char)v61 - (tmp_1393 - 98 - tmp_1413 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062697996)) - (tmp_1393 - 98 - tmp_1413), 5) - 33, 4)) - 81) * 8) - 1;
        *((char *)&v61) = (1 | ((char)v61 - (tmp_1393 - 98 - tmp_1413 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062697996)) - (tmp_1393 - 98 - tmp_1413), 5) - 33, 4)) - 81) * 8) - 1;
        tmp_1441 = tmp_1393 - 98 - tmp_1413 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062697996)) - (tmp_1393 - 98 - tmp_1413), 5) - 33, 4) - tmp_1439;
        *((long long *)(v61 + &v1)) = (long long)v57[144];
        v62 = *((char *)(tmp_2157 + 140699062697999));
        tmp_1477 = (1 | ((char)v62 - (tmp_1441 - (__ROL__(*((char *)(tmp_2157 + 140699062697998)) - tmp_1441, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        *((char *)&v62) = (1 | ((char)v62 - (tmp_1441 - (__ROL__(*((char *)(tmp_2157 + 140699062697998)) - tmp_1441, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        tmp_1479 = tmp_1441 - (__ROL__(*((char *)(tmp_2157 + 140699062697998)) - tmp_1441, 5) - 33 >> 4 | 96) - tmp_1477;
        *((long long *)(v62 + &v1)) = (long long)v57[136];
        v63 = *((char *)(tmp_2157 + 140699062698001));
        tmp_1518 = (1 | ((char)v63 - (tmp_1479 - (__ROL__(*((char *)(tmp_2157 + 140699062698000)) - tmp_1479, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        *((char *)&v63) = (1 | ((char)v63 - (tmp_1479 - (__ROL__(*((char *)(tmp_2157 + 140699062698000)) - tmp_1479, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        tmp_1519 = tmp_1479 - (__ROL__(*((char *)(tmp_2157 + 140699062698000)) - tmp_1479, 5) - 33 >> 4 | 96) - tmp_1518;
        *((long long *)(v63 + &v1)) = (long long)v57[128];
        v64 = *((char *)(tmp_2157 + 140699062698003));
        tmp_1541 = (1 | ((char)v64 - (tmp_1519 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698002)) - tmp_1519, 5) - 33, 4)) - 81) * 8) - 1;
        *((char *)&v64) = (1 | ((char)v64 - (tmp_1519 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698002)) - tmp_1519, 5) - 33, 4)) - 81) * 8) - 1;
        tmp_2227 = tmp_1519 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698002)) - tmp_1519, 5) - 33, 4) - tmp_1541;
        *((long long *)(v64 + &v1)) = (long long)v57[120];
        tmp_2239 = tmp_2227 - (__ROL__(*((char *)(tmp_2157 + 140699062698004)) - tmp_2227, 5) - 33 >> 4 | 96);
        v65 = *((char *)(tmp_2157 + 140699062698005));
        tmp_1565 = (1 | ((char)v65 - (tmp_2227 - (__ROL__(*((char *)(tmp_2157 + 140699062698004)) - tmp_2227, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        *((char *)&v65) = (1 | ((char)v65 - (tmp_2227 - (__ROL__(*((char *)(tmp_2157 + 140699062698004)) - tmp_2227, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        tmp_1568 = tmp_2227 - (__ROL__(*((char *)(tmp_2157 + 140699062698004)) - tmp_2227, 5) - 33 >> 4 | 96) - tmp_1565;
        *((long long *)(v65 + &v1)) = (long long)v57[112];
        v66 = *((char *)(tmp_2157 + 140699062698007));
        tmp_1590 = ((char)v66 - (tmp_1568 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698006)) - tmp_1568, 5) - 33, 4)) ^ 191) >> 1;
        *((char *)&v66) = (((char)v66 - (tmp_1568 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698006)) - tmp_1568, 5) - 33, 4)) ^ 191) >> 1) + 1;
        tmp_1592 = tmp_1568 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698006)) - tmp_1568, 5) - 33, 4) - (tmp_1590 + 1);
        *((int *)(v66 + &v1)) = (int)v57[104];
        v67 = *((char *)(tmp_2157 + 140699062698009));
        *((char *)&v67) = (((char)v67 - (tmp_1592 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698008)) - tmp_1592, 5) - 33, 4)) ^ 191) >> 1) + 1;
        *((int *)&v57[104]) = *((int *)(v67 + &v1));
        tmp_2274 = tmp_2239 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698010)) - tmp_2239, 5) - 33, 4);
        *((void* *)&v57[112]) = v57 - 104;
        *((int *)&v57[108]) = *((int *)(long long)v57[112]);
        tmp_2288 = tmp_2274 - 12 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698012)) - (tmp_2274 - 12), 5) - 33, 4);
        *((char *)&v59) = tmp_2274 - 12 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698012)) - (tmp_2274 - 12), 5) - 33, 4);
        *((long long *)&v57[108]) = ~((long long)v57[108]);
        tmp_2297 = (int)v57[104] & (int)v57[108];
        *((int *)&v57[104]) = (int)v57[104] & (int)v57[108];
        *((int *)&v57[112]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2297), 0x0<64>, 0x0<64>);
        v68 = *((char *)(tmp_2157 + 140699062698014));
        *((char *)&v68) = (1 | ((char)v68 - (tmp_2288 - 198) - 81) * 8) - 1;
        *((long long *)(v68 + &v1)) = (long long)v57[112];
        v0 = v59;
        v0 = (int)v0 - 1509776424;
        v69 = v0;
        *((int *)&v57[108]) = 2785190872;
        *((char *)&v69) = (char)v0 - 35;
        *((long long *)&v57[108]) = ~((long long)v57[108]);
        tmp_2336 = (int)v57[104] & 1509776423;
        *((int *)&v57[104]) = (int)v57[104] & 1509776423;
        *((int *)&v57[112]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2336), 0x0<64>, 0x0<64>);
        v70 = *((char *)(tmp_2157 + 140699062698022));
        *((char *)&v70) = (1 | ((char)v70 - (*((char *)&v69) - (__ROL__(*((char *)(tmp_2157 + 140699062698021)) - *((char *)&v69), 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        *((long long *)(v70 + &v1)) = (long long)v57[112];
        v0 = v69;
        v0 = (int)v0 + 1509776423;
        v71 = v0;
        *((int *)&v57[108]) = 1509776423;
        v72 = *((char *)(tmp_2157 + 140699062698029));
        *((char *)&v72) = (((char)v72 - ((char)v71 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698028)) - (char)v71, 5) - 33, 4)) ^ 191) >> 1) + 1;
        *((int *)&v57[112]) = *((int *)(v72 + &v1));
        tmp_2402 = (char)v71 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698030)) - (char)v71, 5) - 33, 4);
        *((long long *)&v57[112]) = ~((long long)v57[112]);
        tmp_1704 = 2785190872 & (int)v57[112];
        *((int *)&v57[108]) = 2785190872 & (int)v57[112];
        *((int *)&v57[116]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t1704), 0x0<64>, 0x0<64>);
        v73 = *((char *)(tmp_2157 + 140699062698032));
        tmp_2437 = (1 | ((char)v73 - (tmp_2402 - 198) - 81) * 8) - 1;
        *((char *)&v73) = (1 | ((char)v73 - (tmp_2402 - 198) - 81) * 8) - 1;
        *((long long *)(v73 + &v1)) = (long long)v57[116];
        *((long long *)&v57[108]) = ~((long long)v57[108]);
        tmp_2457 = (int)v57[104] & (int)v57[108];
        *((int *)&v57[104]) = (int)v57[104] & (int)v57[108];
        *((int *)&v57[112]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t2457), 0x0<64>, 0x0<64>);
        v74 = *((char *)(tmp_2157 + 140699062698035));
        tmp_2492 = (1 | ((char)v74 - (tmp_2402 - 198 - tmp_2437 - 49 - (__ROL__(*((char *)(tmp_2157 + 140699062698034)) - (tmp_2402 - 198 - tmp_2437 - 49), 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        *((char *)&v74) = (1 | ((char)v74 - (tmp_2402 - 198 - tmp_2437 - 49 - (__ROL__(*((char *)(tmp_2157 + 140699062698034)) - (tmp_2402 - 198 - tmp_2437 - 49), 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        tmp_2494 = tmp_2402 - 198 - tmp_2437 - 49 - (__ROL__(*((char *)(tmp_2157 + 140699062698034)) - (tmp_2402 - 198 - tmp_2437 - 49), 5) - 33 >> 4 | 96) - tmp_2492;
        *((long long *)(v74 + &v1)) = (long long)v57[112];
        v75 = *((char *)(tmp_2157 + 140699062698037));
        tmp_2532 = (1 | ((char)v75 - (tmp_2494 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698036)) - tmp_2494, 5) - 33, 4)) - 81) * 8) - 1;
        *((char *)&v75) = (1 | ((char)v75 - (tmp_2494 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698036)) - tmp_2494, 5) - 33, 4)) - 81) * 8) - 1;
        tmp_2534 = tmp_2494 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698036)) - tmp_2494, 5) - 33, 4) - tmp_2532;
        *((long long *)(v75 + &v1)) = (long long)v57[104];
        v1 = (long long)v57[96];
        v76 = *((char *)(tmp_2157 + 140699062698041));
        tmp_1737 = (1 | ((char)v76 - (tmp_2534 - 196) - 81) * 8) - 1;
        *((char *)&v76) = (1 | ((char)v76 - (tmp_2534 - 196) - 81) * 8) - 1;
        *((long long *)(v76 + &v1)) = (long long)v57[88];
        v77 = *((char *)(tmp_2157 + 140699062698043));
        tmp_2577 = (1 | ((char)v77 - (tmp_2534 - 196 - tmp_1737 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698042)) - (tmp_2534 - 196 - tmp_1737), 5) - 33, 4)) - 81) * 8) - 1;
        *((char *)&v77) = (1 | ((char)v77 - (tmp_2534 - 196 - tmp_1737 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698042)) - (tmp_2534 - 196 - tmp_1737), 5) - 33, 4)) - 81) * 8) - 1;
        tmp_2579 = tmp_2534 - 196 - tmp_1737 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698042)) - (tmp_2534 - 196 - tmp_1737), 5) - 33, 4) - tmp_2577;
        *((long long *)(v77 + &v1)) = (long long)v57[80];
        v78 = *((char *)(tmp_2157 + 140699062698045));
        tmp_2605 = (1 | ((char)v78 - (tmp_2579 - (__ROL__(*((char *)(tmp_2157 + 140699062698044)) - tmp_2579, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        *((char *)&v78) = (1 | ((char)v78 - (tmp_2579 - (__ROL__(*((char *)(tmp_2157 + 140699062698044)) - tmp_2579, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        tmp_2607 = tmp_2579 - (__ROL__(*((char *)(tmp_2157 + 140699062698044)) - tmp_2579, 5) - 33 >> 4 | 96) - tmp_2605;
        *((long long *)(v78 + &v1)) = (long long)v57[72];
        v79 = *((char *)(tmp_2157 + 140699062698047));
        tmp_2628 = (1 | ((char)v79 - (tmp_2607 - 98) - 81) * 8) - 1;
        *((char *)&v79) = (1 | ((char)v79 - (tmp_2607 - 98) - 81) * 8) - 1;
        *((long long *)(v79 + &v1)) = (long long)v57[64];
        v80 = *((char *)(tmp_2157 + 140699062698049));
        tmp_2653 = (1 | ((char)v80 - (tmp_2607 - 98 - tmp_2628 - 98) - 81) * 8) - 1;
        *((char *)&v80) = (1 | ((char)v80 - (tmp_2607 - 98 - tmp_2628 - 98) - 81) * 8) - 1;
        *((long long *)(v80 + &v1)) = (long long)v57[56];
        v81 = *((char *)(tmp_2157 + 140699062698051));
        tmp_2670 = (1 | ((char)v81 - (tmp_2607 - 98 - tmp_2628 - 98 - tmp_2653 - 98) - 81) * 8) - 1;
        *((char *)&v81) = (1 | ((char)v81 - (tmp_2607 - 98 - tmp_2628 - 98 - tmp_2653 - 98) - 81) * 8) - 1;
        *((long long *)(v81 + &v1)) = (long long)v57[48];
        v82 = *((char *)(tmp_2157 + 140699062698053));
        tmp_1170 = (1 | ((char)v82 - (tmp_2607 - 98 - tmp_2628 - 98 - tmp_2653 - 98 - tmp_2670 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698052)) - (tmp_2607 - 98 - tmp_2628 - 98 - tmp_2653 - 98 - tmp_2670), 5) - 33, 4)) - 81) * 8) - 1;
        *((char *)&v82) = (1 | ((char)v82 - (tmp_2607 - 98 - tmp_2628 - 98 - tmp_2653 - 98 - tmp_2670 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698052)) - (tmp_2607 - 98 - tmp_2628 - 98 - tmp_2653 - 98 - tmp_2670), 5) - 33, 4)) - 81) * 8) - 1;
        tmp_2678 = tmp_2607 - 98 - tmp_2628 - 98 - tmp_2653 - 98 - tmp_2670 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698052)) - (tmp_2607 - 98 - tmp_2628 - 98 - tmp_2653 - 98 - tmp_2670), 5) - 33, 4) - tmp_1170;
        *((long long *)(v82 + &v1)) = (long long)v57[40];
        v83 = *((char *)(tmp_2157 + 140699062698055));
        tmp_2686 = (1 | ((char)v83 - (tmp_2678 - (__ROL__(*((char *)(tmp_2157 + 140699062698054)) - tmp_2678, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        *((char *)&v83) = (1 | ((char)v83 - (tmp_2678 - (__ROL__(*((char *)(tmp_2157 + 140699062698054)) - tmp_2678, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        tmp_1202 = tmp_2678 - (__ROL__(*((char *)(tmp_2157 + 140699062698054)) - tmp_2678, 5) - 33 >> 4 | 96) - tmp_2686;
        *((long long *)(v83 + &v1)) = (long long)v57[32];
        v84 = *((char *)(tmp_2157 + 140699062698057));
        tmp_1227 = (1 | ((char)v84 - (tmp_1202 - 98) - 81) * 8) - 1;
        *((char *)&v84) = (1 | ((char)v84 - (tmp_1202 - 98) - 81) * 8) - 1;
        *((long long *)(v84 + &v1)) = (long long)v57[24];
        v85 = *((char *)(tmp_2157 + 140699062698059));
        tmp_1255 = (1 | ((char)v85 - (tmp_1202 - 98 - tmp_1227 - 109) - 81) * 8) - 1;
        *((char *)&v85) = (1 | ((char)v85 - (tmp_1202 - 98 - tmp_1227 - 109) - 81) * 8) - 1;
        *((long long *)(v85 + &v1)) = (long long)v57[16];
        v86 = *((char *)(tmp_2157 + 140699062698061));
        tmp_1298 = (1 | ((char)v86 - (tmp_1202 - 98 - tmp_1227 - 109 - tmp_1255 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698060)) - (tmp_1202 - 98 - tmp_1227 - 109 - tmp_1255), 5) - 33, 4)) - 81) * 8) - 1;
        *((char *)&v86) = (1 | ((char)v86 - (tmp_1202 - 98 - tmp_1227 - 109 - tmp_1255 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698060)) - (tmp_1202 - 98 - tmp_1227 - 109 - tmp_1255), 5) - 33, 4)) - 81) * 8) - 1;
        tmp_1300 = tmp_1202 - 98 - tmp_1227 - 109 - tmp_1255 - __ROR__(__ROL__(*((char *)(tmp_2157 + 140699062698060)) - (tmp_1202 - 98 - tmp_1227 - 109 - tmp_1255), 5) - 33, 4) - tmp_1298;
        *((long long *)(v86 + &v1)) = -1174978031;
        *((char *)&v71) = tmp_1300 - 98;
        v87 = *((char *)(tmp_2157 + 140699062698063));
        *((char *)&v87) = (1 | ((char)v87 - (tmp_1300 - 98) - 81) * 8) - 1;
        *((long long *)(v87 + &v1)) = *((long long *)v57);
        tmp_1341 = -(((((((*((long long *)(tmp_2157 + 140699062698065)) - v71 & -0xff00ff00ff0100) >> 8 | (*((long long *)(tmp_2157 + 140699062698065)) - v71) * 0x100 & -0xff00ff00ff0100) & -0xffff00010000) >> 16 | ((*((long long *)(tmp_2157 + 140699062698065)) - v71 & -0xff00ff00ff0100) >> 8 | (*((long long *)(tmp_2157 + 140699062698065)) - v71) * 0x100 & -0xff00ff00ff0100) * 0x10000 & -0xffff00010000) & -0x100000000) >> 32 | ((((*((long long *)(tmp_2157 + 140699062698065)) - v71 & -0xff00ff00ff0100) >> 8 | (*((long long *)(tmp_2157 + 140699062698065)) - v71) * 0x100 & -0xff00ff00ff0100) & -0xffff00010000) >> 16 | ((*((long long *)(tmp_2157 + 140699062698065)) - v71 & -0xff00ff00ff0100) >> 8 | (*((long long *)(tmp_2157 + 140699062698065)) - v71) * 0x100 & -0xff00ff00ff0100) * 0x10000 & -0xffff00010000) * 0x100000000 & -0x100000000) ^ 1080339751);
        v88 = v71 - -(((((((*((long long *)(tmp_2157 + 140699062698065)) - v71 & -0xff00ff00ff0100) >> 8 | (*((long long *)(tmp_2157 + 140699062698065)) - v71) * 0x100 & -0xff00ff00ff0100) & -0xffff00010000) >> 16 | ((*((long long *)(tmp_2157 + 140699062698065)) - v71 & -0xff00ff00ff0100) >> 8 | (*((long long *)(tmp_2157 + 140699062698065)) - v71) * 0x100 & -0xff00ff00ff0100) * 0x10000 & -0xffff00010000) & -0x100000000) >> 32 | ((((*((long long *)(tmp_2157 + 140699062698065)) - v71 & -0xff00ff00ff0100) >> 8 | (*((long long *)(tmp_2157 + 140699062698065)) - v71) * 0x100 & -0xff00ff00ff0100) & -0xffff00010000) >> 16 | ((*((long long *)(tmp_2157 + 140699062698065)) - v71 & -0xff00ff00ff0100) >> 8 | (*((long long *)(tmp_2157 + 140699062698065)) - v71) * 0x100 & -0xff00ff00ff0100) * 0x10000 & -0xffff00010000) * 0x100000000 & -0x100000000) ^ 1080339751);
        (~((long long *)((char *)~(&<0x4e6f6e6531343037303031333639333939393230[is_32]|Stack bp-8, 1 B>) + 4)))[1] = tmp_1341;
    } while (...);
    tmp_189 = v57;
    *((long long *)&v57[8]) = 0x7ff60da70000;
    *((long long **)v57) = &g_7ff74db6201e;
    *((unsigned long *)&v57[8]) = 4 | v55 * 0x200000 & 0x200000 | v56 * 0x40000 & 0x40000;
    *((int *)&v57[12]) = 10;
    *((long long *)&v57[20]) = 4;
    *((unsigned long *)&v57[28]) = v22;
    *((long long *)&v57[36]) = 76;
    *((unsigned long *)&v57[44]) = v22;
    tmp_31 = (long long)v57[44];
    *((long long *)&v57[36]) = 76 + (long long)v57[44];
    *((int *)&v57[44]) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x4c<64>, t31, 0x0<64>);
    v21 = (long long)v57[36];
    *((unsigned long long *)&v57[36]) = v27;
    *((long long *)&v57[44]) = 68;
    tmp_347 = (long long)v57[36];
    *((long long *)&v57[36]) = (long long)v57[36] + 68;
    *((int *)&v57[44]) = [D] amd64g_calculate_rflags_all(0x4<64>, t347, 0x44<64>, 0x0<64>);
    v14 = (int)v57[36];
    *((int *)&v57[36]) = 0;
    v15 = 0;
    *((int *)&v57[32]) = v27;
    *((unsigned long *)&v57[40]) = v20;
    v28 = (long long)v57[40];
    *((int *)&v57[36]) = v27;
    *((long long *)&v57[36]) = ~((long long)v57[36]);
    tmp_257 = (int)v57[32] & (int)v57[36];
    *((int *)&v57[32]) = (int)v57[32] & (int)v57[36];
    *((int *)&v57[40]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t257), 0x0<64>, 0x0<64>);
    *((unsigned long *)&v57[40]) = v22;
    *((int *)&v57[36]) = *((int *)(long long)v57[40]);
    *((void* *)&v57[44]) = v57 - 36;
    *((int *)&v57[40]) = *((int *)(long long)v57[44]);
    *((long long *)&v57[40]) = ~((long long)v57[40]);
    tmp_50 = (int)v57[36] & (int)v57[40];
    *((int *)&v57[36]) = (int)v57[36] & (int)v57[40];
    *((int *)&v57[44]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t50), 0x0<64>, 0x0<64>);
    *((long long *)&v57[36]) = ~((long long)v57[36]);
    tmp_467 = (int)v57[32] & (int)v57[36];
    *((int *)&v57[32]) = (int)v57[32] & (int)v57[36];
    *((int *)&v57[40]) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t467), 0x0<64>, 0x0<64>);
    v5 = (long long)v57[40];
    *((unsigned long *)&v57[40]) = v22;
    *((int *)(long long)v57[40]) = (int)v57[32];
    tmp_503 = (long long)v57[28];
    *((long long *)&v57[20]) = 4 + (long long)v57[28];
    *((int *)&v57[28]) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x4<64>, t503, 0x0<64>);
    *((int *)(long long)v57[20]) = 10;
    *((long long *)&v57[8]) = 0x7ff60da70000;
    *((long long *)&v57[16]) = 5368868960;
    *((void* *)&v57[8]) = memmove;
    *((unsigned long *)&v57[16]) = 4 | v55 * 0x200000 & 0x200000 | v56 * 0x40000 & 0x40000;
    *((unsigned long *)&v57[16]) = v12;
    *((long long *)&v57[24]) = *((long long *)&v14);
    *((unsigned long *)&v57[32]) = v26;
    *((unsigned long *)&v57[40]) = v8;
    *((unsigned long long *)&v57[48]) = v23;
    *((unsigned long long **)&v57[56]) = v16;
    *((unsigned long *)&v57[64]) = v21;
    *((unsigned long long *)&v57[72]) = v27;
    *((void* *)&v57[80]) = v28;
    *((unsigned long *)&v57[88]) = v24;
    *((unsigned long *)&v57[96]) = v20;
    *((unsigned long *)&v57[104]) = v1;
    *((void* *)&v57[112]) = v5;
    *((long long *)&v57[120]) = *((long long *)&v3);
    *((unsigned long *)&v57[128]) = v7;
    *((unsigned long *)&v57[136]) = v18;
    *((unsigned long *)&v57[144]) = v22;
    *((long long *)&v57[152]) = 0x7ff60da70000;
    *((unsigned long long **)&v57[160]) = v16;
    v90 = (long long)v57[136];
    v91 = *((long long *)(tmp_189 - 120));
    v92 = *((long long *)(tmp_189 - 96));
    v93 = *((long long *)(tmp_189 - 88));
    v94 = *((long long *)(tmp_189 - 80));
    v96 = *((long long *)(tmp_189 - 56));
    v97 = *((long long *)(tmp_189 - 32));
    v99 = *((long long *)(tmp_189 - 16));
    memmove(*((long long *)(tmp_189 - 64)), v94, *((long long *)(tmp_189 - 24)));
    v14 = (long long)v57[144];
    v6 = v90;
    v21 = v92;
    v18 = v91;
    v23 = v93;
    v27 = v96;
    v17 = v97;
    v12 = v99;
    v7 = v14 + 36;
    memmove(v7, v21, 68);
    v11 = v6;
    *((int *)&v6) = [D] amd64g_calculate_rflags_all(0x0<64>, cc_dep1<8>, 0x0<64>, 0x0<64>);
    v39 = v27;
    v38 = v12;
    v37 = v14;
    v36 = v17;
    v35 = v11;
    v34 = v18;
    v33 = v6;
    v20 = 9;
    do
    {
        v6 = v34;
        v34 = v33;
        v100 = (v34 >> 10 == 1 ? -1 : 1);
        v101 = (v34 >> 21 == 1 ? 1 : 0);
        v102 = (v34 >> 18 == 1 ? 1 : 0);
        v103 = prng(v37);
        v1 = 0x7ff60da70000;
        v8 = -1174978031;
        *((int *)&v24) = [D] amd64g_calculate_rflags_all(0x0<64>, cc_dep1<8>, 0x0<64>, 0x0<64>);
        v13 = v103;
        v11 = v20;
        v25 = v94;
        v28 = v104;
        v20 = v37;
        v12 = v51;
        v17 = v52;
        *((int *)&v21) = [D] amd64g_calculate_rflags_all(0x4<64>, 0xffffffffffffffff<64>, Load(addr=stack_base-432, size=8, endness=Iend_LE), 0x0<64>);
        v22 = -1 + v11;
        v27 = (1 & ~(~(v24))) + (-2 & ~(~(v21)));
        v24 = ~(~(v27) & -17) & ~(16 & ~(~(v27) & ~((1 & ~(~(v24))) + (-2 & ~(~(v21))))));
        v42 = *((long long *)((char *)&<0x4e6f6e6531343037303031333639333939393230[is_146]|Stack bp-16, 1 B> + ((~(v24) & 64) >> 3)));
        v27 = v42;
        v41 = v42;
        v41 = ~(*((long long *)&v41));
        v42 = *((int *)((char *)&v41 + 4)) & (int)v41;
        v41 = 247274402;
        v41 = ~(*((long long *)&v41));
        v42 = *((int *)((char *)&v41 + 4)) & -247274403;
        v41 = -247274403;
        v40 = v27;
        v40 = ~(*((long long *)&v40));
        v41 = 247274402 & (int)v40;
        v41 = ~(*((long long *)&v41));
        v42 = *((int *)((char *)&v41 + 4)) & (int)v41;
        v14 = v100 & 0x400 | v101 * 0x200000 & 0x200000 | v102 * 0x40000 & 0x40000;
        v34 = v6;
        v33 = v24;
        v32 = v14;
        v29 = v42;
        v105 = (int)v29 + 0x100000000;
        v106 = *((char *)((int)v29 + 140699062697985));
        *((char *)&v106) = (1 | (*((char *)((int)v29 + 140699062697985)) - ((char)v105 - (__ROL__(*((char *)((int)v29 + 0x7ff70da70000)) - (char)v105, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        *((char *)&v105) = ...;
        *((long long *)(v106 + &v1)) = 0x7ff60da70000;
        v0 = v105;
        v0 = (int)v0 - 1174978031;
        v107 = v0;
        tmp_1459 = ...;
        *((unsigned long *)(-1 + (...) + (char *)&v1)) = 132 | v100 & 0x400 | v101 * 0x200000 & 0x200000 | v102 * 0x40000 & 0x40000;
        v108 = *((char *)((int)v29 + 140699062697995));
        *((char *)&v108) = (1 | (*((char *)((int)v29 + 140699062697995)) - (tmp_1459 - (__ROL__(*((char *)((int)v29 + 140699062697994)) - tmp_1459, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        tmp_1482 = ...;
        *((long long *)(v108 + &v1)) = -1174978031;
        v109 = *((char *)((int)v29 + 140699062697997));
        *((char *)&v109) = (1 | (*((char *)((int)v29 + 140699062697997)) - (tmp_1482 - (__ROL__(*((char *)((int)v29 + 140699062697996)) - tmp_1482, 5) - 33 >> 4 | 96)) - 81) * 8) - 1;
        tmp_1508 = ...;
        *((unsigned long *)(v109 + &v1)) = v22;
        v110 = *((char *)((int)v29 + 140699062697999));
        *((char *)&v110) = (1 | (*((char *)((int)v29 + 140699062697999)) - (tmp_1508 - __ROR__(__ROL__(*((char *)((int)v29 + 140699062697998)) - tmp_1508, 5) - 33, 4)) - 81) * 8) - 1;
        tmp_1547 = tmp_1508 - __ROR__(__ROL__(*((char *)((int)v29 + 140699062697998)) - tmp_1508, 5) - 33, 4) - ((1 | (*((char *)((int)v29 + 140699062697999)) - (tmp_1508 - __ROR__(__ROL__(*((char *)((int)v29 + 140699062697998)) - tmp_1508, 5) - 33, 4)) - 81) * 8) - 1);
        *((unsigned long long *)(v110 + &v1)) = v20;
        v111 = *((char *)((int)v29 + 140699062698003));
        *((char *)&v111) = ...;
        tmp_1609 = ...;
        *((int *)(v111 + &v1)) = v32;
        v112 = *((char *)((int)v29 + 140699062698005));
        *((char *)&v112) = ((*((char *)((int)v29 + 140699062698005)) - (tmp_1609 - __ROR__(__ROL__(*((char *)((int)v29 + 140699062698004)) - tmp_1609, 5) - 33, 4)) ^ 191) >> 1) + 1;
        v31 = *((int *)(v112 + &v1));
        *((char *)&v107) = tmp_1609 - __ROR__(__ROL__(*((char *)((int)v29 + 140699062698006)) - tmp_1609, 5) - 33, 4);
        v31 = ~(*((long long *)&v31));
        v32 = *((int *)((char *)&v31 + 4)) & (int)v31;
        v113 = *((char *)((int)v29 + 140699062698008));
        *((char *)&v113) = ...;
        *((unsigned long *)(v113 + &v1)) = 132 | v100 & 0x400 | v101 * 0x200000 & 0x200000 | v102 * 0x40000 & 0x40000;
        v0 = v107;
        v0 = (int)v0 + 247274402;
        v114 = v0;
        v31 = 247274402;
        v31 = ~(*((long long *)&v31));
        tmp_1722 = *((int *)((char *)&v31 + 4)) & -247274403;
        v32 = *((int *)((char *)&v31 + 4)) & -247274403;
        (char)v113 = (1 | (*((char *)((int)v29 + 140699062698016)) - (v114 - 133) - 81) * 8) - 1;
        *((int *)(-1 + (1 | (*((char *)((int)v29 + 140699062698016)) - (v114 - 133) - 81) * 8) + (char *)&v1)) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, t1722), 0x0<64>, 0x0<64>);
    } while (...);
    v31 = v14;
    v30 = -247274403;
    v30 = ~(*((long long *)&v30));
    v31 = *((int *)((char *)&v30 + 4)) & 247274402;
    v31 = ~(*((long long *)&v31));
    v32 = *((int *)((char *)&v31 + 4)) & (int)v31;
    *((int *)&v42) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x30<64>, BaseOffset(stack_base, 0), 0x0<64>);
    v42 = *(v42);
    v7 = v42;
    *((int *)&v42) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x20<64>, BaseOffset(stack_base, 0), 0x0<64>);
    *((int *)&v40) = [D] amd64g_calculate_rflags_all(0x4<64>, 0x20<64>, BaseOffset(stack_base, 0), 0x0<64>);
    v16 = *(v42);
    *(v42) = v38;
    v42[1] = 68;
    v42[2] = v36;
    v42[3] = v17;
    v42[4] = v12;
    v42[5] = v39;
    v42[6] = v1;
    v42[7] = v28;
    v42[8] = v25;
    v42[9] = v23;
    v42[10] = v16;
    v42[11] = v13;
    v42[12] = v40;
    v42[13] = v6;
    v42[14] = v32;
    v42[15] = v35;
    v42[16] = v7;
    v42[17] = 68;
    v42[18] = v8;
    return v42[11];
}
