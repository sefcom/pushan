extern void g_414020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x7d00], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned long long v1;  // [bp-0x7cf8], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x7cf0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x7ce8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x7ce0]
    char v5;  // [bp-0x7c08]
    unsigned long long v6;  // [bp-0x78]
    char v7;  // [bp-0x77]
    char v8;  // [bp-0x76]
    unsigned long long v9;  // [bp-0x70]
    unsigned long long v10;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long
    unsigned short v11;  // [bp-0x64]
    unsigned long long v12;  // [bp-0x60]
    unsigned long long v13;  // [bp-0x58], Other Possible Types: unsigned long, unsigned int
    unsigned int v14;  // [bp-0x54]
    unsigned long long v15;  // [bp-0x50]
    unsigned short v16;  // [bp-0x4e]
    unsigned short v17;  // [bp-0x4c]
    unsigned long long v18;  // [bp-0x48]
    char v19;  // [bp-0x47]
    char v20;  // [bp-0x45]
    char v21;  // [bp-0x43]
    char v22;  // [bp-0x41]
    unsigned long long v23;  // [bp-0x40]
    unsigned short v24;  // [bp-0x3c]
    unsigned short v25;  // [bp-0x3a]
    char v26;  // [bp-0x38]
    char v27;  // [bp-0x2a]
    unsigned short v28;  // [bp-0x28]
    unsigned short v29;  // [bp-0x26]
    unsigned int v30;  // [bp-0x20]
    char v31;  // [bp-0x1c]
    char v32;  // [bp-0x16]
    unsigned long long *v34;  // rdi
    unsigned long long *v35;  // rsi

    memcpy(&v5, &g_414020, 31616);
    v1 = *(v34) * 128;
    v6 = v1;
    v1 = *(v34) * 2;
    v9 = v1;
    v1 = 74172046 & *(v34);
    v10 = v1;
    v2 = v1 + *(v34);
    v1 = v2 * 8;
    v3 = v10 + *(v34);
    v2 = v3 >> 61;
    v1 = v2 | v1;
    v12 = v1;
    v1 = 937948198 | *(v34);
    v13 = v1;
    v1 = v6 - v9;
    v1 += 536843157;
    v2 = 650126219 + *(v34);
    v1 = v2 * v1;
    v15 = v1;
    v1 = *(v34) >> 13;
    v2 = *(v34) * 0x8000000000000;
    v1 = v2 | v1;
    v18 = v1;
    v1 = v12 + 306981283;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = *(v34) >> ((char)v1 & 63);
    v23 = v1;
    v0 = v18 - v1;
    v1 = v15 + v13;
    v0 += v1;
    v1 = v12 & v10;
    v2 = v9 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v6 >> ((char)v2 & 63);
    v4 = v9 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v6 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = 31 & v12;
        v2 = v3 * 16;
        v1 = v2 | v12;
        v12 = v1;
        v26 = *((char *)&v18 + 5);
        v21 = *((char *)&v18 + 7);
        v22 = v26;
        v1 -= v13;
        v10 = v1;
        v3 = 63 & v23;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v3 = v13 + v13;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v3 = 15 & v9;
        v2 = v3 * 8;
        v1 = v2 | v13;
        v0 = *((short *)((char *)&v10 + 4));
        v11 = v10;
        v10 = v0;
        v1 = v12 + v1;
        v12 = v1;
        v1 = v10 - v1;
        v10 = v1;
        v1 = v18 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v15 >> ((char)v1 & 63);
        v3 = v18 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v15 << ((char)v2 & 63);
        v1 = v2 | v1;
        v6 = v1;
        v27 = *((char *)&v18 + 1);
        v19 = v21;
        v21 = v27;
        v28 = *((short *)((char *)&v23 + 4));
        v24 = *((short *)((char *)&v23 + 6));
        v25 = v28;
        v1 = v18 + v23;
        v9 = v1;
        v1 = v12 - v18;
        v13 = v1;
        v1 = v18 | v6;
        v6 = v1;
        v29 = *((short *)((char *)&v15 + 4));
        v17 = *((short *)((char *)&v15 + 2));
        v16 = v29;
        v1 = v18 * v23;
        v23 = v1;
        v3 = 63 & v6;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v1 = v12 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v9 << ((char)v1 & 63);
        v6 = v1;
        v3 = 31 & v12;
        v2 = v3 * 16;
        v1 = v2 | v13;
        v13 = v1;
    }
    v3 = 31 & v15;
    v2 = v3 * 8;
    v1 = v2 | v13;
    v13 = v1;
    v1 = v6 + v9;
    v15 = v1;
    v30 = v13;
    v13 = *((int *)((char *)&v13 + 4));
    v14 = v30;
    v0 = v12 + v10;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v9 | v6;
    v0 = v1 << ((char)v0 & 63);
    v2 = v12 + v10;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v9 | v6;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v23 + v18;
    v2 = v15 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = *((long long *)&v13) << ((char)v2 & 63);
    v4 = v15 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = *((long long *)&v13) >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 += v2;
    v0 = v0 == v1;
    if (v0)
    {
        v3 = 63 & v18;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v31 = *((char *)&v6 + 1);
        v7 = *((char *)&v6 + 2);
        v8 = v31;
        v1 = v15 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v6 >> ((char)v1 & 63);
        v3 = v15 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v6 << ((char)v2 & 63);
        v1 = v2 | v1;
        v12 = v1;
        v3 = 15 & v15;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
        v3 = 15 & v18;
        v2 = v3 * 4;
        v1 = v2 | v23;
        v23 = v1;
        v1 = v10 + v12;
        v13 = v1;
        v3 = v13 >> 4;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v12 << ((char)v3 & 63);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v13;
        v3 = 63 & v1;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v10 = v1;
    }
    v3 = 15 & v18;
    v2 = v3 * 4;
    v1 = v2 | v15;
    v15 = v1;
    v32 = *((char *)&v18 + 5);
    v21 = *((char *)&v18 + 3);
    v20 = v32;
    v1 = v12 | v9;
    v13 = v1;
    v3 = v15 | v18;
    v3 = 31 & v3;
    v2 = v3 * 16;
    v1 = v2 | v23;
    v1 |= v18;
    v2 = v15 ^ v13;
    v1 += v2;
    v2 = v12 + v10;
    v3 = v9 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v6 >> ((char)v3 & 63);
    v2 += v3;
    v1 = v2 * v1;
    *(v35) = v1;
    return 0;
}
