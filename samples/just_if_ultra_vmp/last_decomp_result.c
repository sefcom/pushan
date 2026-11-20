extern char g_140007d34;
extern char g_14009c000;
extern char g_14009c008;
extern char g_14009c010;
extern char g_1400a031c;
extern char g_1400a0cdc;
extern char g_1400a0dc2;
extern char g_1400b8f29;
extern char g_1401128ab;

int VM_1()
{
    unsigned long v0;  // [bp-0x208]
    int tmp_758;  // tmp #758
    int tmp_783;  // tmp #783
    int tmp_926;  // tmp #926
    int tmp_930;  // tmp #930
    int tmp_933;  // tmp #933
    int tmp_378;  // tmp #378
    int tmp_944;  // tmp #944
    int tmp_150;  // tmp #150
    int tmp_954;  // tmp #954
    int tmp_173;  // tmp #173
    int tmp_217;  // tmp #217
    int tmp_967;  // tmp #967
    int tmp_617;  // tmp #617
    int tmp_978;  // tmp #978
    int tmp_989;  // tmp #989
    int tmp_999;  // tmp #999
    int tmp_1006;  // tmp #1006
    unsigned long v1;  // [bp-0x1d0]
    unsigned long v2;  // [bp-0x1c8]
    unsigned long v3;  // [bp-0x1b8]
    unsigned long v4;  // [bp-0x178]
    unsigned long v5;  // [bp-0x170]
    unsigned long v6;  // [bp-0x78]
    unsigned long v7;  // [bp-0x68]
    unsigned long v8;  // [bp-0x58]
    unsigned long v9;  // [bp-0x50]
    unsigned long long v10;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long v11;  // [bp-0x28]
    unsigned long v12;  // [bp-0x20]
    unsigned long v13;  // [bp-0x18]
    unsigned long v14;  // [bp-0x10]
    unsigned int v15;  // [bp-0x8], Other Possible Types: unsigned long
    char v16;  // [bp+0x0]
    unsigned long v18;  // r13
    unsigned long v19;  // r15
    unsigned long v20;  // r9
    unsigned long v21;  // r14
    unsigned long v22;  // rbx
    unsigned long v23;  // r8
    unsigned long v24;  // r11
    unsigned long v25;  // ac
    unsigned long v26;  // r11
    unsigned long v27;  // id
    unsigned long v28;  // rdi
    unsigned long v29;  // r12
    unsigned long v30;  // r10
    unsigned long v31;  // rsi

    v3 = v18;
    v2 = v19;
    v0 = v20;
    v6 = v21;
    scanf(&g_14009c000, (unsigned int)&v13);
    v5 = v3;
    v1 = v2;
    v3 = v0;
    v4 = v22;
    *((int *)&v2) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, (Load(addr=stack_base+32, size=4, endness=Iend_LE) - 0x5<32>)), 0x0<64>, 0x0<64>);
    v11 = v6;
    v10 = -2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>);
    v8 = v23;
    if (5369833643 + (-0x1000000 | ~((*((int *)(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6) & &g_1400a0cdc | ~(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6)) & &g_1400a0dc2)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6) & &g_1400a0cdc | ~(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6)) & &g_1400a0dc2)) - 1) - 687682660 >> 1 << 8 & 0xff0000 | ~((*((int *)(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6) & &g_1400a0cdc | ~(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6)) & &g_1400a0dc2)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6) & &g_1400a0cdc | ~(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6)) & &g_1400a0dc2)) - 1) - 687682660 >> 9 & 0xff00 | ~((*((int *)(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6) & &g_1400a0cdc | ~(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6)) & &g_1400a0dc2)) ^ (unsigned int)(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6) & &g_1400a0cdc | ~(-1 + ((64 & ~(-2070 & v2 | 2069 & [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, (BitwiseNeg Load(addr=stack_base+32, size=4, endness=Iend_LE))), 0x5<64>, 0x0<64>))) >> 6)) & &g_1400a0dc2)) - 1) - 687682660 >> 25 & 255) == 5369466665)
    {
        v9 = v8;
        v27 = (v10 >> 21 == 1 ? 1 : 0);
        v25 = (v10 >> 18 == 1 ? 1 : 0);
        printf(&g_14009c010);
        v13 = v0;
        v12 = v24;
        v8 = &g_14009c010;
        v7 = v5;
        v6 = v4;
    }
    else
    {
        v13 = v22;
        v9 = v8;
        v27 = (v10 >> 21 == 1 ? 1 : 0);
        v25 = (v10 >> 18 == 1 ? 1 : 0);
        printf(&g_14009c008);
        v0 = v13;
        v13 = v3;
        v12 = v26;
        v8 = &g_14009c008;
        v7 = v5;
        v6 = v0;
    }
    v10 = v28;
    *((int *)&v15) = [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x38<64>, 0x0<64>);
    *((int *)&v14) = [D] amd64g_calculate_rflags_all(0x4<64>, BaseOffset(stack_base, 0), 0x38<64>, 0x0<64>);
    v15 = -587788;
    tmp_758 = v15;
    v15 = 588409;
    *((unsigned long *)(v15 - 8)) = v15;
    *((long long **)(tmp_758 - 8)) = &g_1400a031c;
    *((long long *)(tmp_758 - 16)) = 0;
    *((long long **)(tmp_758 - 8)) = &g_1400a031c;
    *((unsigned long *)(tmp_758 - 16)) = v27 * 0x200000 & 0x200000 | v25 * 0x40000 & 0x40000;
    tmp_783 = *((long long *)(tmp_758 - 16));
    *((unsigned long *)(tmp_758 - 8)) = v29;
    *((long long *)(tmp_758 - 16)) = tmp_783;
    *((char **)(tmp_758 - 24)) = &v16;
    *((unsigned long *)(tmp_758 - 32)) = v8;
    *((unsigned long *)(tmp_758 - 40)) = v12;
    *((long long *)(tmp_758 - 48)) = 0;
    *((unsigned long *)(tmp_758 - 56)) = v6;
    *((unsigned long *)(tmp_758 - 64)) = v29;
    *((unsigned long *)(tmp_758 - 72)) = v14;
    *((unsigned long **)(tmp_758 - 80)) = &v13;
    *((unsigned long *)(tmp_758 - 88)) = v1;
    *((unsigned long *)(tmp_758 - 96)) = v30;
    *((unsigned long *)(tmp_758 - 104)) = v7;
    *((unsigned long *)(tmp_758 - 112)) = v10;
    *((unsigned long *)(tmp_758 - 120)) = v9;
    *((unsigned long *)(tmp_758 - 128)) = v13;
    *((unsigned long *)(tmp_758 - 136)) = v11;
    *((unsigned long *)(tmp_758 - 144)) = v31;
    *((long long *)(tmp_758 - 152)) = 0;
    *((long long **)(tmp_758 - 160)) = &g_1400a031c;
    tmp_926 = *((long long *)(tmp_758 - 144));
    tmp_930 = *((long long *)(tmp_758 - 136));
    tmp_933 = *((long long *)(tmp_758 - 128));
    tmp_378 = *((long long *)(tmp_758 - 120));
    tmp_944 = *((long long *)(tmp_758 - 112));
    tmp_150 = *((long long *)(tmp_758 - 104));
    tmp_954 = *((long long *)(tmp_758 - 96));
    tmp_173 = *((long long *)(tmp_758 - 88));
    tmp_217 = *((long long *)(tmp_758 - 80));
    tmp_967 = *((long long *)(tmp_758 - 72));
    tmp_617 = *((long long *)(tmp_758 - 64));
    tmp_978 = *((long long *)(tmp_758 - 56));
    tmp_989 = *((long long *)(tmp_758 - 40));
    tmp_999 = *((long long *)(tmp_758 - 32));
    tmp_1006 = *((long long *)(tmp_758 - 24));
    *((long long **)(tmp_758 - 8)) = &g_140007d34;
    *((long long *)(tmp_758 - 16)) = 0;
    *((long long **)(tmp_758 - 8)) = &g_140007d34;
    *((unsigned long *)(tmp_758 - 16)) = v27 * 0x200000 & 0x200000 | v25 * 0x40000 & 0x40000;
    *((long long *)(tmp_758 - 8)) = tmp_926;
    *((long long *)(tmp_758 - 16)) = tmp_999;
    *((long long *)(tmp_758 - 24)) = tmp_989;
    *((long long *)(tmp_758 - 32)) = tmp_967;
    *((long long *)(tmp_758 - 40)) = tmp_617;
    *((long long *)(tmp_758 - 48)) = tmp_173;
    *((long long *)(tmp_758 - 56)) = tmp_217;
    *((long long *)(tmp_758 - 64)) = tmp_978;
    *((long long *)(tmp_758 - 72)) = 0;
    *((long long *)(tmp_758 - 80)) = tmp_930;
    *((long long *)(tmp_758 - 88)) = tmp_378;
    *((long long *)(tmp_758 - 96)) = tmp_933;
    *((long long *)(tmp_758 - 104)) = tmp_150;
    *((long long *)(tmp_758 - 112)) = tmp_1006;
    *((long long *)(tmp_758 - 120)) = tmp_954;
    *((long long *)(tmp_758 - 128)) = tmp_944;
    return 0;
}
