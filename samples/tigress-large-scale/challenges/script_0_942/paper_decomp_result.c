int VM_1()
{
    unsigned long v0;  // [bp-0x170], Other Possible Types: unsigned int
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x140]
    unsigned long long v7;  // [bp-0x138]
    unsigned long v8;  // [bp-0x68], Other Possible Types: unsigned long long
    char v9;  // [bp-0x67]
    unsigned short v10;  // [bp-0x66], Other Possible Types: char
    unsigned short v11;  // [bp-0x64]
    unsigned long long v12;  // [bp-0x60]
    unsigned long v13;  // [bp-0x58]
    unsigned long v14;  // [bp-0x50]
    unsigned long v15;  // [bp-0x48], Other Possible Types: unsigned long long
    char v16;  // [bp-0x42]
    char v17;  // [bp-0x41]
    unsigned long long v18;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned long v19;  // [bp-0x38], Other Possible Types: unsigned short, unsigned long long
    unsigned short v20;  // [bp-0x32]
    unsigned long v21;  // [bp-0x30]
    unsigned short v22;  // [bp-0x2e]
    unsigned short v23;  // [bp-0x2c]
    char v24;  // [bp-0x28]
    unsigned short v25;  // [bp-0x26]
    unsigned short v26;  // [bp-0x24]
    unsigned short v27;  // [bp-0x22]
    char v28;  // [bp-0x20]
    unsigned short v29;  // [bp-0x1e]
    unsigned long long *v31;  // rdi
    char v32;  // cl
    unsigned long long *v33;  // rsi

    v8 = 942277902 + *(v31);
    v12 = 942277902 + *(v31) + *(v31) >> 57 | (942277902 + *(v31) + *(v31)) * 128;
    v13 = 2460579 | 826264436 | *(v31);
    v14 = *(v31) - (2460579 | 826264436 | *(v31)) << ((char)(64 - (1 | 15 & 942277902 + *(v31) + (942277902 + *(v31) + *(v31) >> 57 | (942277902 + *(v31) + *(v31)) * 128) >> 3)) & 63) | *(v31) - (2460579 | 826264436 | *(v31)) >> ((char)(1 | 15 & 942277902 + *(v31) + (942277902 + *(v31) + *(v31) >> 57 | (942277902 + *(v31) + *(v31)) * 128) >> 3) & 63);
    v15 = (942277902 + *(v31) + *(v31) >> 57 | (942277902 + *(v31) + *(v31)) * 128) - 918524896 | *(v31);
    v18 = *(v31) >> ((char)(64 - (1 | 15 & (942277902 + *(v31) + *(v31) >> 57 | (942277902 + *(v31) + *(v31)) * 128) + 417586287 >> 2)) & 63) | *(v31) << ((char)(1 | 15 & (942277902 + *(v31) + *(v31) >> 57 | (942277902 + *(v31) + *(v31)) * 128) + 417586287 >> 2) & 63);
    v19 = ...;
    v32 = ...;
    v21 = *(v31) * 162196713 << (v32 & 63);
    v0 = ...;
    if (v0)
    {
        v2 = v13 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v15 >> ((char)v1 & 63);
        v4 = v13 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v15 << ((char)v2 & 63);
        v1 = v2 | v1;
        v8 = v1;
        v24 = *((char *)&v8 + 2);
        v10 = *((char *)&v8 + 1);
        v9 = v24;
        v25 = *((short *)((char *)&v8 + 2));
        v10 = *((short *)((char *)&v8 + 4));
        v11 = v25;
        v26 = *((short *)((char *)&v21 + 4));
        v23 = *((short *)((char *)&v21 + 2));
        v22 = v26;
        v27 = v19;
        v19 = *((short *)((char *)&v19 + 6));
        v20 = v27;
        v2 = v8 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v12 >> ((char)v1 & 63);
        v4 = v8 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v12 << ((char)v2 & 63);
        v1 = v2 | v1;
        v13 = v1;
        v1 |= v14;
        v15 = v1;
        v1 = v19 | v14;
        v18 = v1;
    }
    v0 = v21 + v19;
    v1 = v18 + v15;
    v0 = v1 * v0;
    v1 = v14 + v13;
    v3 = v12 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v8 >> ((char)v2 & 63);
    v1 = v2 * v1;
    v0 = v1 == v0;
    if (!v0)
    {
        v4 = v15 + v18;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v15 + v21;
        v12 = v1;
        v2 = v15 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v19 >> ((char)v1 & 63);
        v4 = v15 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v19 << ((char)v2 & 63);
        v1 = v2 | v1;
        v14 = v1;
        v1 = v21 | v18;
        v19 = v1;
    }
    else
    {
        v3 = 31 & v13;
        v2 = v3 * 16;
        v1 = v2 | v8;
        v8 = v1;
        v1 = v13 - v21;
        v15 = v1;
        v4 = v12 * v18;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v1 = v8 + v18;
        v19 = v1;
        v5 = v18 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v19 << ((char)v4 & 63);
        v7 = v18 >> 1;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v19 >> ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v28 = *((char *)&v15 + 7);
        v17 = *((char *)&v15 + 6);
        v16 = v28;
        v4 = v15 + v13;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v19;
        v19 = v1;
        v4 = v8 + v15;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v4 = v12 & v1;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v8;
        v8 = v1;
        v1 = v14 ^ v21;
        v21 = v1;
        v4 = v15 | v12;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
        v4 = v18 - v8;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v5 = v14 >> 2;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v18 >> ((char)v4 & 63);
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v1 = v14 * v1;
        v15 = v1;
        v29 = *((short *)((char *)&v8 + 2));
        v10 = *((short *)((char *)&v8 + 4));
        v11 = v29;
        v4 = v14 * v14;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v8;
        v8 = v1;
        v4 = v13 ^ v15;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v5 = v15 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v1 >> ((char)v4 & 63);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v19;
        v19 = v1;
        v5 = v19 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v13 << ((char)v4 & 63);
        v7 = v19 >> 4;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v13 >> ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
        v4 = 15 & v13;
        v4 = 1 | v4;
        v4 = v19 >> ((char)v4 & 63);
        v6 = 15 & v13;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v19 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v21;
        v21 = v1;
        v3 = 31 & v19;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v19 = *((short *)((char *)&v19 + 4));
        v3 = 31 & v8;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v18 = v1;
    }
    v3 = v21 + v19;
    v2 = v3 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v18 & v15;
    v1 = v2 >> ((char)v1 & 63);
    v3 = v12 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v8 >> ((char)v2 & 63);
    v5 = v12 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v8 << ((char)v3 & 63);
    v2 = v3 | v2;
    v4 = v14 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v13 << ((char)v3 & 63);
    v6 = v14 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v13 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 ^ v2;
    v1 = v2 * v1;
    *(v33) = v1;
    return 0;
}
