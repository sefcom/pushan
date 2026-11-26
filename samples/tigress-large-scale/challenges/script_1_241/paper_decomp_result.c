extern void g_40e020;

int VM_1()
{
    unsigned long v0;  // [bp-0x4ed0], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x4ec8], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x4ec0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x4eb8], Other Possible Types: unsigned long, unsigned int
    unsigned long long v4;  // [bp-0x4eb0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x4ea8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x4ea0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x4e98]
    char v8;  // [bp-0x4dd8]
    unsigned long long v9;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v10;  // [bp-0x60], Other Possible Types: unsigned int
    char v11;  // [bp-0x5f]
    char v12;  // [bp-0x5d]
    unsigned int v13;  // [bp-0x5c]
    unsigned int v14;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned short v15;  // [bp-0x56]
    unsigned short v16;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned short v17;  // [bp-0x52]
    unsigned long v18;  // [bp-0x50], Other Possible Types: char
    char v19;  // [bp-0x4f]
    char v20;  // [bp-0x4c]
    char v21;  // [bp-0x4a]
    unsigned long long v22;  // [bp-0x48]
    unsigned long v23;  // [bp-0x40]
    unsigned long v24;  // [bp-0x38], Other Possible Types: unsigned long long
    char v25;  // [bp-0x33]
    char v26;  // [bp-0x32]
    unsigned long long v27;  // [bp-0x30]
    unsigned short v28;  // [bp-0x26]
    char v29;  // [bp-0x24]
    char v30;  // [bp-0x20]
    char v31;  // [bp-0x1c]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    memcpy(&v8, &g_40e020, 19800);
    v1 = *(v33) * 395867690;
    v1 = 14987979559904529513 & v1;
    v9 = v1;
    v1 = 582674997 & v1;
    v2 = 893540847 | *(v33);
    v1 |= v2;
    v10 = v1;
    *((unsigned long *)&v1) = *(v33) - v1;
    v3 = 112811990 - v9;
    v2 = v3 & 838760329;
    *((unsigned long *)&v1) = *((long long *)&v1) * v2;
    *((long long *)&v14) = *((long long *)&v1);
    v1 = *((long long *)&v1) + v9;
    v1 |= *(v33);
    v18 = v1;
    v1 |= *(v33);
    v22 = v1;
    *((unsigned long long *)&v1) = *((long long *)&v14) | v9;
    v1 = *((long long *)&v1) + *(v33);
    v23 = v1;
    v1 = *((long long *)&v14) + *(v33);
    v24 = v1;
    v3 = v24 >> 49;
    v4 = v24 * 0x8000;
    v3 |= v4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = *(v33) << ((char)v2 & 63);
    v27 = v1;
    v0 = v10 | v9;
    v1 = v18 + *((long long *)&v14);
    v0 *= v1;
    v3 = v27 + v24;
    v2 = v3 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v4 = v23 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v22 >> ((char)v2 & 63);
    v5 = v23 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v22 << ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 < v0;
    if (v0)
    {
        v1 = 31 & *((long long *)&v14);
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v28 = (&v14)[1];
        v16 = *((short *)((char *)&v14 + 2));
        v15 = v28;
        v28 = *((short *)((char *)&(&v14)[1] + 2));
        v17 = v16;
        v16 = v28;
        v1 = v22 + v22;
        v9 = v1;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v24;
        v24 = v1;
        v1 = 63 & *((long long *)&v14);
        v1 *= 16;
        v1 |= v9;
        v9 = v1;
        v29 = *((char *)&v24 + 6);
        v26 = *((char *)&v24 + 5);
        v25 = v29;
        v1 = v24 | v1;
        v27 = v1;
        v30 = v18;
        v18 = *((char *)&v18 + 4);
        v20 = v30;
        v30 = *((char *)&v18 + 6);
        v21 = *((char *)&v18 + 1);
        v19 = v30;
        v1 -= v10;
        v24 = v1;
        v1 = v27 + v10;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v27;
        v27 = v1;
        v1 = v22 + v24;
        v14 = v1;
        v31 = *((char *)&v10 + 1);
        v11 = *((char *)&v10 + 3);
        v12 = v31;
        v1 = *((int *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v1;
        v1 = *((int *)((char *)&v10 + 4));
        v13 = v10;
        v10 = v1;
        v1 = *((long long *)&v10) * v9;
        v22 = v1;
    }
    *((unsigned long *)&v1) = *((long long *)&v14) * v18;
    v5 = v10 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v9 << ((char)v3 & 63);
    v4 = v10 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v9 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = *((long long *)&v1) + v2;
    v5 = v27 + v24;
    v6 = v22 - v23;
    v5 += v6;
    v4 = v5 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v4 = v27 + v24;
    v5 = v22 - v23;
    v4 += v5;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    *((unsigned long *)&v3) = *((long long *)&v14) * v18;
    v7 = v10 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v9 << ((char)v5 & 63);
    v6 = v10 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v9 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = *((long long *)&v3) + v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v34) = v1;
    return 0;
}
