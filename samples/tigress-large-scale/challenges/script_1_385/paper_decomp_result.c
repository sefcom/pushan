extern void g_40b020;

int VM_1()
{
    unsigned long v0;  // [bp-0x3610], Other Possible Types: unsigned long long *, char, char *, unsigned int, unsigned long long
    unsigned long v1;  // [bp-0x3608], Other Possible Types: unsigned long long, char *, unsigned long long *
    unsigned long long v2;  // [bp-0x3600], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x35f8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long *v4;  // [bp-0x35f0], Other Possible Types: unsigned long, unsigned long long
    unsigned long v5;  // [bp-0x35e8], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long v6;  // [bp-0x35e0]
    char v7;  // [bp-0x3518]
    unsigned long long v8;  // [bp-0x68]
    unsigned long long v9;  // [bp-0x60]
    unsigned long v10;  // [bp-0x58]
    unsigned long long v11;  // [bp-0x50]
    unsigned long v12;  // [bp-0x48]
    unsigned long long v13;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned long long v14;  // [bp-0x38]
    unsigned long v15;  // [bp-0x30]
    unsigned long long v16;  // [bp-0x28]
    char v17;  // [bp-0x20]
    unsigned long long *v19;  // rdi
    unsigned long long *v20;  // rsi

    memcpy(&v7, &g_40b020, 13472);
    v1 = *(v19) * 921685568;
    v1 = 0x2fd6084a000 | v1;
    v8 = v1;
    v3 = v8 * 0x8000;
    v4 = v8 >> 49;
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = 944990514 ^ *(v19);
    v1 = v2 << ((char)v1 & 63);
    v9 = v1;
    v1 = *(v19) >> 15;
    v2 = *(v19) * 0x2000000000000;
    v1 = v2 | v1;
    v10 = v1;
    v2 = v9 >> 11;
    v3 = v9 * 0x20000000000000;
    v2 = v3 | v2;
    v1 = v2 | *(v19);
    v11 = v1;
    v4 = v8 & v9;
    v3 = v4 ^ v10;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v11 + *(v19);
    v1 = v2 << ((char)v1 & 63);
    v5 = v8 & v9;
    v4 = v5 ^ v10;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v11 + *(v19);
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v12 = v1;
    v1 = *(v19) * v10;
    v13 = v1;
    v1 = *(v19) * 32;
    v2 = v10 - v12;
    v1 = v2 ^ v1;
    v14 = v1;
    v2 = v8 + 726543425;
    v1 = v2 + *(v19);
    v15 = v1;
    v16 = 1;
    while (true)
    {
        v0 = v16 < 7;
        if (!v0)
            break;
        v1 = -1 + v16;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = v11 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v2 = v16 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v3 = v11 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v3 = v16 * 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v16;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = -1 + v16;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v5 = 1 + v16;
        v4 = v5 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v6 = -1 + v16;
        v5 = v6 * 8;
        v5 = (int)v5 + (char *)&v8;
        v5 = *(v5);
        v4 = v5 + (char *)v4;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v16 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = v16 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = v16 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v16;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = 1 + v16;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = v16 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v16;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v17 = v0;
        v1 = 1 + v16;
        v0 = v1 * 8;
        v0 += &v8;
        v0 = *(v0);
        v2 = 1 + v16;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 += 5;
        *(v1) = v0;
        v2 = 1 + v16;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        *(v1) = v17;
        v1 = 1 + v16;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 3 + v0;
        v0 = *(v0);
        v17 = v0;
        v1 = 1 + v16;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 2;
        v0 = *(v0);
        v2 = 1 + v16;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 3 + v1;
        *(v1) = v0;
        v2 = 1 + v16;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v17;
        v5 = 1 + v16;
        v4 = v5 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v1 = 1 + v16;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = v16 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = (char *)v2 + -1 * v12;
        *(v0) = v1;
        v1 = 2 + v16;
        v16 = v1;
    }
    v3 = 63 & v14;
    v2 = v3 * 16;
    v1 = v2 | v13;
    v13 = v1;
    v2 = v8 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v15 << ((char)v1 & 63);
    v3 = v8 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v15 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = 31 & v12;
    v2 = v3 * 8;
    v1 = v2 | v1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v8 << ((char)v1 & 63);
    v3 = v11 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v10 << ((char)v2 & 63);
    v1 = v2 + v1;
    v2 = v14 * v15;
    v3 = v13 & v12;
    v2 = v3 - v2;
    v1 = v2 + v1;
    *(v20) = v1;
    return 0;
}
