extern char g_4f3274;
extern char g_4f328c;
extern char g_4f3294;
extern char g_4f3298;
extern char g_4f329c;
extern char g_4f32a0;
extern char g_4f32a4;
extern char g_4f32a8;
extern char g_4f32ac;
extern char g_4f32b0;
extern char g_4f32b4;
extern char g_4f32b8;
extern char g_4f392c;
extern char g_4fb94a;
extern char g_50d2a5;
extern char g_515c7b;
extern char g_51758d;
extern char g_5175b6;
extern char g_520b61;
extern char g_530a61;
extern char g_5374c7;
extern char g_53a2b9;
extern char g_53b07f;
extern char g_54043a;
extern char g_544eb4;
extern char g_555899;
extern char g_55e645;
extern char g_56ce31;
extern char g_575e58;
extern char g_585d7c;

void VM_1()
{
    int tmp_495;  // tmp #495
    char *v0;  // [bp-0x268]
    int tmp_670;  // tmp #670
    int tmp_704;  // tmp #704
    int tmp_838;  // tmp #838
    int tmp_1067;  // tmp #1067
    int tmp_167;  // tmp #167
    int tmp_353;  // tmp #353
    int tmp_1822;  // tmp #1822
    int tmp_1823;  // tmp #1823
    int tmp_1824;  // tmp #1824
    int tmp_1825;  // tmp #1825
    int tmp_740;  // tmp #740
    int tmp_1827;  // tmp #1827
    int tmp_1828;  // tmp #1828
    int tmp_1831;  // tmp #1831
    int tmp_1833;  // tmp #1833
    int tmp_1834;  // tmp #1834
    int tmp_14;  // tmp #14
    int tmp_590;  // tmp #590
    int tmp_23;  // tmp #23
    int tmp_450;  // tmp #450
    int tmp_876;  // tmp #876
    int tmp_1076;  // tmp #1076
    int tmp_397;  // tmp #397
    int tmp_406;  // tmp #406
    int tmp_411;  // tmp #411
    int tmp_33;  // tmp #33
    int tmp_731;  // tmp #731
    int tmp_959;  // tmp #959
    int tmp_632;  // tmp #632
    int tmp_376;  // tmp #376
    int tmp_19;  // tmp #19
    int tmp_705;  // tmp #705
    int tmp_899;  // tmp #899
    int tmp_287;  // tmp #287
    int tmp_767;  // tmp #767
    int tmp_786;  // tmp #786
    int tmp_627;  // tmp #627
    int tmp_1051;  // tmp #1051
    int tmp_1290;  // tmp #1290
    unsigned int v1;  // [bp-0x1b0], Other Possible Types: unsigned int *
    unsigned int v2;  // [bp-0x1a8]
    unsigned int v3;  // [bp-0x1a4]
    unsigned int v4;  // [bp-0x19c]
    unsigned int v5;  // [bp-0x198]
    unsigned int v6;  // [bp-0x194]
    unsigned int v7;  // [bp-0x190]
    unsigned int v8;  // [bp-0x18c], Other Possible Types: char *
    unsigned int v9;  // [bp-0x18a], Other Possible Types: unsigned short
    unsigned int v10;  // [bp-0x188], Other Possible Types: unsigned short
    unsigned int v11;  // [bp-0x186], Other Possible Types: unsigned short
    unsigned int v12;  // [bp-0x184], Other Possible Types: unsigned short, char *, unsigned int *
    unsigned short v13;  // [bp-0x182]
    char *v14;  // [bp-0x174]
    char v15;  // [bp-0x170]
    char v16;  // [bp-0x16c]
    char v17;  // [bp-0x168]
    char v18;  // [bp-0x129]
    char v19;  // [bp-0x128]
    char v20;  // [bp-0x28]
    char *v22;  // ecx
    char *v23;  // eax
    unsigned int v24;  // eax
    unsigned int v25;  // eax
    char *v27;  // eax
    unsigned int v28;  // eax
    unsigned int v29;  // d
    unsigned int v30;  // id
    unsigned int v31;  // ac
    unsigned int v32;  // eax
    unsigned int v36;  // d
    unsigned int v37;  // id
    unsigned int v38;  // ac
    unsigned int v39;  // eax
    unsigned int v40;  // d
    unsigned int v41;  // id
    unsigned int v42;  // ac
    unsigned int v43;  // eax
    unsigned int v44;  // d
    unsigned int v45;  // id
    unsigned int v46;  // ac
    unsigned int v47;  // d
    unsigned int v48;  // id
    unsigned int v49;  // ac
    unsigned int v50;  // d
    unsigned int v51;  // id
    unsigned int v52;  // ac
    unsigned int v53;  // eax

    v14 = v22;
    v23 = GetTickCount();
    srand(v23);
    memset(&v17, NULL, 0x40);
    memset(&v20, NULL, 0x20);
    CiphStr(&v17, &g_4f3274);
    CiphStr(&v20, &g_4f328c);
    memset(&v19, NULL, 0x100);
    v24 = RegOpenKeyExA(0x80000001, &v17, 0, 1, &v15);
    v5 = v24;
    if (5376865 + (((0x24000000 | (!(*((int *)(0xf0000 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4474116 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4513406))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4474116 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4513406)) ^ 470814774) << 8 & 0xff0000 | (!(*((int *)(0xf0000 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4474116 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4513406))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4474116 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4513406)) ^ 470814774) >> 8 & 0xff00 | (!(*((int *)(0xf0000 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4474116 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4513406))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4474116 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4513406)) ^ 470814774) >> 24 & 255) + 831602095 << 2 | 1) - 1497439879 >> 1) == 5525172)
    {
        v25 = RegQueryValueExA(*((int *)&v15), &v20, NULL, NULL, &v19, &v16);
        v6 = v25;
        if (__ROL__(~((-(~((((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 1 << 24 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 1 << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 9 & 0xff00 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 25 & 255) ^ 1368856512) + 1 ^ 1551309725)) << 24 | -(~((((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 1 << 24 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 1 << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 9 & 0xff00 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 25 & 255) ^ 1368856512) + 1 ^ 1551309725)) << 8 & 0xff0000 | -(~((((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 1 << 24 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 1 << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 9 & 0xff00 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 25 & 255) ^ 1368856512) + 1 ^ 1551309725)) >> 8 & 0xff00 | -(~((((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 1 << 24 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 1 << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 9 & 0xff00 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4329572 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4329426)) + 1 >> 25 & 255) ^ 1368856512) + 1 ^ 1551309725)) >> 24 & 255) + 1), 3) != 542080454)
        {
            RegCloseKey(*((int *)&v15));
            v10 = v19;
            v9 = (char)v10;
            v10 = ~((char)v9);
            v11 = (char)v10;
            v10 = (char)v11;
            if (5481145 + __ROL__(-(__ROR__(*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-392, size=1, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-390, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4448322 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-392, size=1, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-390, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4448176))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-392, size=1, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-390, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4448322 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-392, size=1, endness=Iend_LE)) & (BitwiseNeg Load(addr=stack_base-390, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4448176) ^ 64556101, 3)), 3) != 5442145)
            {
                v27 = strlen(&v19);
                v12 = *((char *)(&v18 + v27));
                v11 = (char)v12;
                v12 = ~((char)v11) & ~((char)v12);
                *((unsigned short *)&v27) = (char)v12;
                tmp_495 = (char)v27;
                *((char *)&v27) = (char)v27 + 47;
                v13 = (unsigned short)v27;
                v12 = (char)v13;
                v4 = -2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000);
                if (5332091 + !(((*((int *)(983036 + (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4323906 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4323760))) ^ (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 2097666) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 2097666))) >> 6) & 4323906 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 2097666) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 2097666))) >> 6)) & 4323760)) + 1 << 24 | (*((int *)(983036 + (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4323906 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4323760))) ^ (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 2097666) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 2097666))) >> 6) & 4323906 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 2097666) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 2097666))) >> 6)) & 4323760)) + 1 << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4323906 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4323760))) ^ (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 2097666) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 2097666))) >> 6) & 4323906 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 2097666) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 2097666))) >> 6)) & 4323760)) + 1 >> 8 & 0xff00 | (*((int *)(983036 + (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4323906 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4323760))) ^ (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 2097666) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 2097666))) >> 6) & 4323906 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Load(addr=stack_base-388, size=1, endness=Iend_LE)) | (BitwiseNeg Load(addr=stack_base-386, size=1, endness=Iend_LE)))), 0x0<32>, 0x0<32>) | 2097666) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, t495, 0x2f<32>, 0x0<32>) | 2097666))) >> 6)) & 4323760)) + 1 >> 24 & 255) ^ 1377117640) == 5224778)
                {
                    v28 = strlen(&v19);
                    v0 = v28;
                    *((char *)(&v18 + v0)) = 92;
                    v4 = [D] x86g_calculate_eflags_all(0x0<32>, cc_dep1<4>, 0x0<32>, 0x0<32>) | 514 | 0x200000;
                }
                v7 = v4;
                v29 = (v7 >> 10 == 1 ? -1 : 1);
                v30 = (v7 >> 21 == 1 ? 1 : 0);
                v31 = (v7 >> 18 == 1 ? 1 : 0);
                v32 = strlen(&v19);
                v12 = [D] x86g_calculate_eflags_all(0x3<32>, 0xffffffff<32>, Add(stack_base-296, eax<4>), 0x0<32>) | 514 | v29 & 0x400 | v30 * 0x200000 & 0x200000 | v31 * 0x40000 & 0x40000;
                v11 = (char)v12;
                v12 = ~((char)v11) & ~((char)v12);
                v2 = -2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 * 0x200000 & 0x200000 | v31 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 * 0x200000 & 0x200000 | v31 * 0x40000 & 0x40000);
                if (5593241 + ((((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6) & 4587580 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6)) & 4587434))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6) & 4587580 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6)) & 4587434)) << 24 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6) & 4587580 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6)) & 4587434))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6) & 4587580 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6)) & 4587434)) << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6) & 4587580 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6)) & 4587434))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6) & 4587580 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6)) & 4587434)) >> 8 & 0xff00 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6) & 4587580 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6)) & 4587434))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6) & 4587580 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, Conv(8->32, ((BitwiseNeg Conv(32->8, stack_base-528)) | (BitwiseNeg Conv(32->8, stack_base-386)))), 0x0<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v29 & 0x400 | v30 << 21 & 0x200000 | v31 << 18 & 0x40000))) >> 6)) & 4587434)) >> 24 & 255) ^ 1704395389) - 1 ^ 332940356) == 5506106)
                {
                    v4 = v2;
                    strcat(&v19, &g_4f3294);
                    v2 = [D] x86g_calculate_eflags_all(0x0<32>, cc_dep1<4>, 0x0<32>, 0x0<32>) | 514 | (v4 >> 10 == 1 ? -1 : 1) & 0x400 | (v4 >> 21 == 1 ? 1 : 0) * 0x200000 & 0x200000 | (v4 >> 18 == 1 ? 1 : 0) * 0x40000 & 0x40000;
                }
                v8 = v2;
                v36 = (v8 >> 10 == 1 ? -1 : 1);
                v37 = (v8 >> 21 == 1 ? 1 : 0);
                v38 = (v8 >> 18 == 1 ? 1 : 0);
                v39 = rand();
                v6 = [D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 * 0x200000 & 0x200000 | v38 * 0x40000 & 0x40000;
                v3 = v39 & 2147483655;
                if (5688881 + ((__ROR__(*((int *)(0xf0000 + (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7) & 4718350 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7)) & 4231859))) ^ (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7) & 4718350 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7)) & 4231859), 3) << 24 | __ROR__(*((int *)(0xf0000 + (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7) & 4718350 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7)) & 4231859))) ^ (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7) & 4718350 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7)) & 4231859), 3) << 8 & 0xff0000 | __ROR__(*((int *)(0xf0000 + (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7) & 4718350 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7)) & 4231859))) ^ (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7) & 4718350 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7)) & 4231859), 3) >> 8 & 0xff00 | __ROR__(*((int *)(0xf0000 + (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7) & 4718350 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7)) & 4231859))) ^ (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7) & 4718350 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 << 21 & 0x200000 | v38 << 18 & 0x40000)) >> 7)) & 4231859), 3) >> 24 & 255) + 493836836 << 2 | 3) != 5725784)
                {
                    v8 = v3 - 1;
                    v10 = ~(v8) & 7;
                    v8 = v10;
                    v10 = ~(v8) & ~(v10);
                    tmp_670 = v10;
                    v8 = tmp_670;
                    v10 = v8 + 1;
                    v8 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-396, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v36 & 0x400 | v37 * 0x200000 & 0x200000 | v38 * 0x40000 & 0x40000;
                    tmp_704 = v10;
                    v8 = ~(v8);
                    v8 = -2 & ~(v8);
                    v10 = v8;
                    tmp_838 = v10;
                    v6 = tmp_838;
                    v3 = tmp_704;
                }
                v12 = v3 * 4;
                v12 = (char *)&g_4f392c + v12;
                v12 = *(v12);
                v40 = (v6 >> 10 == 1 ? -1 : 1);
                v41 = (v6 >> 21 == 1 ? 1 : 0);
                v42 = (v6 >> 18 == 1 ? 1 : 0);
                v43 = strlen(&v19);
                tmp_1067 = [D] x86g_calculate_eflags_all(0x3<32>, eax<4>, BaseOffset(stack_base, -296), 0x0<32>) | 514 | v40 & 0x400 | v41 * 0x200000 & 0x200000 | v42 * 0x40000 & 0x40000;
                v44 = (([D] x86g_calculate_eflags_all(0x3<32>, eax<4>, BaseOffset(stack_base, -296), 0x0<32>) | 514 | v40 & 0x400 | v41 << 21 & 0x200000 | v42 << 18 & 0x40000) >> 10 == 1 ? -1 : 1);
                v45 = (tmp_1067 >> 21 == 1 ? 1 : 0);
                v46 = (tmp_1067 >> 18 == 1 ? 1 : 0);
                strcpy(&(&v19)[v43], v12);
                tmp_167 = [D] x86g_calculate_eflags_all(0x0<32>, cc_dep1<4>, 0x0<32>, 0x0<32>) | 514 | v44 & 0x400 | v45 * 0x200000 & 0x200000 | v46 * 0x40000 & 0x40000;
                v47 = (([D] x86g_calculate_eflags_all(0x0<32>, cc_dep1<4>, 0x0<32>, 0x0<32>) | 514 | v44 & 0x400 | v45 << 21 & 0x200000 | v46 << 18 & 0x40000) >> 10 == 1 ? -1 : 1);
                v48 = (tmp_167 >> 21 == 1 ? 1 : 0);
                v49 = (tmp_167 >> 18 == 1 ? 1 : 0);
                strcat(&v19, &g_4f3298);
                tmp_353 = [D] x86g_calculate_eflags_all(0x3<32>, BaseOffset(stack_base, -400), 0x10<32>, 0x0<32>) | 514 | v47 & 0x400 | v48 * 0x200000 & 0x200000 | v49 * 0x40000 & 0x40000;
                v50 = (([D] x86g_calculate_eflags_all(0x3<32>, BaseOffset(stack_base, -400), 0x10<32>, 0x0<32>) | 514 | v47 & 0x400 | v48 << 21 & 0x200000 | v49 << 18 & 0x40000) >> 10 == 1 ? -1 : 1);
                v51 = (tmp_353 >> 21 == 1 ? 1 : 0);
                v52 = (tmp_353 >> 18 == 1 ? 1 : 0);
                v53 = rand();
                v8 = (~(v53 >> 31) + 1 CONCAT v53) /m 6 >> 32;
                tmp_1822 = -(~(((__ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) * 0x1000000 | __ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) * 0x100 & 0xff0000 | 0xfa00 | __ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) >> 24 & 255) ^ 1368856512) + 1 ^ 1551309725)) >> 24 & 255;
                tmp_1823 = -(~(((__ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) * 0x1000000 | __ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) * 0x100 & 0xff0000 | 0xfa00 | __ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) >> 24 & 255) ^ 1368856512) + 1 ^ 1551309725)) >> 8 & 0xff00;
                tmp_1824 = tmp_1823 | tmp_1822;
                tmp_1825 = 0xf60000 | tmp_1824;
                tmp_740 = -(~(((__ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) * 0x1000000 | __ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) * 0x100 & 0xff0000 | 0xfa00 | __ROR__((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6) & 4680130 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000))) >> 6)) & 4679984)) + 1, 1) >> 24 & 255) ^ 1368856512) + 1 ^ 1551309725)) * 0x1000000 | tmp_1825;
                tmp_1827 = tmp_740 + 1;
                tmp_1828 = ~(tmp_1827);
                tmp_1831 = __ROL__(tmp_1828, 3);
                tmp_1833 = tmp_1831 - 536611071;
                tmp_1834 = &g_5374c7 == tmp_1833;
                if (tmp_1834)
                {
                    v7 = ~(v8);
                    v8 = v7 + 1;
                    v7 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                    tmp_14 = v7;
                    v7 = v8;
                    v8 = ~(v7) & ~(v8);
                    v7 = [D] x86g_calculate_eflags_all(0xf<32>, And((BitwiseNeg Load(addr=stack_base-400, size=4, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-396, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                    tmp_590 = v7;
                    tmp_23 = v8;
                    v8 = tmp_14;
                    v8 = -2070 | ~(v8);
                    v8 = ~(v8);
                    v7 = tmp_590;
                    v7 = 2069 | ~(v7);
                    v7 = ~(v7);
                    v8 = v7 + v8;
                    tmp_450 = v8;
                    v8 = tmp_450;
                    v7 = tmp_23;
                    v11 = v8;
                    v9 = v8;
                    v11 = ~(v9) | ~(v11);
                    v11 = 64 & ~(v11);
                    v12 = v11 >> 6;
                    v12 = -1 + v12;
                    tmp_876 = v12;
                    v10 = tmp_876;
                    v8 = tmp_876;
                    v10 = ~(v8) & ~(v10);
                    v12 = ~(v10) | -4301362;
                    v10 = v12;
                    v12 = ~(v10) & ~(v12);
                    v8 = tmp_876;
                    v10 = ~(v8) | -4262347;
                    v8 = v10;
                    v10 = ~(v8) | ~(v10);
                    v12 = v10 + v12;
                    v12 = 0xf0000 + v12;
                    tmp_1076 = v12;
                    v8 = v7;
                    v1 = tmp_1076;
                    if (5481145 + __ROL__(-(__ROR__(*((int *)(v1 - 4)) ^ v1 - 0xf0000 ^ 64556101, 3)), 3) == 5484671)
                    {
                        v7 = ~(v8);
                        v8 = v7 + 1;
                        v7 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                        tmp_397 = v7;
                        v7 = v8;
                        v8 = ~(v7) & ~(v8);
                        v7 = [D] x86g_calculate_eflags_all(0xf<32>, And((BitwiseNeg Load(addr=stack_base-400, size=4, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-396, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                        tmp_406 = v7;
                        tmp_411 = v8;
                        v8 = tmp_397;
                        v7 = tmp_397;
                        v8 = ~(v7) | ~(v8);
                        v8 = 2069 & ~(v8);
                        v7 = tmp_406;
                        v7 = 2069 | ~(v7);
                        v7 = ~(v7);
                        v8 = v7 + v8;
                        tmp_33 = v8;
                        v4 = tmp_411;
                        v3 = tmp_33;
                        v9 = v3;
                        v11 = ~(v9) & ~(v3);
                        v11 = 64 & ~(v11);
                        v12 = v11 >> 6;
                        v12 = -1 + v12;
                        tmp_731 = v12;
                        v10 = tmp_731;
                        v8 = tmp_731;
                        v10 = ~(v8) & ~(v10);
                        v12 = ~(v10) | -4431063;
                        v10 = v12;
                        v12 = ~(v10) & ~(v12);
                        v8 = tmp_731;
                        v10 = ~(v8) | -4430917;
                        v8 = v10;
                        v10 = ~(v8) | ~(v10);
                        v12 = v10 + v12;
                        v12 = 0xf0000 + v12;
                        tmp_959 = v12;
                        v1 = tmp_959;
                        if (5629509 + ((!(~((*(v1) ^ v1 + 0xf00) - 1) - 1647643687) >> 1) + 1 << 24 | (!(~((*(v1) ^ v1 + 0xf00) - 1) - 1647643687) >> 1) + 1 << 8 & 0xff0000 | (!(~((*(v1) ^ v1 + 0xf00) - 1) - 1647643687) >> 1) + 1 >> 8 & 0xff00 | (!(~((*(v1) ^ v1 + 0xf00) - 1) - 1647643687) >> 1) + 1 >> 24 & 255) != 5791100)
                        {
                            v8 = ~(v4);
                            v10 = v8 + 1;
                            v8 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-396, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                            tmp_632 = v8;
                            v8 = v10;
                            v10 = ~(v8) | ~(v10);
                            v8 = [D] x86g_calculate_eflags_all(0xf<32>, Or((BitwiseNeg Load(addr=stack_base-396, size=4, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-392, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                            tmp_376 = v8;
                            tmp_19 = v10;
                            v10 = tmp_632;
                            v8 = tmp_632;
                            v10 = ~(v8) & ~(v10);
                            v10 = 2069 & ~(v10);
                            v8 = tmp_376;
                            v7 = tmp_376;
                            v8 = ~(v7) | ~(v8);
                            v8 = -2070 & ~(v8);
                            v10 = v8 + v10;
                            tmp_705 = v10;
                            v6 = tmp_19;
                            v2 = tmp_705;
                            v9 = v2;
                            v11 = ~(v9) | ~(v2);
                            v11 = 64 & ~(v11);
                            v12 = v11 >> 6;
                            v12 = -1 + v12;
                            tmp_899 = v12;
                            v10 = tmp_899;
                            v8 = tmp_899;
                            v10 = ~(v8) & ~(v10);
                            v12 = ~(v10) | -4220313;
                            v10 = v12;
                            v12 = ~(v10) | ~(v12);
                            v8 = tmp_899;
                            v10 = ~(v8) | -4220459;
                            v8 = v10;
                            v10 = ~(v8) & ~(v10);
                            v12 = v10 + v12;
                            v12 = 0xf0000 + v12;
                            tmp_287 = v12;
                            v1 = tmp_287;
                            if (5481145 + __ROL__(-(__ROR__(*((int *)(v1 - 4)) ^ v1 - 0xf0000 ^ 64556101, 3)), 3) != 5296805)
                            {
                                v6 = ~(v6);
                                v7 = v6 + 1;
                                v6 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-404, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                                tmp_767 = v6;
                                v6 = v7;
                                v7 = ~(v6) & ~(v7);
                                v6 = [D] x86g_calculate_eflags_all(0xf<32>, And((BitwiseNeg Load(addr=stack_base-404, size=4, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-400, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                                tmp_786 = v6;
                                v7 = tmp_767;
                                v7 = -2070 | ~(v7);
                                v7 = ~(v7);
                                v6 = tmp_786;
                                v5 = tmp_786;
                                v6 = ~(v5) | ~(v6);
                                v6 = -2070 & ~(v6);
                                v7 = v6 + v7;
                                tmp_627 = v7;
                                v5 = tmp_627;
                                v9 = v5;
                                v11 = ~(v9) & ~(v5);
                                v11 = 64 & ~(v11);
                                v12 = v11 >> 6;
                                v12 = -1 + v12;
                                tmp_1051 = v12;
                                v10 = tmp_1051;
                                v8 = tmp_1051;
                                v10 = ~(v8) & ~(v10);
                                v12 = ~(v10) | -4487129;
                                v10 = v12;
                                v12 = ~(v10) | ~(v12);
                                v8 = tmp_1051;
                                v10 = ~(v8) | -4487275;
                                v8 = v10;
                                v10 = ~(v8) & ~(v10);
                                v12 = v10 + v12;
                                v12 = 0xf0000 + v12;
                                tmp_1290 = v12;
                                v1 = tmp_1290;
                                if ((~(0x7f000000 | (*((int *)(v1 - 4)) ^ v1 + 0x3c00) << 8 & 0xff0000 | (*((int *)(v1 - 4)) ^ v1 + 0x3c00) >> 8 & 0xff00 | (*((int *)(v1 - 4)) ^ v1 + 0x3c00) >> 24 & 255) - 1 << 1 | 1) + 5338509 == 5338550)
                                {
                                    strcat(&v19, &g_4f32ac);
                                    v8 = &g_4f32b0;
                                }
                                else
                                {
                                    strcat(&v19, &g_4f32b4);
                                    v8 = &g_4f32b8;
                                }
                            }
                        }
                        strcat(&v19, &g_4f32a4);
                        v8 = &g_4f32a8;
                    }
                }
                strcat(&v19, &g_4f329c);
                v8 = &g_4f32a0;
                strcat(&v19, v8);
                CopyFileA(v14, &v19, 1);
            }
        }
    }
    return;
}
