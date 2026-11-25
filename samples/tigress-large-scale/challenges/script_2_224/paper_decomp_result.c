int VM_1()
{
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258]
    unsigned long long v6;  // [bp-0x78]
    unsigned long long v7;  // [bp-0x70]
    unsigned long long v8;  // [bp-0x68], Other Possible Types: unsigned long, unsigned int
    unsigned int v9;  // [bp-0x64]
    unsigned long long v10;  // [bp-0x60]
    unsigned long long v11;  // [bp-0x58], Other Possible Types: unsigned long
    char v12;  // [bp-0x57]
    char v13;  // [bp-0x56]
    char v14;  // [bp-0x52]
    char v15;  // [bp-0x51]
    unsigned long long v16;  // [bp-0x50]
    unsigned long long v17;  // [bp-0x48]
    unsigned long v18;  // [bp-0x40], Other Possible Types: unsigned long long
    char v19;  // [bp-0x38]
    unsigned long long *v21;  // rdi
    unsigned long long *v22;  // rsi

    v6 = -791639930 + *(v21) * 128;
    v7 = *(v21) * 128 - 593696349 & *(v21);
    v8 = *(v21) * 128 - 593696349 & *(v21) ^ *(v21);
    v11 = *(v21) >> 51 | *(v21) * 0x2000;
    v17 = ...;
    v18 = (-791639930 + *(v21) * 128 + (*(v21) * 128 - 593696349 & *(v21) ^ *(v21)) & (437499888 | *(v21)) & *(v21)) << ((char)(64 - (1 | 15 & (*(v21) >> 51 | *(v21) * 0x2000) * 8 + 150437958 >> 1)) & 63) | (-791639930 + *(v21) * 128 + (*(v21) * 128 - 593696349 & *(v21) ^ *(v21)) & (437499888 | *(v21)) & *(v21)) >> ((char)(1 | 15 & (*(v21) >> 51 | *(v21) * 0x2000) * 8 + 150437958 >> 1) & 63);
    v16 = ...;
    v10 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = 31 & v18;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v19 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 2);
        v13 = v19;
        v19 = *((char *)&v11 + 7);
        v15 = *((char *)&v11 + 6);
        v14 = v19;
        v2 = v11 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v16 >> ((char)v2 & 63);
        v4 = v11 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v16 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v16;
        v16 = v0;
        v2 = v7 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v6 << ((char)v2 & 63);
        v4 = v7 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v6 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v2 = 7 & v17;
        v2 = 1 | v2;
        v2 = v7 << ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v18 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v6 << ((char)v0 & 63);
        v2 = v18 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v6 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v10 = v0;
        v2 = 15 & v10;
        v1 = v2 * 8;
        v0 = v1 | v10;
        v10 = v0;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v0 = v1 | v16;
        v16 = v0;
        v2 = v10 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v10 << ((char)v2 & 63);
        v4 = v10 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v10 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v17 >> 3;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v17 >> ((char)v0 & 63);
        v8 = v0;
        v0 = *((int *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v0;
        v2 = *((long long *)&v8) | v11;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v8);
        v8 = v0;
        v2 = 31 & v17;
        v1 = v2 * 16;
        v0 = v1 | v16;
        v16 = v0;
        v2 = v10 * v18;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v6;
        v6 = v0;
        v2 = v11 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v11 >> ((char)v2 & 63);
        v4 = v11 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v11 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
        v0 = 7 & v7;
        v0 = 1 | v0;
        v0 = v8 << ((char)v0 & 63);
        v8 = v0;
        v2 = 15 & v10;
        v1 = v2 * 4;
        v0 = v1 | v17;
        v17 = v0;
        v0 = v16 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v16 << ((char)v0 & 63);
        v2 = v16 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v16 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v7 = v0;
        v2 = 31 & v11;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
        v2 = v8 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = v18 << ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v16;
        v16 = v0;
    }
    v2 = v8 - v17;
    v2 = 31 & v2;
    v1 = v2 * 16;
    v0 = v1 | v18;
    v18 = v0;
    v2 = v16 + v11;
    v2 = 7 & v2;
    v1 = v2 * 4;
    v0 = v1 | v16;
    v16 = v0;
    v2 = 15 & v7;
    v1 = v2 * 4;
    v0 = v1 | v17;
    v17 = v0;
    v0 = v7 + v0;
    v8 = v0;
    v2 = v10 - v16;
    v2 = 63 & v2;
    v1 = v2 * 16;
    v0 = v1 | v7;
    v7 = v0;
    v0 = v8 >> 1;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v8 << ((char)v0 & 63);
    v2 = v8 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v8 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v11 = v0;
    v2 = 31 & v7;
    v1 = v2 * 16;
    v0 = v1 | v10;
    v10 = v0;
    v0 = v11 - v16;
    v1 = 15 & v18;
    v1 = 1 | v1;
    v1 = v17 >> ((char)v1 & 63);
    v3 = 15 & v18;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v17 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v2 = v10 ^ v8;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v6 - v7;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 >> ((char)v0 & 63);
    v2 = v11 - v16;
    v3 = 15 & v18;
    v3 = 1 | v3;
    v3 = v17 >> ((char)v3 & 63);
    v5 = 15 & v18;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v17 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 + v2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v3 = v10 ^ v8;
    v2 = v3 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v3 = v6 - v7;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    *(v22) = v0;
    return 0;
}
