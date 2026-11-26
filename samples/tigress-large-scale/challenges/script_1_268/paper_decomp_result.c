extern void g_410020;

int VM_1()
{
    int tmp_10008;  // tmp #10008
    unsigned long long v0;  // [bp-0x5d00], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x5cf8], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v2;  // [bp-0x5cf0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x5ce8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x5ce0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x5cd8], Other Possible Types: unsigned long
    char v6;  // [bp-0x5c08]
    unsigned long v7;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v8;  // [bp-0x66]
    unsigned short v9;  // [bp-0x64]
    unsigned short v10;  // [bp-0x62]
    unsigned long long v11;  // [bp-0x60]
    unsigned long long v12;  // [bp-0x58]
    unsigned long v13;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v14;  // [bp-0x4c]
    unsigned long long v15;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long long v16;  // [bp-0x40]
    unsigned long v17;  // [bp-0x38], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0x36]
    unsigned short v19;  // [bp-0x34]
    unsigned long v20;  // [bp-0x30], Other Possible Types: unsigned long long, unsigned int
    unsigned int v21;  // [bp-0x2c]
    unsigned short v22;  // [bp-0x28]
    unsigned int v23;  // [bp-0x1a]
    unsigned long long *v25;  // rdi
    unsigned long long *v27;  // rsi

    memcpy(&v6, &g_410020, 23440);
    v1 = 1042190840 + *(v25);
    v7 = v1;
    v2 = v1 + *(v25);
    v1 = v2 >> 57;
    v3 = v7 + *(v25);
    v2 = v3 * 128;
    v1 |= v2;
    v11 = v1;
    v3 = 8007400137465251361 | v7;
    v2 = v3 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = v11 & *(v25);
    v1 = v2 >> ((char)v1 & 63);
    v12 = v1;
    v3 = v11 + v7;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v25) << ((char)v1 & 63);
    v4 = v11 + v7;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = *(v25) >> ((char)v2 & 63);
    v1 |= v2;
    v13 = v1;
    v1 = 432369566 * v12;
    v1 ^= *(v25);
    v15 = v1;
    v3 = 499176665 - v1;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v11 << ((char)v1 & 63);
    v4 = 499176665 - v15;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v11 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = *(v25) >> 5;
    v1 = v2 * v1;
    v16 = v1;
    v1 = v12 + *(v25);
    v2 = v13 >> 59;
    v3 = v13 * 32;
    v2 |= v3;
    v1 = v2 + v1;
    v17 = v1;
    v1 = 352196476 + *(v25);
    v20 = v1;
    v2 = v13 >> 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v12 << ((char)v1 & 63);
    v12 = v1;
    v3 = v1 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v16 >> ((char)v2 & 63);
    v2 = 15 & v2;
    v1 = v2 * 8;
    v1 |= v11;
    v11 = v1;
    v22 = *((short *)((char *)&v7 + 6));
    v10 = *((short *)((char *)&v7 + 2));
    v8 = v22;
    v22 = *((short *)((char *)&v7 + 4));
    v9 = v10;
    v10 = v22;
    tmp_10008 = v7;
    v1 = tmp_10008;
    v7 = v9;
    v9 = v8;
    v8 = v1;
    v1 = v16 >> 3;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v15 >> ((char)v0 & 63);
    v2 = v16 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v15 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v20 & v17;
    v0 = v1 + v0;
    v2 = v13 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v12 << ((char)v1 & 63);
    v3 = v13 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v12 >> ((char)v2 & 63);
    v1 |= v2;
    v3 = v11 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = *((long long *)&v7) << ((char)v2 & 63);
    v1 = v2 - v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v17 + v16;
        v15 = v1;
        v2 = *((long long *)&v7) + v16;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v3 = v15 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v13 >> ((char)v2 & 63);
        v4 = v15 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v13 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v1 = v13 - v16;
        v15 = v1;
        v3 = 15 & v11;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v15 << ((char)v2 & 63);
        v4 = 15 & v11;
        v3 = 1 | v4;
        v3 = v15 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v13;
        v13 = v1;
        v17 = *((short *)((char *)&v17 + 4));
        v2 = 31 & v12;
        v1 = v2 * 8;
        v1 |= v12;
        v12 = v1;
        v23 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v21 = v23;
    }
    else
    {
        v1 = *((short *)((char *)&v17 + 2));
        v18 = v17;
        v17 = *((short *)((char *)&v17 + 4));
        v19 = v1;
        v2 = v16 * v11;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v17;
        v17 = v1;
        v2 = 15 & v13;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v11 >> ((char)v1 & 63);
        v3 = 15 & v13;
        v2 = 1 | v3;
        v2 = v11 << ((char)v2 & 63);
        v1 |= v2;
        v20 = v1;
        v1 = *((int *)((char *)&v13 + 4));
        v14 = v13;
        v13 = v1;
        v2 = 7 & v16;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v2 = v1 - v17;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v2 = 31 & *((long long *)&v7);
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
    }
    v3 = v16 + v15;
    v4 = v17 - v20;
    v3 = v4 & v3;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = v13 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v12 << ((char)v2 & 63);
    v4 = v13 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v12 >> ((char)v3 & 63);
    v2 |= v3;
    v3 = v11 + v7;
    v2 = v3 - v2;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v16 + v15;
    v5 = v17 - v20;
    v4 = v5 & v4;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v13 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v12 << ((char)v3 & 63);
    v5 = v13 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v12 >> ((char)v4 & 63);
    v3 |= v4;
    v4 = v11 + v7;
    v3 = v4 - v3;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v27) = v1;
    return 0;
}
