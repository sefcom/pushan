extern char g_422808;
extern char g_42a5d6;
extern char g_4401b2;
extern char g_4457a8;
extern char g_45855d;
extern char g_45f570;
extern char g_460cb9;
extern char g_46b038;
extern char g_46c408;
extern char g_47d1d4;

TOP * VM_1(void* v28)
{
    int tmp_67;  // tmp #67
    int tmp_157;  // tmp #157
    int tmp_301;  // tmp #301
    int tmp_403;  // tmp #403
    int tmp_537;  // tmp #537
    int tmp_330;  // tmp #330
    int tmp_584;  // tmp #584
    int tmp_632;  // tmp #632
    int tmp_723;  // tmp #723
    int tmp_747;  // tmp #747
    int tmp_826;  // tmp #826
    int tmp_982;  // tmp #982
    int tmp_465;  // tmp #465
    int tmp_0;  // tmp #0
    int tmp_477;  // tmp #477
    int tmp_106;  // tmp #106
    int tmp_600;  // tmp #600
    int tmp_631;  // tmp #631
    int tmp_760;  // tmp #760
    int tmp_790;  // tmp #790
    int tmp_902;  // tmp #902
    int tmp_163;  // tmp #163
    int tmp_765;  // tmp #765
    int tmp_206;  // tmp #206
    int tmp_577;  // tmp #577
    int tmp_591;  // tmp #591
    int tmp_821;  // tmp #821
    int tmp_83;  // tmp #83
    int tmp_1100;  // tmp #1100
    int tmp_243;  // tmp #243
    int tmp_252;  // tmp #252
    int tmp_613;  // tmp #613
    int tmp_266;  // tmp #266
    int tmp_365;  // tmp #365
    int tmp_304;  // tmp #304
    int tmp_762;  // tmp #762
    int tmp_908;  // tmp #908
    int tmp_1024;  // tmp #1024
    int tmp_1214;  // tmp #1214
    unsigned int v0;  // [bp-0x1030]
    int tmp_605;  // tmp #605
    int tmp_401;  // tmp #401
    unsigned int *v1;  // [bp-0x102c]
    unsigned int v2;  // [bp-0x1028]
    void* v3;  // [bp-0x1024]
    void* v4;  // [bp-0x1020]
    void* v5;  // [bp-0x101c]
    unsigned int *v6;  // [bp-0x1018]
    unsigned int v7;  // [bp-0x1014]
    void* v8;  // [bp-0x1010]
    void* v9;  // [bp-0x100c]
    char v10;  // [bp-0x1008]
    char v11;  // [bp-0x808]
    char v12;  // [bp-0x408]
    void* v13;  // [bp-0xe8]
    unsigned int v14;  // [bp-0x38], Other Possible Types: unsigned int *
    unsigned int v15;  // [bp-0x34]
    unsigned int v16;  // [bp-0x30]
    unsigned int v17;  // [bp-0x24]
    unsigned int v18;  // [bp-0x1c]
    void* v19;  // [bp-0x18], Other Possible Types: unsigned int
    unsigned int v20;  // [bp-0x16]
    unsigned int v21;  // [bp-0x14], Other Possible Types: void*, unsigned int *
    unsigned int v22;  // [bp-0x12], Other Possible Types: unsigned short
    unsigned int v23;  // [bp-0x10], Other Possible Types: unsigned int *, void*
    unsigned int v24;  // [bp-0xe]
    unsigned int v25;  // [bp-0xc], Other Possible Types: unsigned int *, void*
    char v26;  // [bp-0x8]
    char v27;  // [bp-0x4]
    void* v29;  // eax
    unsigned int v30;  // eax
    unsigned int v31;  // eax
    unsigned int v32;  // eax
    void* v33;  // eax
    unsigned int v34;  // d
    unsigned int v35;  // id
    unsigned int v36;  // ac
    unsigned int v37;  // eax
    unsigned int v38;  // d
    unsigned int v39;  // id
    unsigned int v40;  // ac
    void* v41;  // eax
    unsigned int v42;  // d
    unsigned int v43;  // id
    void* v44;  // ac, Other Possible Types: unsigned int
    unsigned int v45;  // eax

    esp<4> = &v26;
    sub_402530();
    v7 = 0x100;
    memcpy(&v11, v28, 0x400);
    memset(&v12, 0, 0x400);
    v29 = sub_4024d0(0x200, &v11);
    v8 = v29;
    if (!v8)
        return v8;
    v9 = 0;
    do
    {
        if (*((int *)(&v11 + 0x4 * v9)) > 0)
            sub_402350(v8, v9);
        v9 += 1;
    } while (v9 < 0x100);
    while (true)
    {
        v23 = &v8[4];
        v23 = *(v23);
        v23 = ~(v23);
        tmp_67 = v23;
        v25 = v23 + 1;
        v23 = [D] x86g_calculate_eflags_all(0x3<32>, t67, 0x1<32>, 0x0<32>) | 514 | 0x200000;
        tmp_157 = v23;
        v23 = v25;
        tmp_301 = ~(v23) | ~(v25);
        v23 = [D] x86g_calculate_eflags_all(0xf<32>, t301, 0x0<32>, 0x0<32>) | 514 | 0x200000;
        tmp_403 = v23;
        v25 = tmp_157;
        v25 = -2070 | ~(v25);
        v25 = ~(v25);
        v23 = tmp_403;
        v21 = tmp_403;
        v23 = ~(v21) | ~(v23);
        v23 = -2070 & ~(v23);
        v25 = v23 + v25;
        tmp_537 = v25;
        v24 = tmp_537;
        v22 = tmp_537;
        v24 = ~(v22) | ~(v24);
        v22 = [D] x86g_calculate_eflags_all(0xf<32>, And(0x80<32>, (BitwiseNeg Load(addr=stack_base-14, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | 0x200000;
        tmp_330 = v22;
        v24 = tmp_537;
        v24 = -2049 | ~(v24);
        v22 = [D] x86g_calculate_eflags_all(0xf<32>, (BitwiseNeg Load(addr=stack_base-14, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | 0x200000;
        tmp_584 = v22;
        v24 = tmp_330;
        v22 = tmp_330;
        v24 = ~(v22) | ~(v24);
        v22 = tmp_584;
        v20 = tmp_584;
        v22 = ~(v20) & ~(v22);
        v24 = ~(v22) & ~(v24);
        v24 = 2097734 & ~(v24);
        tmp_632 = v24;
        v24 = tmp_537;
        v24 = -65 | ~(v24);
        v22 = [D] x86g_calculate_eflags_all(0xf<32>, (BitwiseNeg Load(addr=stack_base-14, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | 0x200000;
        v24 = ~(v22);
        v22 = tmp_632;
        v24 = ~(v22) & ~(v24);
        tmp_723 = v24;
        v22 = tmp_723;
        v24 = ~(v22) | ~(v24);
        tmp_747 = v24;
        v22 = tmp_747;
        v24 = ~(v22) | ~(v24);
        v24 = 64 & ~(v24);
        v25 = v24 >> 6;
        v25 = -1 + v25;
        tmp_826 = v25;
        v23 = tmp_826;
        v21 = tmp_826;
        v23 = ~(v21) | ~(v23);
        v25 = ~(v23) | -4305889;
        v23 = v25;
        v25 = ~(v23) | ~(v25);
        v21 = tmp_826;
        v23 = ~(v21) | -4306035;
        v21 = v23;
        v23 = ~(v21) & ~(v23);
        v25 = v23 + v25;
        tmp_982 = v25;
        v14 = tmp_982;
        if (__ROL__(~(__ROL__(*((int *)(v14 - 4)) ^ v14, 2) << 24 | __ROL__(*((int *)(v14 - 4)) ^ v14, 2) << 8 & 0xff0000 | __ROL__(*((int *)(v14 - 4)) ^ v14, 2) >> 8 & 0xff00 | __ROL__(*((int *)(v14 - 4)) ^ v14, 2) >> 24 & 255), 1) + 4584816 != 4632632)
            break;
        v30 = _heap_remove(v8);
        v6 = v30;
        v31 = _heap_remove(v8);
        v1 = v31;
        sub_402350(v8, v7);
        *((unsigned int *)(0x4 * v6 + &v10)) = v7;
        *((unsigned int *)(0x4 * v1 + &v10)) = ~(-1 + v7);
        v7 += 1;
    }
    v32 = _heap_remove(v8);
    v6 = v32;
    *((unsigned int **)(0x4 * v6 + &v10)) = v6;
    _heap_destroy(v8);
    v42 = 1;
    v43 = 1;
    v44 = 0;
    v33 = malloc(0x400);
    v4 = v33;
    v9 = 0;
    while (true)
    {
        v23 = ~(v9);
        v25 = v23 + 0x100;
        v23 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-16, size=4, endness=Iend_LE), 0x100<32>, 0x0<32>) | 514 | v42 & 0x400 | v43 * 0x200000 & 0x200000 | v44 * 0x40000 & 0x40000;
        tmp_465 = v23;
        v23 = v25;
        tmp_0 = ~(v23) & ~(v25);
        v23 = [D] x86g_calculate_eflags_all(0xf<32>, t0, 0x0<32>, 0x0<32>) | 514 | v42 & 0x400 | v43 * 0x200000 & 0x200000 | v44 * 0x40000 & 0x40000;
        tmp_477 = v23;
        v25 = tmp_465;
        v25 = -2070 | ~(v25);
        v25 = ~(v25);
        v23 = tmp_477;
        v23 = 2069 | ~(v23);
        v23 = ~(v23);
        v25 = v23 + v25;
        tmp_106 = v25;
        v24 = tmp_106;
        v22 = tmp_106;
        v24 = ~(v22) | ~(v24);
        v22 = [D] x86g_calculate_eflags_all(0xf<32>, And(0x80<32>, (BitwiseNeg Load(addr=stack_base-14, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v42 & 0x400 | v43 * 0x200000 & 0x200000 | v44 * 0x40000 & 0x40000;
        tmp_600 = v22;
        v24 = tmp_106;
        v24 = -2049 | ~(v24);
        v22 = [D] x86g_calculate_eflags_all(0xf<32>, (BitwiseNeg Load(addr=stack_base-14, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v42 & 0x400 | v43 * 0x200000 & 0x200000 | v44 * 0x40000 & 0x40000;
        tmp_631 = v22;
        v24 = tmp_600;
        v22 = tmp_600;
        v24 = ~(v22) & ~(v24);
        v22 = tmp_631;
        v20 = tmp_631;
        v22 = ~(v20) | ~(v22);
        v24 = ~(v22) & ~(v24);
        v22 = tmp_600;
        v20 = tmp_631;
        v22 = ~(v20) & ~(v22);
        v24 = ~(v22) & ~(v24);
        tmp_760 = v24;
        v22 = tmp_760;
        v24 = ~(v22) | ~(v24);
        tmp_790 = v24;
        v22 = tmp_790;
        v24 = ~(v22) & ~(v24);
        v24 = 64 & ~(v24);
        v25 = v24 >> 6;
        v25 = -1 + v25;
        tmp_902 = v25;
        v23 = tmp_902;
        v21 = tmp_902;
        v23 = ~(v21) | ~(v23);
        v25 = ~(v23) | -4358253;
        v23 = v25;
        v25 = ~(v23) | ~(v25);
        v21 = tmp_902;
        v23 = ~(v21) | -4358399;
        v21 = v23;
        v23 = ~(v21) | ~(v23);
        v25 = v23 + v25;
        tmp_163 = v25;
        v14 = tmp_163;
        if ((~(((*((int *)(v14 - 4)) ^ v14) << 2 | 3) >> 8 & 0xff00 | ((*((int *)(v14 - 4)) ^ v14) << 2 | 3) >> 24 & 255 | 0x7fff0000) << 1 | 1) + 4584816 != 4590777)
            break;
        v2 = 0;
        v3 = 0;
        v21 = v9 * 4;
        v23 = v21 + &v27;
        v23 = -2052 + v23;
        v23 = *(v23);
        v21 = v23;
        v23 = ~(v21) & ~(v23);
        tmp_765 = v23;
        v25 = v23;
        v23 = [D] x86g_calculate_eflags_all(0x3<32>, t765, 0x0<32>, 0x0<32>) | 514 | v42 & 0x400 | v43 * 0x200000 & 0x200000 | v44 * 0x40000 & 0x40000;
        tmp_206 = v23;
        v23 = v25;
        tmp_577 = ~(v23) & ~(v25);
        v23 = [D] x86g_calculate_eflags_all(0xf<32>, t577, 0x0<32>, 0x0<32>) | 514 | v42 & 0x400 | v43 * 0x200000 & 0x200000 | v44 * 0x40000 & 0x40000;
        tmp_591 = v23;
        v25 = tmp_206;
        v25 = -2070 | ~(v25);
        v25 = ~(v25);
        v23 = tmp_591;
        v21 = tmp_591;
        v23 = ~(v21) | ~(v23);
        v23 = -2070 & ~(v23);
        v25 = v23 + v25;
        tmp_821 = v25;
        v24 = tmp_821;
        v24 = 64 & ~(v24);
        v25 = v24 >> 6;
        v25 = -1 + v25;
        tmp_83 = v25;
        v23 = tmp_83;
        v21 = tmp_83;
        v23 = ~(v21) & ~(v23);
        v25 = ~(v23) | -4497550;
        v23 = v25;
        v25 = ~(v23) & ~(v25);
        v21 = tmp_83;
        v23 = ~(v21) | -4497404;
        v21 = v23;
        v23 = ~(v21) & ~(v23);
        v25 = v23 + v25;
        tmp_1100 = v25;
        v16 = tmp_821;
        v14 = tmp_1100;
        if (4367830 + (!(~(__ROR__(*(v14) ^ v14, 2)) + 937713176) << 24 | !(~(__ROR__(*(v14) ^ v14, 2)) + 937713176) << 8 & 0xff0000 | !(~(__ROR__(*(v14) ^ v14, 2)) + 937713176) >> 8 & 0xff00 | !(~(__ROR__(*(v14) ^ v14, 2)) + 937713176) >> 24 & 255) == 4706772)
        {
            v19 = v9 * 4;
            v21 = v19 + v4;
            *(v21) = 0;
        }
        else
        {
            v5 = v9;
            v21 = v16;
            while (true)
            {
                v23 = v5 * 4;
                v25 = v23 + &v27;
                v25 = -4100 + v25;
                v25 = *(v25);
                v17 = v21;
                v34 = (v17 >> 10 == 1 ? -1 : 1);
                v35 = (v17 >> 21 == 1 ? 1 : 0);
                v36 = (v17 >> 18 == 1 ? 1 : 0);
                v37 = abs(v25);
                v19 = -2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 * 0x200000 & 0x200000 | v36 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 * 0x200000 & 0x200000 | v36 * 0x40000 & 0x40000);
                if (4367830 + (!(~(__ROR__(*((int *)(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6) & &g_422808 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6)) & &g_4457a8)) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6) & &g_422808 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6)) & &g_4457a8), 2)) + 937713176) << 24 | !(~(__ROR__(*((int *)(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6) & &g_422808 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6)) & &g_4457a8)) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6) & &g_422808 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6)) & &g_4457a8), 2)) + 937713176) << 8 & 0xff0000 | !(~(__ROR__(*((int *)(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6) & &g_422808 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6)) & &g_4457a8)) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6) & &g_422808 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6)) & &g_4457a8), 2)) + 937713176) >> 8 & 0xff00 | !(~(__ROR__(*((int *)(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6) & &g_422808 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6)) & &g_4457a8)) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6) & &g_422808 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Sub(eax<4>, Load(addr=stack_base-4124, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg eax<4>), Load(addr=stack_base-4124, size=4, endness=Iend_LE), 0x0<32>) | 514 | v34 & 0x400 | v35 << 21 & 0x200000 | v36 << 18 & 0x40000))) >> 6)) & &g_4457a8), 2)) + 937713176) >> 24 & 255) != 4456882)
                    break;
                v21 = v5 * 4;
                v23 = v21 + &v27;
                v23 = -4100 + v23;
                v23 = *(v23);
                v21 = v23;
                v23 = ~(v21) & ~(v23);
                tmp_243 = v23;
                v25 = v23;
                v23 = [D] x86g_calculate_eflags_all(0x3<32>, t243, 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 * 0x200000 & 0x200000 | v36 * 0x40000 & 0x40000;
                tmp_252 = v23;
                v23 = v25;
                tmp_613 = ~(v23) | ~(v25);
                v23 = [D] x86g_calculate_eflags_all(0xf<32>, t613, 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 * 0x200000 & 0x200000 | v36 * 0x40000 & 0x40000;
                tmp_266 = v23;
                v25 = tmp_252;
                v25 = -2070 | ~(v25);
                v25 = ~(v25);
                v23 = tmp_266;
                v21 = tmp_266;
                v23 = ~(v21) & ~(v23);
                v23 = -2070 & ~(v23);
                v25 = v23 + v25;
                tmp_365 = v25;
                v24 = tmp_365;
                v24 = -129 | ~(v24);
                v22 = [D] x86g_calculate_eflags_all(0xf<32>, (BitwiseNeg Load(addr=stack_base-14, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 * 0x200000 & 0x200000 | v36 * 0x40000 & 0x40000;
                tmp_304 = v22;
                v22 = 582 | v34 & 0x400 | v35 * 0x200000 & 0x200000 | v36 * 0x40000 & 0x40000;
                tmp_762 = v22;
                v24 = tmp_304;
                v22 = tmp_304;
                v24 = ~(v22) | ~(v24);
                v22 = tmp_762;
                v20 = tmp_762;
                v22 = ~(v20) | ~(v22);
                v24 = ~(v22) & ~(v24);
                v22 = tmp_304;
                v20 = tmp_762;
                v22 = ~(v20) & ~(v22);
                v24 = ~(v22) & ~(v24);
                tmp_908 = v24;
                v22 = tmp_908;
                v24 = ~(v22) & ~(v24);
                v24 = 64 & ~(v24);
                v25 = v24 >> 6;
                v25 = -1 + v25;
                tmp_1024 = v25;
                v23 = tmp_1024;
                v21 = tmp_1024;
                v23 = ~(v21) | ~(v23);
                v25 = ~(v23) | -4574757;
                v23 = v25;
                v25 = ~(v23) | ~(v25);
                v21 = tmp_1024;
                v23 = ~(v21) | -4574903;
                v21 = v23;
                v23 = ~(v21) | ~(v23);
                v25 = v23 + v25;
                tmp_1214 = v25;
                v14 = tmp_1214;
                if (4637704 + (~(0x58000000 | ~(*((int *)(v14 - 4)) ^ v14) << 8 & 0xff0000 | ~(*((int *)(v14 - 4)) ^ v14) >> 8 & 0xff00 | ~(*((int *)(v14 - 4)) ^ v14) >> 24 & 255) ^ 1489636051) != 4556125)
                    v0 = 1;
                else
                    v0 = 0;
                v13 = v3;
                v22 = (char)v13;
                v21 = v0 << ((char)v22 & 31);
                v25 = ~(v2);
                v23 = ~(v21);
                tmp_403 = ~(v23) | ~(v25);
                v25 = ~(v23) | ~(v25);
                v23 = [D] x86g_calculate_eflags_all(0xf<32>, t403, 0x0<32>, 0x0<32>) | 514 | v34 & 0x400 | v35 * 0x200000 & 0x200000 | v36 * 0x40000 & 0x40000;
                tmp_605 = v23;
                tmp_401 = v25;
                v21 = tmp_401;
                v2 = v21;
                v23 = v5 * 4;
                v25 = v23 + &v27;
                v25 = -4100 + v25;
                v25 = *(v25);
                v18 = tmp_605;
                v38 = (v18 >> 10 == 1 ? -1 : 1);
                v39 = (v18 >> 21 == 1 ? 1 : 0);
                v40 = (v18 >> 18 == 1 ? 1 : 0);
                v41 = abs(v25);
                v5 = v41;
                v21 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-4132, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v38 & 0x400 | v39 * 0x200000 & 0x200000 | v40 * 0x40000 & 0x40000;
                v3 += 1;
            }
            v15 = v19;
            v42 = (v15 >> 10 == 1 ? -1 : 1);
            v43 = (v15 >> 21 == 1 ? 1 : 0);
            v44 = (v15 >> 18 == 1 ? 1 : 0);
            v45 = malloc(8);
            *((unsigned int *)(0x4 * v9 + (char *)v4)) = v45;
            *((void* *)*((int *)(0x4 * v9 + (char *)v4))) = v3;
            *((unsigned int *)(4 + *((int *)(0x4 * v9 + (char *)v4)))) = v2;
        }
        v25 = v9 + 1;
        v9 = v25;
    }
    return v4;
}
