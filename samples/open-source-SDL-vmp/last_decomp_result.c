extern char g_1805dd860;
extern char g_1805dd946;
extern char g_1805e001c;
extern char g_1805e0102;
extern char g_18060d5b6;
extern char g_18061db38;
extern char g_18062f381;
extern char g_180636844;
extern char g_1806380db;
extern char g_18063a6e4;
extern char g_180642c5f;
extern char g_18065baa4;
extern char g_18065f66b;
extern char g_180675992;
extern char g_1806845e2;
extern char g_180689752;
extern char g_1806a3814;
extern char g_1806d9fde;

int VM_1(void* a0)
{
    int tmp_996;  // tmp #996
    int tmp_63;  // tmp #63
    int tmp_662;  // tmp #662
    int tmp_283;  // tmp #283
    int tmp_92;  // tmp #92
    int tmp_309;  // tmp #309
    int tmp_696;  // tmp #696
    int tmp_702;  // tmp #702
    int tmp_1049;  // tmp #1049
    int tmp_1233;  // tmp #1233
    int tmp_1356;  // tmp #1356
    int tmp_1623;  // tmp #1623
    int tmp_180;  // tmp #180
    int tmp_659;  // tmp #659
    int tmp_785;  // tmp #785
    int tmp_218;  // tmp #218
    int tmp_227;  // tmp #227
    int tmp_345;  // tmp #345
    int tmp_350;  // tmp #350
    int tmp_475;  // tmp #475
    int tmp_403;  // tmp #403
    int tmp_778;  // tmp #778
    int tmp_501;  // tmp #501
    int tmp_1138;  // tmp #1138
    unsigned int v0;  // [bp-0x268], Other Possible Types: void*
    int tmp_1824;  // tmp #1824
    int tmp_1831;  // tmp #1831
    int tmp_1833;  // tmp #1833
    int tmp_151;  // tmp #151
    int tmp_22;  // tmp #22
    int tmp_238;  // tmp #238
    int tmp_435;  // tmp #435
    int tmp_671;  // tmp #671
    int tmp_797;  // tmp #797
    int tmp_1054;  // tmp #1054
    int tmp_505;  // tmp #505
    int tmp_926;  // tmp #926
    int tmp_968;  // tmp #968
    int tmp_650;  // tmp #650
    int tmp_1504;  // tmp #1504
    int tmp_880;  // tmp #880
    int tmp_483;  // tmp #483
    int tmp_1531;  // tmp #1531
    char v1;  // [bp-0x260]
    unsigned long v2;  // [bp-0x250], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x248], Other Possible Types: unsigned long
    void* v4;  // [bp-0x238]
    unsigned long v5;  // [bp-0x230]
    void* v6;  // [bp-0x228]
    unsigned long long v7;  // [bp-0x210]
    unsigned long v8;  // [bp-0x200]
    unsigned long v9;  // [bp-0x1f8]
    unsigned long long v10;  // [bp-0x1f0]
    unsigned long long v11;  // [bp-0x1e8]
    unsigned long v12;  // [bp-0x1d8], Other Possible Types: unsigned long long
    unsigned long v13;  // [bp-0x1c8], Other Possible Types: char *, unsigned long long
    void* v14;  // [bp-0x1c0], Other Possible Types: unsigned long
    void* v15;  // [bp-0x1b8], Other Possible Types: unsigned long
    void* v16;  // [bp-0x1b0]
    unsigned long long v17;  // [bp-0x1a8], Other Possible Types: unsigned long, void*
    unsigned int *v18;  // [bp-0xe8], Other Possible Types: unsigned long, void*
    char v19;  // [bp-0xe0]
    void* v20;  // [bp-0xd8], Other Possible Types: unsigned long long
    void* v21;  // [bp-0xd0], Other Possible Types: unsigned long long
    unsigned long v22;  // [bp-0xc8]
    unsigned long long v23;  // [bp-0xb8], Other Possible Types: unsigned long
    unsigned long v24;  // [bp-0xb0]
    void* v25;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned long
    unsigned long v26;  // [bp-0xa0], Other Possible Types: unsigned long long *
    unsigned long long v27;  // [bp-0x98], Other Possible Types: void*
    void* v28;  // [bp-0x90], Other Possible Types: unsigned long
    void* v29;  // [bp-0x88], Other Possible Types: unsigned long long
    unsigned long v30;  // [bp-0x80], Other Possible Types: void*, unsigned long long
    unsigned long v31;  // [bp-0x78], Other Possible Types: void*
    unsigned long v32;  // [bp-0x70]
    unsigned long long *v33;  // [bp-0x68], Other Possible Types: void*, unsigned long long
    unsigned long v34;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long long v35;  // [bp-0x5a], Other Possible Types: unsigned long
    unsigned long v36;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned int, unsigned long long *
    unsigned int v37;  // [bp-0x54], Other Possible Types: unsigned long, unsigned int *, void*
    unsigned long v38;  // [bp-0x52], Other Possible Types: unsigned long long, void*, char *
    unsigned long v39;  // [bp-0x50], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned int, char *
    unsigned int v40;  // [bp-0x4c], Other Possible Types: unsigned short
    unsigned short v41;  // [bp-0x4a]
    unsigned long long v42;  // [bp-0x28]
    unsigned long long *v43;  // [bp-0x20]
    unsigned int v44;  // [bp-0x18]
    char v45;  // [bp+0x0]
    unsigned long v47;  // r12
    unsigned long v48;  // r15
    void* v49;  // rdi
    void* v50;  // rbx
    unsigned long v51;  // rsi
    void* v52;  // r13
    unsigned int v53;  // edx
    unsigned long v54;  // r9
    unsigned long v55;  // r10
    unsigned long long v56;  // r8
    unsigned long v57;  // r11
    unsigned long v58;  // r14
    void* v59;  // r8
    void* v60;  // r8
    unsigned long long *v61;  // rax
    void* v62;  // r8
    void* v63;  // r8
    unsigned long long *v64;  // rax
    char *v65;  // r8

    v8 = v47;
    v15 = v48;
    v12 = v49;
    v2 = v50;
    v3 = v51;
    v17 = v52;
    *((int *)&v5) = [D] amd64g_calculate_rflags_all(0x14<64>, rcx<8>, 0x0<64>, 0x1<64>);
    v14 = -1 + ((64 & ~(-2070 & v5 | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg rcx<8>), 0x0<64>, 0x0<64>))) >> 6) & &g_1805e0102 | ~(-1 + ((64 & ~(-2070 & v5 | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg rcx<8>), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805e001c;
    v29 = v12;
    v22 = v15;
    if (6448981732 + __ROL__(~(((*((int *)(v14 - 4)) ^ (int)v14 ^ 1956658999) << 24 | (*((int *)(v14 - 4)) ^ (int)v14 ^ 1956658999) << 8 & 0xff0000 | (*((int *)(v14 - 4)) ^ (int)v14 ^ 1956658999) >> 8 & 0xff00 | (*((int *)(v14 - 4)) ^ (int)v14 ^ 1956658999) >> 24 & 255) + 1) - 1, 1) == 6449133163)
        return;
    v39 = a0;
    v39 += 440;
    v28 = v39;
    v53 = 1;
    SDL_SetAtomicInt(v28, 1);
    v5 = v54;
    v12 = v55;
    v15 = v56;
    v11 = v29;
    if (6449305426 + ((((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) << 24 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) << 8 & 0xff0000 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) >> 8 & 0xff00 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) >> 24 & 255) - 1232863699 << 24 | (((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) << 24 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) << 8 & 0xff0000 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) >> 8 & 0xff00 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) >> 24 & 255) - 1232863699 << 8 & 0xff0000 | (((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) << 24 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) << 8 & 0xff0000 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) >> 8 & 0xff00 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) >> 24 & 255) - 1232863699 >> 8 & 0xff00 | (((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) << 24 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) << 8 & 0xff0000 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) >> 8 & 0xff00 | ((*((int *)((-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860) - 4)) ^ (unsigned int)(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6) & &g_1805dd946 | ~(-1 + ((64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) | 2069 & [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=(0x1c0<64> + rcx<8>), size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>))) >> 6)) & &g_1805dd860)) >> 1 | 0x80000000) >> 24 & 255) - 1232863699 >> 24 & 255) == 6448935809)
    {
        v30 = v57;
        v26 = v5;
        v25 = v15;
        v24 = v12;
        v23 = 1;
        v21 = v28;
    }
    else
    {
        v39 = a0;
        v39 = &v39[448];
        v39 = *(v39);
        tmp_996 = v39;
        v25 = tmp_996;
        SDL_WaitThread(v25, NULL);
        v12 = v55;
        v16 = v25;
        v14 = v56;
        *((long long *)&a0[448]) = 0;
        v30 = &v19;
        v26 = v54;
        v25 = v14;
        v24 = v12;
        v23 = 0;
        v21 = v16;
    }
    tmp_63 = v30;
    v39 = a0;
    tmp_662 = v39;
    v41 = 0;
    v38 = tmp_662;
    v38 = &v38[436];
    v40 = *(v38);
    tmp_283 = *((int *)&v40);
    v39 = tmp_283;
    v37 = tmp_283;
    v39 = ~(v37) | ~(v39);
    v37 = tmp_283;
    v36 = tmp_283;
    v37 = ~(v36) & ~(v37);
    v39 = ~(v37) & ~(v39);
    *((int *)&v36) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-84, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-80, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
    v38 = v36;
    v38 = 64 & ~(v36);
    v39 = v38 >> 6;
    v39 = -1 + v39;
    tmp_92 = v39;
    v36 = tmp_92;
    v34 = tmp_92;
    v36 = ~(v34) | ~(v36);
    v39 = ~(v36) | -6448615443;
    v36 = v39;
    v39 = ~(v36) & ~(v39);
    v34 = tmp_92;
    v36 = ~(v34) | -6448615673;
    v34 = v36;
    v36 = ~(v34) | ~(v36);
    v39 = v36 + v39;
    tmp_309 = v39;
    v30 = v23;
    v23 = tmp_63;
    v18 = tmp_309;
    if (6448797110 + (~(-(*((int *)(v18 - 4)) ^ (int)v18) - 1) >> 1) == 6448965700)
    {
        v39 = a0;
        v37 = *((long long *)((char *)&v37 + 4));
        v37 = 432 + *((long long *)((char *)&v37 + 4));
        v39 = *(v37);
        v37 = v39;
        v39 = ~(v37) & ~(v39);
        tmp_696 = v39;
        v40 = v39;
        *((int *)&v37) = [D] amd64g_calculate_rflags_all(0x3<64>, t696, 0x0<64>, 0x0<64>);
        tmp_702 = v37;
        v39 = v40;
        v40 = ~(v39) & ~(v40);
        *((int *)&v37) = [D] amd64g_calculate_rflags_all(0x13<64>, Conv(32->64, ((BitwiseNeg Load(addr=stack_base-80, size=4, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-76, size=4, endness=Iend_LE)))), 0x0<64>, 0x0<64>);
        tmp_1049 = v37;
        v39 = tmp_702;
        v39 = -2070 | ~(v39);
        v39 = ~(v39);
        v36 = tmp_1049;
        v36 = 2069 | ~(v36);
        v36 = ~(v36);
        v39 = v36 + v39;
        tmp_1233 = v39;
        v38 = tmp_1233;
        v38 = 64 & ~(v38);
        v39 = v38 >> 6;
        v39 = -1 + v39;
        tmp_1356 = v39;
        v36 = tmp_1356;
        v34 = tmp_1356;
        v36 = ~(v34) | ~(v36);
        v39 = ~(v36) | -6448599695;
        v36 = v39;
        v39 = ~(v36) & ~(v39);
        v34 = tmp_1356;
        v36 = ~(v34) | -6448599925;
        v34 = v36;
        v36 = ~(v34) | ~(v36);
        v39 = v36 + v39;
        tmp_1623 = v39;
        v18 = tmp_1623;
        if (6449224082 + -(__ROL__(((*((int *)(v18 - 4)) ^ (int)v18) - 1 << 24 | 0xdf0000 | (*((int *)(v18 - 4)) ^ (int)v18) - 1 >> 8 & 0xff00 | (*((int *)(v18 - 4)) ^ (int)v18) - 1 >> 24 & 255) + 1 ^ 126903361, 3) - 1) - 1703284936 != 6449015903)
        {
            tmp_180 = v26;
            tmp_659 = v30;
            v39 = a0;
            v39 = &v39[368];
            v39 = *(v39);
            tmp_785 = v39;
            v42 = v39;
            v34 = v17;
            v33 = v3;
            v31 = v22;
            v30 = v23;
            v29 = v21;
            v28 = v25;
            v27 = tmp_785;
            v26 = v24;
            v25 = v2;
            v24 = v58;
            v23 = tmp_659;
            v22 = tmp_180;
            v21 = v11;
            v20 = v8;
            while (true)
            {
                v4 = 0;
                tmp_218 = v21;
                v13 = v25;
                tmp_227 = v26;
                v7 = v27;
                v17 = v28;
                tmp_345 = v33;
                tmp_350 = v34;
                v3 = v34;
                v36 = ~(v42);
                v39 = v36;
                *((int *)&v36) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-88, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
                tmp_475 = v36;
                v36 = v39;
                v39 = ~(v36) | ~(v39);
                *((int *)&v36) = [D] amd64g_calculate_rflags_all(0x14<64>, Or((BitwiseNeg Load(addr=stack_base-88, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-80, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                tmp_403 = v36;
                v9 = v36;
                v39 = tmp_475;
                v36 = tmp_475;
                v39 = ~(v36) | ~(v39);
                v39 = 2069 & ~(v39);
                v36 = tmp_403;
                v36 = 2069 | ~(v36);
                v36 = ~(v36);
                v39 = v36 + v39;
                tmp_778 = v39;
                v38 = tmp_778;
                v35 = tmp_778;
                v38 = ~(v35) | ~(v38);
                v38 = 64 & ~(v38);
                v39 = v38 >> 6;
                v39 = -1 + v39;
                tmp_501 = v39;
                v36 = tmp_501;
                v34 = tmp_501;
                v36 = ~(v34) & ~(v36);
                v39 = ~(v36) | -6448605050;
                v36 = v39;
                v39 = ~(v36) & ~(v39);
                v34 = tmp_501;
                v36 = ~(v34) | -6448610745;
                v34 = v36;
                v36 = ~(v34) | ~(v36);
                v39 = v36 + v39;
                tmp_1138 = v39;
                v36 = v21;
                v34 = v30;
                v33 = tmp_350;
                v32 = tmp_778;
                v30 = v20;
                v26 = v25;
                v25 = v22;
                v22 = tmp_227;
                v21 = tmp_345;
                v20 = tmp_218;
                v18 = tmp_1138;
                v0 = v18;
                v0 = (int)v18 ^ -77617;
                v59 = v0;
                *((char *)&v59) = (char)v0 ^ (((char)v18[4] ^ 185) - 18 >> 1) - 225;
                *((long long *)&(&v1)[(((char)v18[4] ^ 185) - 18 >> 1) - 225]) = 0;
                v0 = v59;
                v0 = (unsigned int)v59 ^ 28390;
                *((unsigned long long *)&(&v1)[__ROR__(((char)v18[9] ^ (char)v0 ^ 185) - 18, 1) - 225]) = v20;
                v0 ^= -93041;
                *((void* *)&(&v1)[__ROR__(((char)v18[14] ^ (char)v0 ^ 185) - 18, 1) - 225]) = v21;
                v0 ^= 269806;
                *((unsigned long *)&(&v1)[(char)v18[19] ^ (char)v0 ^ 185]) = v22;
                v0 ^= 115003;
                *((void* *)&(&v1)[__ROR__(((char)v18[24] ^ (char)v0 ^ 185) - 18, 1) - 225]) = v28;
                v0 ^= 36930;
                v60 = v0;
                v61 = (char)v18[29];
                *((char *)&v61) = (((char)v18[29] ^ (char)v60 ^ 185) - 18 >> 1) - 225;
                *((char *)&v60) = (char)v60 ^ (((char)v18[29] ^ (char)v0 ^ 185) - 18 >> 1) - 225;
                *((unsigned long long *)(&v1 + v61)) = v27;
                v0 = v60;
                v0 = (unsigned int)v60 ^ -820213;
                *((void* *)&(&v1)[__ROR__(((char)v18[34] ^ (char)v0 ^ 185) - 18, 1) - 225]) = v29;
                v0 ^= 120220;
                *((unsigned long *)&(&v1)[(char)v18[39] ^ (char)v0]) = v25;
                v0 ^= 35046;
                *((unsigned long long **)&(&v1)[(((char)v18[44] ^ (char)v0 ^ 185) - 18 >> 1) - 225]) = v26;
                v0 ^= 762541;
                *((unsigned long *)&(&v1)[__ROR__(((char)v18[49] ^ (char)v0 ^ 185) - 18, 1) - 225]) = v24;
                v0 ^= -805957;
                *((unsigned long *)&(&v1)[(char)v18[54] ^ (char)v0]) = v31;
                v0 ^= 351275;
                v62 = v0;
                *((char *)&v62) = (char)v0 ^ (((char)v18[59] ^ 185) - 18 >> 1 | 128) - 225;
                *((char **)&(&v1)[(((char)v18[59] ^ 185) - 18 >> 1 | 128) - 225]) = &v45;
                v0 = v62;
                v0 = (unsigned int)v62 ^ 28390;
                *((void* *)&(&v1)[(25 | (((char)v18[64] ^ (char)v0 ^ 185) - 18) * 128) - 225]) = v30;
                v0 ^= -93041;
                *((unsigned long long *)&(&v1)[__ROR__(((char)v18[69] ^ (char)v0 ^ 185) - 18, 1) - 225]) = v23;
                v0 ^= 269806;
                *((unsigned long *)&(&v1)[(((char)v18[74] ^ (char)v0 ^ 185) - 18 >> 1) - 225]) = v32;
                v0 ^= 115003;
                v63 = v0;
                v64 = (char)v18[79];
                *((char *)&v64) = (((char)v18[79] ^ (char)v63 ^ 185) - 18 >> 1) - 225;
                *((char *)&v63) = (char)v63 ^ (((char)v18[79] ^ (char)v0 ^ 185) - 18 >> 1) - 225;
                *((unsigned long long **)(&v1 + v64)) = v33;
                v0 = v63;
                v0 = (unsigned int)v63 ^ 36930;
                *((unsigned long *)&(&v1)[__ROR__(((char)v18[84] ^ (char)v0 ^ 185) - 18, 1) - 225]) = v34;
                v0 ^= -820213;
                *((unsigned long long *)&(&v1)[(((char)v18[89] ^ (char)v0 ^ 185) - 18 >> 1) - 225]) = v36;
                v0 ^= 120220;
                *((unsigned long *)&(&v1)[(((char)v18[94] ^ (char)v0 ^ 185) - 18 >> 1 | 128) - 225]) = v31;
                tmp_1824 = ~(((int)v18[95] ^ v0) + 1 >> 1 | 0x80000000) - 1432448658;
                tmp_1831 = (char *)&g_18061db38 + tmp_1824;
                tmp_1833 = &g_1806d9fde == tmp_1831;
                if (tmp_1833)
                    break;
                v36 = *((long long *)v42);
                v33 = v36;
                v27 = a0;
                v23 = v13;
                ReleaseFrame(v27, v33);
                v8 = v55;
                v13 = v54;
                v6 = v63;
                tmp_151 = v7;
                v7 = v33;
                v10 = tmp_151;
                tmp_22 = *((long long *)(16 + v42));
                v42 = *((long long *)(16 + v42));
                v34 = v23;
                v33 = v4;
                v31 = v9;
                v30 = &v36;
                v29 = v27;
                v28 = v6;
                v27 = tmp_22;
                v26 = v8;
                v25 = v10;
                v24 = &v45;
                v23 = v7;
                v22 = v13;
                v21 = v3;
                v20 = v17;
            }
            v39 = a0;
            v39 = &v39[416];
            v39 = *(v39);
            v43 = v39;
            while (true)
            {
                v36 = ~(v43);
                v39 = v36;
                *((int *)&v36) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-88, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>);
                tmp_238 = v36;
                v36 = v39;
                v39 = ~(v36) | ~(v39);
                *((int *)&v36) = [D] amd64g_calculate_rflags_all(0x14<64>, Or((BitwiseNeg Load(addr=stack_base-88, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-80, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
                tmp_435 = v36;
                v39 = tmp_238;
                v39 = -2070 | ~(v39);
                v39 = ~(v39);
                v36 = tmp_435;
                v36 = 2069 | ~(v36);
                v36 = ~(v36);
                v39 = v36 + v39;
                tmp_671 = v39;
                v38 = tmp_671;
                v35 = tmp_671;
                v38 = ~(v35) | ~(v38);
                v38 = 64 & ~(v38);
                v39 = v38 >> 6;
                v39 = -1 + v39;
                tmp_797 = v39;
                v36 = tmp_797;
                v34 = tmp_797;
                v36 = ~(v34) | ~(v36);
                v39 = ~(v36) | -6448608607;
                v36 = v39;
                v39 = ~(v36) | ~(v39);
                v34 = tmp_797;
                v36 = ~(v34) | -6448610363;
                v34 = v36;
                v36 = ~(v34) & ~(v36);
                v39 = v36 + v39;
                tmp_1054 = v39;
                v18 = tmp_1054;
                if (6449284578 + __ROL__(-(__ROL__(*(v18) ^ (int)v18, 2) - 1), 1) - 821850250 != 6449412116)
                    break;
                v39 = *(v43);
                tmp_505 = v39;
                v39 = a0;
                v33 = tmp_505;
                ReleaseFrame(v39, v33);
                v43 = v43[2];
            }
        }
    }
    v39 = a0;
    CloseDevice(v39);
    SDL_DestroyProperties((int)a0[456]);
    SDL_DestroySurface((long long)a0[144]);
    *((long long *)&a0[144]) = 0;
    SDL_DestroySurface((long long)a0[152]);
    v13 = *((unsigned long long *)&v53);
    *((long long *)&a0[152]) = 0;
    v44 = 0;
    v28 = v13;
    while (true)
    {
        v40 = 0;
        v39 = v44;
        v35 = *((long long *)&v39) >> 31;
        v35 = ~(v35);
        v35 = 1 + v35;
        v36 = v35 * 0x100000000;
        v39 = v36 + v39;
        tmp_926 = v39;
        v36 = tmp_926;
        v34 = tmp_926;
        v36 = ~(v34) & ~(v36);
        v39 = v36 + 8;
        *((int *)&v36) = [D] amd64g_calculate_rflags_all(0x4<64>, Load(addr=stack_base-88, size=8, endness=Iend_LE), 0x8<64>, 0x0<64>);
        tmp_968 = v36;
        v36 = v39;
        v39 = ~(v36) & ~(v39);
        *((int *)&v36) = [D] amd64g_calculate_rflags_all(0x14<64>, And((BitwiseNeg Load(addr=stack_base-88, size=8, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-80, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
        tmp_650 = v36;
        v39 = tmp_968;
        v39 = -2070 | ~(v39);
        v39 = ~(v39);
        v36 = tmp_650;
        v36 = 2069 | ~(v36);
        v36 = ~(v36);
        v39 = v36 + v39;
        v39 = 1 & ~(v39);
        v39 = -1 + v39;
        tmp_1233 = v39;
        v36 = tmp_1233;
        v34 = tmp_1233;
        v36 = ~(v34) & ~(v36);
        v39 = ~(v36) | -6448614291;
        v36 = v39;
        v39 = ~(v36) | ~(v39);
        v34 = tmp_1233;
        v36 = ~(v34) | -6448614061;
        v34 = v36;
        v36 = ~(v34) | ~(v36);
        v39 = v36 + v39;
        tmp_1504 = v39;
        v18 = tmp_1504;
        if (6448971995 + -(0x3b000000 | (*(v18) ^ (int)v18) >> 1 << 8 & 0xff0000 | (*(v18) ^ (int)v18) >> 9 & 0xff00 | (*(v18) ^ (int)v18) >> 25 & 255) + 994659111 != 6449117860)
            break;
        v40 = 0;
        v39 = v44;
        v35 = *((long long *)&v39) >> 31;
        v35 = ~(v35);
        v35 = 1 + v35;
        v36 = v35 * 0x100000000;
        v39 = v36 + v39;
        tmp_880 = v39;
        v39 = a0;
        v34 = tmp_880;
        v36 = 24 * v34;
        tmp_483 = v36;
        v36 = tmp_483;
        v39 = v36 + v39;
        v39 = 160 + v39;
        v39 = *(v39);
        tmp_1531 = v39;
        v31 = tmp_1531;
        SDL_DestroySurface(v31);
        v2 = *((unsigned long long *)&v53);
        v44 += 1;
        v28 = v2;
    }
    v17 = v28;
    v39 = a0;
    v36 = ~((int)v17);
    v65 = v36;
    v39 = &v39[160];
    memset(v39, *((unsigned long long *)&v53), v65);
    SDL_aligned_free((long long)a0[424]);
    *((int *)&a0[460]) = 0;
    *((long long *)&a0[424]) = 0;
    *((long long *)&a0[368]) = 0;
    *((long long *)&a0[392]) = 0;
    *((long long *)&a0[416]) = 0;
    *((long long *)&a0[128]) = 0;
    *((long long *)&a0[136]) = 0;
    v13 = &a0[84];
    memset(v13, *((unsigned long long *)&v53), v65);
    return;
}
