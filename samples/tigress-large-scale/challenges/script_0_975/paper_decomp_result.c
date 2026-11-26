int VM_1()
{
    unsigned long v0;  // [bp-0x190], Other Possible Types: unsigned long long, char, unsigned int, char *, unsigned long long *, unsigned int *
    unsigned long v1;  // [bp-0x188], Other Possible Types: unsigned long long, unsigned long long *, char *, unsigned int *
    unsigned long v2;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x160], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v7;  // [bp-0x158], Other Possible Types: unsigned long long
    unsigned long v8;  // [bp-0x150]
    unsigned long v9;  // [bp-0x88]
    char v10;  // [bp-0x87]
    char v11;  // [bp-0x86]
    char v12;  // [bp-0x83]
    char v13;  // [bp-0x82]
    unsigned int v14;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned long
    unsigned int v15;  // [bp-0x7c]
    unsigned long long v16;  // [bp-0x78]
    unsigned long long v17;  // [bp-0x70]
    char v18;  // [bp-0x6f]
    char v19;  // [bp-0x6d]
    char v20;  // [bp-0x6c]
    char v21;  // [bp-0x69]
    unsigned long long v22;  // [bp-0x68]
    unsigned long v23;  // [bp-0x60], Other Possible Types: char
    unsigned long v24;  // [bp-0x58]
    unsigned long v25;  // [bp-0x50], Other Possible Types: char, unsigned int
    unsigned int v26;  // [bp-0x4c]
    char v27;  // [bp-0x48]
    unsigned int v28;  // [bp-0x44]
    char v29;  // [bp-0x3f]
    unsigned long long v30;  // [bp-0x3a]
    unsigned int v31;  // [bp-0x2e]
    unsigned int v32;  // [bp-0x26]
    char v33;  // [bp-0x21]
    char v34;  // [bp-0x20]
    unsigned int v35;  // [bp-0x18]
    char v36;  // [bp-0x13]
    char v37;  // [bp-0x12]
    unsigned long long *v39;  // rdi
    unsigned long long *v40;  // rsi

    v9 = *(v39) >> 51 | *(v39) * 0x2000;
    v16 = *(v39) * 0x8000000000000 | *(v39) >> 13;
    v17 = 19688746 + *(v39) - 132431653;
    v22 = 19688746 + *(v39) - 132431653 - (((*(v39) >> 51 | *(v39) * 0x2000) + *(v39)) * 0x800000000000000 | (*(v39) >> 51 | *(v39) * 0x2000) + *(v39) >> 5) | *(v39) * 2387931;
    v24 = ((19688746 + *(v39) - 132431653 - (((*(v39) >> 51 | *(v39) * 0x2000) + *(v39)) * 0x800000000000000 | (*(v39) >> 51 | *(v39) * 0x2000) + *(v39) >> 5) | *(v39) * 2387931) & *(v39)) + *(v39) - ((19688746 + *(v39) - 132431653 - (((*(v39) >> 51 | *(v39) * 0x2000) + *(v39)) * 0x800000000000000 | (*(v39) >> 51 | *(v39) * 0x2000) + *(v39) >> 5) | *(v39) * 2387931) >> ((char)(64 - (1 | 15 & (((*(v39) >> 51 | *(v39) * 0x2000) + *(v39)) * 0x800000000000000 | (*(v39) >> 51 | *(v39) * 0x2000) + *(v39) >> 5) >> 1)) & 63) | (19688746 + *(v39) - 132431653 - (((*(v39) >> 51 | *(v39) * 0x2000) + *(v39)) * 0x800000000000000 | (*(v39) >> 51 | *(v39) * 0x2000) + *(v39) >> 5) | *(v39) * 2387931) << ((char)(1 | 15 & (((*(v39) >> 51 | *(v39) * 0x2000) + *(v39)) * 0x800000000000000 | (*(v39) >> 51 | *(v39) * 0x2000) + *(v39) >> 5) >> 1) & 63) | 433382034);
    v25 = ...;
    v14 = ...;
    v23 = (15 & (*(v39) >> 51 | *(v39) * 0x2000)) * 8 | (19688746 + *(v39) - 132431653 - (((*(v39) >> 51 | *(v39) * 0x2000) + *(v39)) * 0x800000000000000 | (*(v39) >> 51 | *(v39) * 0x2000) + *(v39) >> 5) | *(v39) * 2387931) & *(v39);
    v0 = ...;
    if (v0)
    {
        v1 = v14 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v14 << ((char)v0 & 63);
        v2 = v14 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v14 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v9 = v0;
        v27 = *((char *)&v9 + 6);
        v13 = *((char *)&v9 + 5);
        v12 = v27;
        v27 = *((char *)&v9 + 1);
        v10 = v13;
        v13 = v27;
        v4 = v14 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v24 >> ((char)v3 & 63);
        v5 = v14 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v24 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v14;
        v14 = v0;
        v0 = v25 + v24;
        v25 = v0;
        v0 |= v17;
        v23 = v0;
        v0 = v22 + v22;
        v24 = v0;
        v2 = 63 & v14;
        v1 = v2 * 16;
        v0 = v1 | v14;
        v14 = v0;
        v0 = v23;
        v23 = v0;
        v2 = 15 & v25;
        v1 = v2 * 8;
        v0 = v1 | v16;
        v16 = v0;
        v0 = v17 * v9;
        v22 = v0;
        v28 = v14;
        v0 = *((int *)((char *)&v14 + 4));
        v14 = v0;
        v0 = v28;
        v15 = v14;
        v14 = v0;
        v2 = 31 & v9;
        v1 = v2 * 8;
        v0 = v1 | v22;
        v22 = v0;
        v0 = *((char *)&v25 + 5);
        v25 = v0;
        v0 = *((char *)&v17 + 1);
        v29 = v0;
        v0 = *((char *)&v17 + 4);
        v18 = v0;
        v20 = v29;
        v0 = *((char *)&v17 + 7);
        v29 = v0;
        v0 = *((char *)&v17 + 3);
        v21 = v0;
        v19 = v29;
    }
    v30 = 1;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v7 = 2 + v30;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v6 = 2 + v30;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v8 = 2 + v30;
        v7 = v8 * 8;
        v6 = v7 + (char *)&v9;
        v6 = *(v6);
        v5 = v6 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v7 = 2 + v30;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v16;
        v16 = v0;
        v5 = 2 + v30;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v3 = v17 - v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v17;
        v17 = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v5 = -1 + v30;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 1;
        v0 = *(v0);
        v31 = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v31;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 1;
        v0 = *(v0);
        v32 = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v32;
        v33 = *((char *)&v9 + 2);
        v11 = *((char *)&v9 + 1);
        v10 = v33;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 7 + v0;
        v0 = *(v0);
        v34 = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 1 + v0;
        v0 = *(v0);
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 += 7;
        *(v1) = v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 1 + v1;
        *(v1) = v34;
        v35 = v25;
        v25 = *((int *)((char *)&v25 + 4));
        v26 = v35;
        v4 = -1 + v30;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 1;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = 2 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 += v1;
        v2 = v30 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v30 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 - v17;
        v24 = v0;
        v2 = v30 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 - v9;
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = &v0[1];
        v0 = *(v0);
        v36 = v0;
        v1 = v30 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v30 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v36;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v5 = 2 + v30;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v6 = -1 + v30;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 += v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v0 = 1 + v30;
        v30 = v0;
    }
    v30 = 1;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v2 = 2 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v5 = 2 + v30;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v37 = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 3 + v0;
        v0 = *(v0);
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 += 2;
        *(v1) = v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 3 + v1;
        *(v1) = v37;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v37 = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 5 + v0;
        v0 = *(v0);
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 += 5;
        *(v1) = v37;
        v2 = 2 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 - v0;
        v25 = v0;
        v0 = 1 + v30;
        v30 = v0;
    }
    v2 = v25 | v24;
    v3 = v22 - v23;
    v2 = v3 - v2;
    v1 = v2 >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v4 = v17 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v16 >> ((char)v3 & 63);
    v5 = v17 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v16 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = 15 & v14;
    v2 = 1 | v2;
    v2 = v9 >> ((char)v2 & 63);
    v3 = 15 & v14;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v9 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v17 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v16 >> ((char)v4 & 63);
    v6 = v17 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v16 << ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = 15 & v14;
    v3 = 1 | v3;
    v3 = v9 >> ((char)v3 & 63);
    v4 = 15 & v14;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v9 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v25 | v24;
    v4 = v22 - v23;
    v3 = v4 - v3;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v5 = v17 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v16 >> ((char)v4 & 63);
    v6 = v17 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v16 << ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v3 = 15 & v14;
    v3 = 1 | v3;
    v3 = v9 >> ((char)v3 & 63);
    v4 = 15 & v14;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v9 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> ((char)v2 & 63);
    v6 = v17 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = v16 >> ((char)v5 & 63);
    v7 = v17 >> 4;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v6 = v16 << ((char)v6 & 63);
    v5 = v6 | v5;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v4 = 15 & v14;
    v4 = 1 | v4;
    v4 = v9 >> ((char)v4 & 63);
    v5 = 15 & v14;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v9 << ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    *(v40) = v0;
    return 0;
}
