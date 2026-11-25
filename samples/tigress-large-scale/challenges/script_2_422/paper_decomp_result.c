int VM_1()
{
    int tmp_4711;  // tmp #4711
    unsigned short v0;  // [bp-0x280], Other Possible Types: unsigned int
    int tmp_4830;  // tmp #4830
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260]
    unsigned long long v5;  // [bp-0x258]
    unsigned long long v6;  // [bp-0x78]
    unsigned long long v7;  // [bp-0x70]
    unsigned long long v8;  // [bp-0x68]
    unsigned long long v9;  // [bp-0x60]
    unsigned long v10;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    unsigned short v11;  // [bp-0x56]
    unsigned short v12;  // [bp-0x54]
    unsigned short v13;  // [bp-0x52]
    unsigned long long v14;  // [bp-0x50]
    unsigned long v15;  // [bp-0x48]
    char v16;  // [bp-0x45]
    char v17;  // [bp-0x43]
    char v18;  // [bp-0x41]
    unsigned long long v19;  // [bp-0x40]
    unsigned short v20;  // [bp-0x38]
    char v21;  // [bp-0x36]
    unsigned long long *v23;  // rdi
    unsigned long long *v26;  // rsi

    v7 = 863054718 + *(v23) >> 1;
    v8 = 829377309 | 771201021 & *(v23) | *(v23) - (863054718 + *(v23) >> 1);
    v10 = ...;
    v14 = (129685869 | *(v23)) >> 55 | (129685869 | *(v23)) * 0x200;
    v15 = *(v23) - 0xfc3225c0000;
    v19 = *(v23) * 0x2000000000000 | *(v23) >> 15;
    v6 = *(v23) * (863054718 + *(v23) >> 4) >> ((char)(64 - (1 | 15 & ((129685869 | *(v23)) >> 55 | (129685869 | *(v23)) * 0x200) >> 2)) & 63) | *(v23) * (863054718 + *(v23) >> 4) << ((char)(1 | 15 & ((129685869 | *(v23)) >> 55 | (129685869 | *(v23)) * 0x200) >> 2) & 63);
    v9 = (15 & (*(v23) * (863054718 + *(v23) >> 4) >> ((char)(64 - (1 | 15 & ((129685869 | *(v23)) >> 55 | (129685869 | *(v23)) * 0x200) >> 2)) & 63) | *(v23) * (863054718 + *(v23) >> 4) << ((char)(1 | 15 & ((129685869 | *(v23)) >> 55 | (129685869 | *(v23)) * 0x200) >> 2) & 63)) * ((129685869 | *(v23)) >> 55 | (129685869 | *(v23)) * 0x200)) * 8 | *(v23) * (863054718 + *(v23) >> 4);
    v20 = *((short *)((char *)&v10 + 6));
    v13 = *((short *)((char *)&v10 + 2));
    v11 = v20;
    tmp_4711 = v10;
    v0 = tmp_4711;
    v20 = v0;
    tmp_4830 = *((short *)((char *)&v10 + 4));
    v0 = tmp_4830;
    v10 = v0;
    v12 = v20;
    v0 = ...;
    if (v0)
    {
        v3 = 63 & v14;
        v2 = v3 * 16;
        v1 = v2 | v7;
        v7 = v1;
        v21 = *((char *)&v15 + 5);
        v17 = *((char *)&v15 + 7);
        v18 = *((char *)&v15 + 3);
        v16 = v21;
        v4 = *((long long *)&v10) | v14;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v6 = v1;
        v1 = v15 - v1;
        v15 = v1;
        v2 = v7 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v7 << ((char)v1 & 63);
        v5 = v7 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v7 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v10 = v1;
    }
    v2 = 15 & v7;
    v2 = 1 | v2;
    v1 = v6 >> ((char)v2 & 63);
    v3 = 15 & v7;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v6 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v9 + v8;
    v1 = v2 + v1;
    v2 = v19 ^ v15;
    v3 = v14 + v10;
    v2 = v3 * v2;
    v1 = v2 + v1;
    *(v26) = v1;
    return 0;
}
