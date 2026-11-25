int VM_1()
{
    int tmp_3451;  // tmp #3451
    unsigned long v0;  // [bp-0x180], Other Possible Types: unsigned long long *, void*, unsigned int, char *, unsigned long long
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *, void*, char *, char, unsigned short
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x168]
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0x150]
    unsigned long long v7;  // [bp-0x148]
    unsigned long long v8;  // [bp-0x78]
    unsigned short v9;  // [bp-0x74]
    unsigned short v10;  // [bp-0x72]
    unsigned long v11;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned long long v12;  // [bp-0x68], Other Possible Types: unsigned long, unsigned short
    unsigned short v13;  // [bp-0x64]
    unsigned long long v14;  // [bp-0x60]
    unsigned long v15;  // [bp-0x58], Other Possible Types: unsigned int, unsigned long long
    unsigned int v16;  // [bp-0x54]
    unsigned long long v17;  // [bp-0x50]
    unsigned long long v18;  // [bp-0x48], Other Possible Types: unsigned short
    char v19;  // [bp-0x46]
    unsigned short v20;  // [bp-0x44]
    char v21;  // [bp-0x42]
    unsigned long long v22;  // [bp-0x40]
    unsigned short v23;  // [bp-0x38]
    unsigned int v24;  // [bp-0x30]
    void* v25;  // [bp-0x28], Other Possible Types: unsigned long long
    unsigned short v26;  // [bp-0x20]
    char v27;  // [bp-0x1d]
    char v28;  // [bp-0x1c]
    unsigned long long *v30;  // rdi
    unsigned long long *v31;  // rsi

    v8 = *(v30) * 32 >> 3;
    v11 = *(v30) >> ((char)(64 - (1 | 15 & 741358650 + (*(v30) * 32 >> 3) >> 4)) & 63) | *(v30) << ((char)(1 | 15 & 741358650 + (*(v30) * 32 >> 3) >> 4) & 63);
    v12 = (*(v30) >> ((char)(64 - (1 | 15 & 741358650 + (*(v30) * 32 >> 3) >> 4)) & 63) | *(v30) << ((char)(1 | 15 & 741358650 + (*(v30) * 32 >> 3) >> 4) & 63)) ^ *(v30);
    v14 = 230846995 * ((*(v30) * 32 >> 3) - ((*(v30) >> ((char)(64 - (1 | 15 & 741358650 + (*(v30) * 32 >> 3) >> 4)) & 63) | *(v30) << ((char)(1 | 15 & 741358650 + (*(v30) * 32 >> 3) >> 4) & 63)) ^ *(v30))) | (*(v30) >> ((char)(64 - (1 | 15 & 741358650 + (*(v30) * 32 >> 3) >> 4)) & 63) | *(v30) << ((char)(1 | 15 & 741358650 + (*(v30) * 32 >> 3) >> 4) & 63)) + *(v30);
    v15 = ...;
    v17 = 1251094216 + *(v30);
    v18 = ...;
    v22 = ...;
    tmp_3451 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = v8 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v17 >> ((char)v1 & 63);
        v4 = v8 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v17 << ((char)v2 & 63);
        v1 = v2 | v1;
        v14 = v1;
        v3 = 7 & v12;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v23 = v18;
        v18 = *((short *)((char *)&v18 + 4));
        v20 = v23;
        v3 = 15 & v14;
        v2 = v3 * 8;
        v1 = v2 | v18;
        v18 = v1;
        v4 = v14 | v1;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v11;
        v11 = v1;
        v3 = 31 & v18;
        v2 = v3 * 16;
        v1 = v2 | v22;
        v22 = v1;
        v4 = v15 * v11;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v17;
        v17 = v1;
        v1 = *((short *)((char *)&v12 + 4));
        v13 = v12;
        v12 = v1;
        v4 = v18 * v22;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v5 = v17 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v17 << ((char)v4 & 63);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v4 = v14 ^ v17;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v4 = v8 - v11;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v12 = v1;
        v2 = v18 >> 3;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v11 >> ((char)v1 & 63);
        v15 = v1;
        v4 = v1 * v12;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v18;
        v18 = v1;
        v3 = 31 & v1;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v4 = 15 & v12;
        v4 = 1 | v4;
        v4 = v22 >> ((char)v4 & 63);
        v6 = 15 & v12;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v22 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v22;
        v5 = v17 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v14 << ((char)v4 & 63);
        v7 = v17 >> 4;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v14 >> ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        v22 = v1;
        v3 = 63 & v12;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v24 = v15;
        v15 = *((int *)((char *)&v15 + 4));
        v16 = v24;
    }
    v25 = 0;
    while (true)
    {
        v0 = v25 < 6;
        if (!v0)
            break;
        v0 = v25 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = v25 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = v25 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = 2 + v25;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = 2 + v25;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v5 = v25 * 8;
        v5 = (int)v5 + (char *)&v8;
        v5 = *(v5);
        v4 = v17 * v5;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 31 & v11;
        v2 = v3 * 16;
        v1 = v2 | v17;
        v17 = v1;
        v0 = v25 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = v25 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = 63 & v17;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v25 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = v25 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = 2 + v25;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v25;
        v25 = v1;
    }
    v26 = *((short *)((char *)&v8 + 4));
    v9 = *((short *)((char *)&v8 + 6));
    v10 = v26;
    v3 = 15 & v18;
    v2 = v3 * 4;
    v1 = v2 | v11;
    v11 = v1;
    v5 = v14 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v18 >> ((char)v4 & 63);
    v7 = v14 >> 1;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v5 = v18 << ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = 63 & v4;
    v2 = v3 * 16;
    v1 = v2 | v18;
    v18 = v1;
    v25 = 1;
    while (true)
    {
        v0 = v25 < 6;
        if (!v0)
            break;
        v0 = v25 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = -1 + v25;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v2 = -1 + v25;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v1 = -1 + v25;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        v27 = v1;
        v0 = -1 + v25;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 2;
        v1 = -1 + v25;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 7 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = -1 + v25;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 7 + v0;
        *(v0) = v27;
        v0 = v25 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = v25 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = 31 & v8;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v25;
        v25 = v1;
    }
    v28 = *((char *)&v18 + 2);
    v19 = *((char *)&v18 + 6);
    v21 = v28;
    v3 = 15 & v14;
    v2 = v3 * 4;
    v1 = v2 | v14;
    v14 = v1;
    v1 = v8 | v1;
    v12 = v1;
    v4 = v22 * v8;
    v3 = 63 & v4;
    v2 = v3 * 16;
    v1 = v2 | v18;
    v18 = v1;
    v4 = v1 - v14;
    v3 = 15 & v4;
    v2 = v3 * 8;
    v1 = v2 | v22;
    v22 = v1;
    v3 = v14 | v12;
    v2 = v3 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v11 ^ v8;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v14 | v12;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v11 ^ v8;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v17 & v15;
    v3 = v22 & v18;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v31) = v1;
    return 0;
}
