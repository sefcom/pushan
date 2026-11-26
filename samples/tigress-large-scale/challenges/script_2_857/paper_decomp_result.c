int VM_1()
{
    int tmp_1075;  // tmp #1075
    int tmp_3770;  // tmp #3770
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x250]
    unsigned long v7;  // [bp-0x78], Other Possible Types: unsigned short, unsigned long long
    unsigned short v8;  // [bp-0x74]
    unsigned short v9;  // [bp-0x72]
    unsigned long long v10;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned long long v11;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v12;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v13;  // [bp-0x5c]
    unsigned long v14;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned long v15;  // [bp-0x50]
    unsigned long long v16;  // [bp-0x48]
    unsigned long v17;  // [bp-0x40], Other Possible Types: unsigned short
    unsigned int v18;  // [bp-0x38]
    unsigned short v19;  // [bp-0x32]
    unsigned short v20;  // [bp-0x30]
    unsigned long long *v22;  // rdi
    unsigned long v25;  // rsi

    v7 = *(v22) >> 61 | *(v22) * 8;
    v10 = 773715295 | *(v22);
    v11 = (*(v22) * 0x800000000000000 | *(v22) >> 5) - 75685137;
    v12 = ((*(v22) * 0x800000000000000 | *(v22) >> 5) - 75685137 << ((char)(64 - (1 | 15 & (*(v22) >> 61 | *(v22) * 8) >> 4)) & 63) | (*(v22) * 0x800000000000000 | *(v22) >> 5) - 75685137 >> ((char)(1 | 15 & (*(v22) >> 61 | *(v22) * 8) >> 4) & 63)) ^ *(v22);
    v14 = (732404558 ^ *(v22)) >> ((char)(1 | 7 & (*(v22) >> 61 | *(v22) * 8) >> 5) & 63);
    v15 = *(v22) >> 49 | *(v22) * 0x8000;
    v16 = ...;
    v17 = (773715295 | *(v22)) ^ (*(v22) * 0x800000000000000 | *(v22) >> 5) - 75685137 | 572893859 + *(v22);
    v18 = v12;
    v12 = *((int *)((char *)&v12 + 4));
    v13 = v18;
    tmp_1075 = (15 & ((31 & (732404558 ^ *(v22)) >> ((char)(1 | 7 & (*(v22) >> 61 | *(v22) * 8) >> 5) & 63)) * 16 | *((long long *)&v12))) * 8 | (31 & (732404558 ^ *(v22)) >> ((char)(1 | 7 & (*(v22) >> 61 | *(v22) * 8) >> 5) & 63)) * 16 | *((long long *)&v12);
    v12 = (15 & ((31 & (732404558 ^ *(v22)) >> ((char)(1 | 7 & (*(v22) >> 61 | *(v22) * 8) >> 5) & 63)) * 16 | *((long long *)&v12))) * 8 | (31 & (732404558 ^ *(v22)) >> ((char)(1 | 7 & (*(v22) >> 61 | *(v22) * 8) >> 5) & 63)) * 16 | *((long long *)&v12);
    tmp_3770 = (*(v22) * 0x800000000000000 | *(v22) >> 5) - 75685137 << (64 - (1 | 15 & tmp_1075 >> 4) & 63);
    v0 = ...;
    if (v0)
    {
        v2 = v17 >> 3;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v10 << ((char)v0 & 63);
        v16 = v0;
        v0 = v17 ^ v12;
        v15 = v0;
        v2 = v7 | v0;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v0 = v7 + v12;
        v11 = v0;
        v1 = 15 & v14;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v2 = v7 + v11;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v11;
        v11 = v0;
        v2 = v17 ^ v0;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v7;
        v7 = v0;
        v1 = 7 & v17;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
    }
    v2 = v11 * v7;
    v1 = 15 & v2;
    v0 = v1 * 4;
    v0 |= v16;
    v16 = v0;
    v2 = v12 + v15;
    v1 = 31 & v2;
    v0 = v1 * 16;
    v0 |= v12;
    v12 = v0;
    v19 = *((short *)((char *)&v7 + 4));
    v8 = *((short *)((char *)&v7 + 6));
    v9 = v19;
    v20 = v8;
    v8 = v7;
    v7 = v20;
    v0 = v7 | v11;
    v10 = v0;
    v2 = v17 >> 2;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = v16 >> ((char)v0 & 63);
    v3 = v15 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v14 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v11 * v12;
    v2 = v10 ^ v7;
    v1 += v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v0 = v7 & v16;
        v15 = v0;
        v3 = v12 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v16 >> ((char)v0 & 63);
        v3 = v12 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v16 << ((char)v1 & 63);
        v0 |= v1;
        v11 = v0;
        v1 = 31 & v16;
        v0 = v1 * 16;
        v0 |= v7;
        v7 = v0;
        v2 = 15 & v17;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v10 >> ((char)v0 & 63);
        v2 = 15 & v17;
        v1 = 1 | v2;
        v1 = v10 << ((char)v1 & 63);
        v0 |= v1;
        v14 = v0;
        v2 = v11 & v10;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v7;
        v7 = v0;
        v2 = v12 >> 4;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v10 >> ((char)v0 & 63);
        v17 = v0;
        v17 = *((short *)((char *)&v17 + 6));
    }
    v4 = v15 + v14;
    v5 = v17 | v16;
    v4 -= v5;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v10 + v7;
    v5 = v12 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v11 >> ((char)v2 & 63);
    v5 = v12 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v11 << ((char)v3 & 63);
    v2 |= v3;
    v1 *= v2;
    v0 = v1 >> ((char)v0 & 63);
    v4 = v15 + v14;
    v5 = v17 | v16;
    v4 -= v5;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v10 + v7;
    v6 = v12 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v11 >> ((char)v3 & 63);
    v6 = v12 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v11 << ((char)v4 & 63);
    v3 |= v4;
    v2 *= v3;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v25;
    *(v1) = v0;
    return 0;
}
