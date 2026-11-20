extern char g_8a913d;
extern char g_8a915e;
extern char g_8a9166;
extern char g_8a916e;
extern char g_8a91a3;
extern char g_8a91b1;
extern char g_8a91bf;
extern char g_8a91c3;

TOP * VM_1(char *v15)
{
    int tmp_1769;  // tmp #1769
    int tmp_275;  // tmp #275
    int tmp_658;  // tmp #658
    int tmp_626;  // tmp #626
    int tmp_252;  // tmp #252
    int tmp_630;  // tmp #630
    int tmp_854;  // tmp #854
    unsigned int v0;  // [bp-0x1030]
    unsigned int v1;  // [bp-0x1028]
    unsigned int v2;  // [bp-0x1024], Other Possible Types: char
    unsigned int v3;  // [bp-0x101c]
    unsigned int v4;  // [bp-0x1018]
    unsigned int v5;  // [bp-0x1014]
    void* v6;  // [bp-0x1010]
    void* v7;  // [bp-0x100c]
    char v8;  // [bp-0x1008]
    char v9;  // [bp-0x808]
    char v10;  // [bp-0x408]
    unsigned int v11;  // [bp-0x24]
    unsigned int v12;  // [bp-0x14]
    unsigned int v13;  // [bp-0x8]
    char v14;  // [bp-0x4]
    char v16;  // [bp+0xc]
    void* v17;  // eax
    void* v18;  // eax
    unsigned int v19;  // eax
    unsigned int v20;  // eax
    unsigned int v21;  // d
    unsigned int v22;  // id
    unsigned int v23;  // ac
    unsigned int v24;  // d
    unsigned int v25;  // id
    unsigned int v26;  // ac

    v13 = -77089191 ^ &v14;
    v5 = 0x100;
    memcpy(&v9, v15, 0x400);
    memset(&v10, NULL, 0x400);
    v17 = heap_create(0x200, &v9);
    v6 = v17;
    if (!v6)
    {
        v18 = 0;
    }
    else
    {
        for (v7 = 0; v7 < 0x100; v7 += 1)
        {
            if (*((int *)(&v9 + 0x4 * v7)) > 0)
                heap_add(v6, v7);
        }
        while (true)
        {
            g_8a91b1 = v6;
            v12 = [D] x86g_calculate_eflags_all(0x6<32>, Load(addr=(0x4<32> + Load(addr=stack_base-4112, size=4, endness=Iend_LE)), size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | 0x200000;
            if (!(!(((char)[D] x86g_calculate_eflags_all(0x6<32>, Load(addr=(0x4<32> + Load(addr=stack_base-4112, size=4, endness=Iend_LE)), size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 2) & 64)) || !(!((char)v12 & 64)) || !((v12 & 128) >> 7 == (v12 & 0x800) >> 11))
                break;
            heap_remove(v6);
            v4 = *((int *)g_8a916e);
            heap_remove(v6);
            heap_add(*((int *)g_8a916e), v5);
            *((unsigned int *)&(&v8)[4 * v4]) = v5;
            *((unsigned int *)&(&v8)[4 * g_8a91b1]) = -(v5);
            v5 = *((int *)g_8a916e) + 1;
        }
        v19 = heap_remove(v6);
        v4 = v19;
        *((unsigned int *)&(&v8)[4 * v4]) = v4;
        heap_destroy(v6);
        v20 = malloc(0x400);
        v11 = v20;
        g_8a91bf = *((int *)g_8a916e);
        g_8a91c3 = *((int *)(8 + g_8a91a3));
        *((unsigned int *)(tmp_1769 - 4124)) = v11;
        *((int *)(tmp_1769 - 4104)) = 0;
        while ((([D] x86g_calculate_eflags_all(0x6<32>, t280, 0x100<32>, 0x0<32>) | 2097666) & 128) >> 7 != (([D] x86g_calculate_eflags_all(0x6<32>, t280, 0x100<32>, 0x0<32>) | 2097666) & 0x800) >> 11)
        {
            *((int *)(g_8a91c3 - 4132)) = 0;
            *((int *)(g_8a91c3 + -4128)) = 0;
            tmp_275 = *((int *)(*((int *)(g_8a91c3 - 8232)) * 4 + g_8a91c3 - 2052));
            g_8a9166 = [D] x86g_calculate_eflags_all(0x6<32>, Load(addr=(((Load(addr=(Load(addr=0x8a91c3<32>, size=4, endness=Iend_LE) - 0x2028<32>), size=4, endness=Iend_LE) * 0x4<32>) + Load(addr=0x8a91c3<32>, size=4, endness=Iend_LE)) - 0x804<32>), size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000;
            if ((((char)[D] x86g_calculate_eflags_all(0x6<32>, t275, 0x0<32>, 0x0<32>) | 2) & 64))
            {
                *((int *)(*((int *)(g_8a91c3 - 4104)) * 4 + *((int *)(g_8a91c3 - 4124)))) = 0;
                *((int *)(g_8a91c3 - 4104)) = *((int *)(-4104 + g_8a91c3)) + 1;
            }
            else
            {
                g_8a916e = g_8a91c3;
                *((int *)(g_8a91c3 - 4120)) = *((int *)g_8a916e);
                while (true)
                {
                    v21 = (g_8a9166 >> 10 == 1 ? -1 : 1);
                    v22 = (g_8a9166 >> 21 == 1 ? 1 : 0);
                    v23 = (g_8a9166 >> 18 == 1 ? 1 : 0);
                    abs(*((int *)g_8a916e));
                    g_8a913d = *((int *)g_8a916e);
                    g_8a915e = g_8a91bf;
                    tmp_658 = *((int *)g_8a916e);
                    g_8a91b1 = *((int *)g_8a916e);
                    g_8a91bf = *((int *)g_8a916e);
                    g_8a9166 = [D] x86g_calculate_eflags_all(0x6<32>, t658, Load(addr=stack_base+4294963172, size=4, endness=Iend_LE), 0x0<32>) | 514 | v21 & 0x400 | v22 * 0x200000 & 0x200000 | v23 * 0x40000 & 0x40000;
                    if (((char)[D] x86g_calculate_eflags_all(0x6<32>, t658, Load(addr=stack_base+4294963172, size=4, endness=Iend_LE), 0x0<32>) & 64))
                        break;
                    tmp_626 = (char)(g_8a9166 >> 10 & 1);
                    tmp_252 = (char)(g_8a9166 >> 21 & 1);
                    tmp_630 = (char)(g_8a9166 >> 18 & 1);
                    tmp_854 = *((int *)&(&v8)[4 * v3]);
                    g_8a9166 = [D] x86g_calculate_eflags_all(0x6<32>, Load(addr=((Load(addr=stack_base-4124, size=4, endness=Iend_LE) << 0x2<8>) + stack_base-4104), size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | (g_8a9166 >> 10 == 1 ? -1 : 1) & 0x400 | (g_8a9166 >> 21 == 1 ? 1 : 0) * 0x200000 & 0x200000 | (g_8a9166 >> 18 == 1 ? 1 : 0) * 0x40000 & 0x40000;
                    if ((([D] x86g_calculate_eflags_all(0x6<32>, t854, 0x0<32>, 0x0<32>) | 514 | (tmp_626 ? -1 : 1) & 0x400 | (tmp_252 ? 1 : 0) << 21 & 0x200000 | (tmp_630 ? 1 : 0) << 18 & 0x40000) & 128) >> 7 == (([D] x86g_calculate_eflags_all(0x6<32>, t854, 0x0<32>, 0x0<32>) | 514 | (tmp_626 ? -1 : 1) & 0x400 | (tmp_252 ? 1 : 0) << 21 & 0x200000 | (tmp_630 ? 1 : 0) << 18 & 0x40000) & 0x800) >> 11)
                        v0 = 1;
                    else
                        v0 = 0;
                    v1 = v0 << ((char)*((int *)&v2) & 31) | v1;
                    v24 = (([D] x86g_calculate_eflags_all(0xf<32>, Or((Load(addr=stack_base-4144, size=4, endness=Iend_LE) << (Conv(32->8, Load(addr=stack_base-4132, size=4, endness=Iend_LE)) & 0x1f<8>)), Load(addr=stack_base-4136, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | (g_8a9166 >> 10 == 1 ? -1 : 1) & 0x400 | (g_8a9166 >> 21 == 1 ? 1 : 0) << 21 & 0x200000 | (g_8a9166 >> 18 == 1 ? 1 : 0) << 18 & 0x40000) >> 10 == 1 ? -1 : 1);
                    v25 = (([D] x86g_calculate_eflags_all(0xf<32>, Or((Load(addr=stack_base-4144, size=4, endness=Iend_LE) << (Conv(32->8, Load(addr=stack_base-4132, size=4, endness=Iend_LE)) & 0x1f<8>)), Load(addr=stack_base-4136, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | (g_8a9166 >> 10 == 1 ? -1 : 1) & 0x400 | (g_8a9166 >> 21 == 1 ? 1 : 0) << 21 & 0x200000 | (g_8a9166 >> 18 == 1 ? 1 : 0) << 18 & 0x40000) >> 21 == 1 ? 1 : 0);
                    v26 = (([D] x86g_calculate_eflags_all(0xf<32>, Or((Load(addr=stack_base-4144, size=4, endness=Iend_LE) << (Conv(32->8, Load(addr=stack_base-4132, size=4, endness=Iend_LE)) & 0x1f<8>)), Load(addr=stack_base-4136, size=4, endness=Iend_LE)), 0x0<32>, 0x0<32>) | 514 | (g_8a9166 >> 10 == 1 ? -1 : 1) & 0x400 | (g_8a9166 >> 21 == 1 ? 1 : 0) << 21 & 0x200000 | (g_8a9166 >> 18 == 1 ? 1 : 0) << 18 & 0x40000) >> 18 == 1 ? 1 : 0);
                    abs(*((int *)&(&v8)[4 * v3]));
                    v3 = *((int *)&v16);
                    g_8a9166 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-4132, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v24 & 0x400 | v25 * 0x200000 & 0x200000 | v26 * 0x40000 & 0x40000;
                    v2 = *((int *)&v2) + 1;
                }
                malloc(0x8);
                *((int *)(g_8a915e * 4 + g_8a913d)) = g_8a91b1;
                *((int *)*((int *)(*((int *)(v13 - 4104)) * 4 + *((int *)(v13 - 4124))))) = *((int *)(-4128 + v13));
            }
        }
        v18 = *((int *)(g_8a91c3 - 4124));
    }
    return v18;
}
