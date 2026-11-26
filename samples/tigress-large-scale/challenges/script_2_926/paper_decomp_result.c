int VM_1()
{
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long *, unsigned int, char, unsigned long long, unsigned int *, char *, void*
    unsigned long v1;  // [bp-0x298], Other Possible Types: unsigned long long, void*, unsigned int, unsigned short, unsigned long long *, char *, unsigned int *
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long, void*, unsigned int *
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long, void*
    unsigned long v5;  // [bp-0x278], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0x270], Other Possible Types: unsigned long long
    unsigned long long v7;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x260]
    unsigned long long v9;  // [bp-0x258]
    unsigned long v10;  // [bp-0x98]
    unsigned long v11;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v12;  // [bp-0x8e]
    unsigned int v13;  // [bp-0x8c], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x8a]
    unsigned int v15;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned int v16;  // [bp-0x84]
    unsigned long v17;  // [bp-0x80], Other Possible Types: unsigned long long
    unsigned long v18;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long long v19;  // [bp-0x70]
    unsigned long v20;  // [bp-0x68]
    unsigned long v21;  // [bp-0x60]
    char v22;  // [bp-0x5f]
    char v23;  // [bp-0x5d]
    void* v24;  // [bp-0x58]
    unsigned int v25;  // [bp-0x50]
    char v26;  // [bp-0x4c]
    char v27;  // [bp-0x47]
    unsigned int v28;  // [bp-0x40]
    unsigned short v29;  // [bp-0x3c]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    v10 = 719805303718306146 + *(v31);
    v11 = 721143295 | *(v31);
    v15 = 1208949442 | *(v31);
    v18 = *(v31) << ((char)(64 - (1 | 15 & (1208949442 | *(v31)) >> 7)) & 63) | *(v31) >> ((char)(1 | 15 & (1208949442 | *(v31)) >> 7) & 63);
    v20 = __ROR__(*(v31) << ((char)(64 - (1 | 15 & (1208949442 | *(v31)) >> 7)) & 63) | *(v31) >> ((char)(1 | 15 & (1208949442 | *(v31)) >> 7) & 63), 61) | *(v31) * (721143295 | *(v31)) << ((char)(64 - (1 | 15 & (1208949442 | *(v31)) * 2 + 265783806)) & 63) | *(v31) * (721143295 | *(v31)) >> ((char)(1 | 15 & (1208949442 | *(v31)) * 2 + 265783806) & 63) | *(v31) - 464376442;
    v19 = ((721143295 | *(v31)) << ((char)(64 - (1 | 15 & (1208949442 | *(v31)) >> 4)) & 63) | (721143295 | *(v31)) >> ((char)(1 | 15 & (1208949442 | *(v31)) >> 4) & 63)) + *(v31) * 771965784 + 719805303718306146 + *(v31);
    v21 = (31 & ((1208949442 | *(v31)) ^ (721143295 | *(v31)))) * 8 | ((721143295 | *(v31)) << ((char)(64 - (1 | 15 & (1208949442 | *(v31)) >> 4)) & 63) | (721143295 | *(v31)) >> ((char)(1 | 15 & (1208949442 | *(v31)) >> 4) & 63)) + *(v31) * 771965784;
    v17 = (721143295 | *(v31)) << ((char)(1 | 7 & (1208949442 | *(v31)) >> 3) & 63);
    v24 = 0;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v3 = v24 * 8;
        v2 = v3;
        v2 += &v10;
        v1 = *(v2);
        v25 = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v25;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v2 = 31 & v18;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v24 * 8;
        v3 = v4;
        v3 += &v10;
        v3 = *(v3);
        v3 = v15 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v19;
        v19 = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 1 + v1;
        v0 = *(v0);
        v26 = v0;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 1 + v2;
        *(v1) = v0;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v26;
        v1 = v24 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v2 = v24 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v4 = 7 & v11;
        v4 = 1 | v4;
        v3 = v10 << ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v24;
        v24 = v1;
    }
    v2 = v17 + v15;
    v1 = v2 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v11 + v10;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v11 + v10;
    v5 = v17 + v15;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v19 + v18;
    v2 = 15 & v21;
    v2 = 1 | v2;
    v2 = v20 >> ((char)v2 & 63);
    v5 = 15 & v21;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v20 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v20 + v11;
        v21 = v1;
        v27 = *((char *)&v21 + 1);
        v22 = *((char *)&v21 + 3);
        v23 = v27;
        v2 = 63 & v15;
        v2 *= 16;
        v1 = v2 | v21;
        v21 = v1;
        v3 = v15 >> 4;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v10 = v1;
        v3 = v19 + v11;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v18;
        v18 = v1;
        v2 = 31 & v17;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v1 = v10 & v18;
        v11 = v1;
        v1 = v17 | v18;
        v17 = v1;
        v1 = v11 | v19;
        v18 = v1;
    }
    else
    {
        v1 = *((int *)((char *)&v11 + 4));
        v13 = v11;
        v11 = v1;
        v28 = v15;
        v1 = *((int *)((char *)&v15 + 4));
        v15 = v1;
        v1 = v28;
        v16 = v15;
        v15 = v1;
        v1 = *((short *)((char *)&v11 + 2));
        v29 = v1;
        v1 = *((short *)((char *)&v13 + 2));
        v12 = v1;
        v14 = v29;
        v1 = v13;
        v13 = v11;
        v11 = v1;
        v3 = v20 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v21 << ((char)v2 & 63);
        v4 = v20 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v21 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v17 = v1;
    }
    v1 = 7 & v17;
    v1 = 1 | v1;
    v1 = v15 >> ((char)v1 & 63);
    v2 = v11 ^ v10;
    v1 = v2 * v1;
    v5 = v21 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v20 >> ((char)v4 & 63);
    v8 = v21 >> 3;
    v7 = 15 & v8;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v5 = v20 << ((char)v6 & 63);
    v4 = v5 | v4;
    v5 = v18 * v19;
    v4 = v5 * v4;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v6 = v21 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = v20 >> ((char)v5 & 63);
    v9 = v21 >> 3;
    v8 = 15 & v9;
    v8 = 1 | v8;
    v7 = 64 - v8;
    v6 = v20 << ((char)v7 & 63);
    v5 = v6 | v5;
    v6 = v18 * v19;
    v5 = v6 * v5;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = 7 & v17;
    v3 = 1 | v3;
    v3 = v15 >> ((char)v3 & 63);
    v4 = v11 ^ v10;
    v3 = v4 * v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    *(v32) = v1;
    return 0;
}
