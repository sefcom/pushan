int VM_1()
{
    unsigned int v0;  // [bp-0x270]
    unsigned long long v1;  // [bp-0x268], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x250], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x248]
    unsigned long long v6;  // [bp-0x240]
    unsigned long long v7;  // [bp-0x238]
    unsigned long v8;  // [bp-0x68]
    unsigned long v9;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long long v10;  // [bp-0x58]
    unsigned long v11;  // [bp-0x50]
    char v12;  // [bp-0x4f]
    char v13;  // [bp-0x4a]
    unsigned long v14;  // [bp-0x48]
    unsigned long long v15;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned long v16;  // [bp-0x38], Other Possible Types: unsigned short
    char v17;  // [bp-0x37]
    char v18;  // [bp-0x36]
    unsigned short v19;  // [bp-0x34]
    unsigned long long v20;  // [bp-0x30]
    char v21;  // [bp-0x26]
    char v22;  // [bp-0x25]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    v8 = 703026553 + *(v24);
    v9 = *(v24) * 0x80000000000000 | *(v24) >> 9;
    v10 = 809584181 + *(v24);
    v11 = *(v24) * 128 << ((char)(64 - (1 | 15 & 357923141 - (703026553 + *(v24) | 874997474) >> 2)) & 63) | *(v24) * 128 >> ((char)(1 | 15 & 357923141 - (703026553 + *(v24) | 874997474) >> 2) & 63);
    v14 = *(v24) * 0x8000000000000 | *(v24) >> 13;
    v15 = *(v24) >> 59 | *(v24) * 32;
    v16 = (*(v24) >> ((char)(64 - (1 | 15 & (*(v24) * 0x8000000000000 | *(v24) >> 13))) & 63) | *(v24) << ((char)(1 | 15 & (*(v24) * 0x8000000000000 | *(v24) >> 13)) & 63)) * (1045357825 << ((char)(1 | 15 & 703026553 + *(v24) >> 1) & 63));
    v20 = *(v24) >> 63 | *(v24) * 2;
    v0 = (*(v24) << 7 << ((char)(64 - (1 | 15 & 357923141 - (703026553 + *(v24) | 874997474) >> 2)) & 63) | *(v24) << 7 >> ((char)(1 | 15 & 357923141 - (703026553 + *(v24) | 874997474) >> 2) & 63) | 809584181 + *(v24) | (*(v24) << 55 | *(v24) >> 9) + 703026553 + *(v24)) != ((*(v24) >> ((char)(64 - (1 | 15 & (*(v24) << 51 | *(v24) >> 13))) & 63) | *(v24) << ((char)(1 | 15 & (*(v24) << 51 | *(v24) >> 13)) & 63)) * (1045357825 << ((char)(1 | 15 & 703026553 + *(v24) >> 1) & 63)) << ((char)(64 - (1 | 15 & (*(v24) >> 63 | *(v24) << 1) >> 4)) & 63) | (*(v24) >> ((char)(64 - (1 | 15 & (*(v24) << 51 | *(v24) >> 13))) & 63) | *(v24) << ((char)(1 | 15 & (*(v24) << 51 | *(v24) >> 13)) & 63)) * (1045357825 << ((char)(1 | 15 & 703026553 + *(v24) >> 1) & 63)) >> ((char)(1 | 15 & (*(v24) >> 63 | *(v24) << 1) >> 4) & 63)) + ((*(v24) << 51 | *(v24) >> 13) >> ((char)(64 - (1 | 15 & (*(v24) >> 59 | *(v24) << 5) >> 1)) & 63) | (*(v24) << 51 | *(v24) >> 13) << ((char)(1 | 15 & (*(v24) >> 59 | *(v24) << 5) >> 1) & 63));
    if (v0)
    {
        v1 = v15 * v10;
        v10 = v1;
        v5 = v20 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v20 << ((char)v3 & 63);
        v7 = v20 >> 3;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v20 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v1 = v8 | v1;
        v11 = v1;
        v1 = *((short *)((char *)&v16 + 4));
        v19 = v16;
        v16 = v1;
        v3 = v14 + v14;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v10;
        v10 = v1;
        v5 = 15 & v11;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v16 >> ((char)v4 & 63);
        v5 = 15 & v11;
        v4 = 1 | v5;
        v4 = v16 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v21 = *((char *)&v16 + 2);
        v18 = *((char *)&v16 + 1);
        v17 = v21;
        v5 = 15 & v9;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v10 >> ((char)v4 & 63);
        v5 = 15 & v9;
        v4 = 1 | v5;
        v4 = v10 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v1 = v16 | v9;
        v15 = v1;
        v3 = v10 | v14;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v22 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 6);
        v13 = v22;
        v2 = 31 & v16;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v1 = v11 | v16;
        v16 = v1;
        v2 = 31 & v20;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
    }
    v3 = v9 >> 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v8 << ((char)v1 & 63);
    v2 = v11 + v10;
    v1 *= v2;
    v2 = v15 + v14;
    v5 = v20 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v16 << ((char)v3 & 63);
    v7 = v20 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v16 >> ((char)v5 & 63);
    v3 |= v4;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v25) = v1;
    return 0;
}
