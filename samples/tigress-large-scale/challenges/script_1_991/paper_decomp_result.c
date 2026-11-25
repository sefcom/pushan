extern void g_411020;

int VM_1()
{
    unsigned long v0;  // [bp-0x68a0], Other Possible Types: unsigned int, unsigned long long *, char, char *
    unsigned long v1;  // [bp-0x6898], Other Possible Types: unsigned long long, unsigned long long *, char *
    unsigned long v2;  // [bp-0x6890], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x6888], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v4;  // [bp-0x6880], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long long v5;  // [bp-0x6878], Other Possible Types: unsigned long
    char v6;  // [bp-0x67a8]
    unsigned long v7;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned int v8;  // [bp-0x74]
    unsigned long long v9;  // [bp-0x70]
    unsigned long long v10;  // [bp-0x68]
    unsigned long v11;  // [bp-0x60]
    unsigned long v12;  // [bp-0x58], Other Possible Types: char
    char v13;  // [bp-0x57]
    char v14;  // [bp-0x56]
    char v15;  // [bp-0x55]
    char v16;  // [bp-0x53]
    unsigned long v17;  // [bp-0x50], Other Possible Types: unsigned short
    unsigned long v18;  // [bp-0x48]
    unsigned long long v19;  // [bp-0x40], Other Possible Types: unsigned long, unsigned int
    unsigned int v20;  // [bp-0x3c]
    char v21;  // [bp-0x28]
    char v22;  // [bp-0x27]
    unsigned long long v23;  // [bp-0x1c]
    char v24;  // [bp-0x14]
    unsigned long long *v26;  // rdi
    unsigned long long *v27;  // rsi

    memcpy(&v6, &g_411020, 26400);
    v1 = -162011330 | *(v26);
    v7 = v1;
    v1 = 645587411 + *(v26);
    v9 = v1;
    v1 >>= 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = *(v26) >> ((char)v1 & 63);
    v3 = v7 ^ 665468685;
    v2 = v3 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = 71674000 >> ((char)v2 & 63);
    v1 = v2 ^ v1;
    v10 = v1;
    v2 = v9 * 809335644;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = *(v26) << ((char)v1 & 63);
    v4 = v9 * 809335644;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = *(v26) >> ((char)v2 & 63);
    v1 = v2 | v1;
    v11 = v1;
    v1 = v9 + *(v26);
    v12 = v1;
    v1 = v11 + *(v26);
    v17 = v1;
    v1 = *(v26) * 326087312;
    v18 = v1;
    v1 = v12 ^ *(v26);
    v19 = v1;
    v0 = v1 | v18;
    v1 = v17 | v12;
    v0 += v1;
    v1 = v11 + v10;
    v2 = v7 - v9;
    v1 += v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v10 | v19;
        v9 = v1;
        v1 = v12 >> 1;
        v2 = v12 * 0x8000000000000000;
        v1 = v2 | v1;
        v18 = v1;
        v3 = 15 & v11;
        v2 = v3 * 4;
        v1 = v2 | v17;
        v17 = v1;
        v3 = v19 + v19;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v19;
        v19 = v1;
        v8 = -1;
        v17 = *((short *)((char *)&v17 + 4));
    }
    v3 = v9 * v19;
    v3 = 15 & v3;
    v2 = v3 * 8;
    v1 = v2 | v11;
    v11 = v1;
    v3 = 63 & v17;
    v2 = v3 * 16;
    v1 = v2 | v9;
    v9 = v1;
    v3 = v19 >> 2;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v17 >> ((char)v3 & 63);
    v3 = 7 & v3;
    v2 = v3 * 4;
    v1 = v2 | v19;
    v19 = v1;
    v3 = v10 | v12;
    v3 = 31 & v3;
    v2 = v3 * 16;
    v1 = v2 | v9;
    v9 = v1;
    v0 = v19 + v18;
    v1 = 15 & v17;
    v1 = 1 | v1;
    v1 = v12 << ((char)v1 & 63);
    v3 = 15 & v17;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v12 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 += v1;
    v1 = v9 + v7;
    v2 = v11 + v10;
    v1 = v2 ^ v1;
    v0 = v1 <= v0;
    if (v0)
    {
        v3 = v7 * v18;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v1 = v18 >> 7;
        v19 = v1;
        v1 = v18 - v9;
        v17 = v1;
        v3 = 63 & v12;
        v2 = v3 * 16;
        v1 = v2 | v7;
        v7 = v1;
        v21 = *((char *)&v12 + 3);
        v15 = *((char *)&v12 + 2);
        v14 = v21;
        v3 = v18 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v18 >> ((char)v3 & 63);
        v5 = v18 >> 3;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v18 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v10;
        v10 = v1;
        v1 = v18 ^ v12;
        v11 = v1;
        v3 = 31 & v1;
        v2 = v3 * 8;
        v1 = v2 | v19;
        v19 = v1;
        v14 = v12;
        v12 = v21;
        v22 = *((char *)&v12 + 5);
        v16 = *((char *)&v12 + 1);
        v13 = v22;
        v15 = v14;
        v14 = v16;
        v0 = *((int *)((char *)&v19 + 4));
        v20 = v19;
        v19 = v0;
        v3 = 31 & *((long long *)&v19);
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v19);
        v19 = v1;
    }
    v23 = 1;
    while (true)
    {
        v0 = v23 < 6;
        if (!v0)
            break;
        v1 = -1 + v23;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v2 = -1 + v23;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = -1 + v23;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v23;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 3 + v0;
        v0 = *(v0);
        v24 = v0;
        v1 = -1 + v23;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v2 = -1 + v23;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 3 + v1;
        *(v1) = v0;
        v2 = -1 + v23;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v24;
        v1 = 2 + v23;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v2 = 2 + v23;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = -1 + v23;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = v23 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v5 = -1 + v23;
        v5 *= 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v18;
        v18 = v1;
        v2 = 2 + v23;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v3 = v23 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 | v1;
        v19 = v1;
        v2 = 2 + v23;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v3 = -1 + v23;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 ^ v1;
        v7 = v1;
        v1 = -1 + v23;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v2 = -1 + v23;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = 2 + v23;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v23;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v2 = 2 + v23;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = 2 + v23;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v5 = v23 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 += (char *)v4;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v23;
        v23 = v1;
    }
    v1 = v9 ^ v7;
    v2 = v11 + v10;
    v1 = v2 & v1;
    v2 = v17 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v12 >> ((char)v2 & 63);
    v4 = v17 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v12 << ((char)v3 & 63);
    v2 = v3 | v2;
    v3 = v19 + v18;
    v2 = v3 | v2;
    v1 = v2 | v1;
    *(v27) = v1;
    return 0;
}
