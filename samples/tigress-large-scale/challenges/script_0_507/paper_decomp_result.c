int VM_1()
{
    unsigned long v0;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *, char, char *, void*, unsigned int, unsigned int *
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *, void*, char *, unsigned int *
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v3;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x160], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v5;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v6;  // [bp-0x150], Other Possible Types: unsigned long long *, unsigned long long
    unsigned short v7;  // [bp-0x78]
    unsigned long v8;  // [bp-0x70], Other Possible Types: unsigned long long
    char v9;  // [bp-0x6f]
    char v10;  // [bp-0x6b]
    unsigned long long v11;  // [bp-0x68]
    unsigned long long v12;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long v13;  // [bp-0x58], Other Possible Types: char
    char v14;  // [bp-0x52]
    unsigned long long v15;  // [bp-0x50]
    unsigned long v16;  // [bp-0x48]
    char v17;  // [bp-0x47], Other Possible Types: unsigned long
    char v18;  // [bp-0x44]
    char v19;  // [bp-0x43]
    char v20;  // [bp-0x41]
    char v21;  // [bp-0x40]
    char v22;  // [bp-0x3f]
    char v23;  // [bp-0x36]
    void* v24;  // [bp-0x2c]
    char v25;  // [bp-0x24]
    char v26;  // [bp-0x23]
    char v27;  // [bp-0x20]
    unsigned int v28;  // [bp-0x16]
    unsigned long long *v30;  // rdi
    unsigned long long *v32;  // rsi

    *((unsigned long long *)&v7) = *(v30) - 2002256834;
    v8 = *(v30) - (380237585 << ((char)(64 - (1 | 15 & *(v30) - 2002256834 >> 2)) & 63) | 380237585 >> ((char)(1 | 15 & *(v30) - 2002256834 >> 2) & 63));
    v11 = ...;
    v12 = ...;
    v13 = (341124018 | *(v30)) - (385819215 + *(v30) - 2002256834);
    v15 = *(v30) >> ((char)(64 - (1 | 15 & 207418802 - (*(v30) - 2002256834) >> 2)) & 63) | *(v30) << ((char)(1 | 15 & 207418802 - (*(v30) - 2002256834) >> 2) & 63);
    v16 = (1003828469 ^ (341124018 | *(v30)) - (385819215 + *(v30) - 2002256834)) + *(v30);
    v0 = ...;
    if (v0)
    {
        v0 = v16 + v15;
        *((unsigned long *)&v7) = v0;
        v1 = v0 >> 2;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v8 << ((char)v0 & 63);
        v12 = v0;
        v3 = v0 + v13;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v15;
        v15 = v0;
        v3 = v0 + v13;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v16 + v15;
        v16 = v0;
        v3 = v16 * v16;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v2 = 15 & v13;
        v1 = v2 * 8;
        v0 = v1 | v15;
        v15 = v0;
        v0 = *((char *)&v13 + 6);
        v14 = v13;
        v13 = v0;
        v0 = *((char *)&v8 + 5);
        v23 = v0;
        v0 = *((char *)&v8 + 1);
        v10 = v0;
        v9 = v23;
        v2 = 63 & v8;
        v1 = v2 * 16;
        v0 = v1 | v15;
        v15 = v0;
        v2 = 7 & v15;
        v1 = v2 * 4;
        v0 = v1 | v15;
        v2 = 63 & v8;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v15 = v0;
        v7 = (&v7)[2];
    }
    v0 = v13 + v12;
    *((unsigned long *)&v21) = v0;
    v0 = *((long long *)&v7) + v8;
    v8 = v0;
    v2 = 31 & v12;
    v1 = v2 * 8;
    v0 = v1 | v8;
    v8 = v0;
    v24 = 0;
    while (true)
    {
        v0 = v24 < 6;
        if (!v0)
            break;
        v25 = *((char *)&v17 + 4);
        v19 = v17;
        v17 = v25;
        v20 = *((char *)&v16 + 4);
        v0 = 2 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 3 + v0;
        v0 = *(v0);
        v26 = v0;
        v0 = 2 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 7 + v0;
        v0 = *(v0);
        v1 = 2 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        *(v1) = v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 7 + v1;
        *(v1) = v26;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = 2 + v24;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 >>= 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v3 = 2 + v24;
        v3 *= 8;
        v3 += (char *)&v7;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v2 = 2 + v24;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 = v1 | v0;
        v1 = v24 * 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = v15 >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v1 = v24 * 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v1 = v24 * 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        v4 = v15 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v0 = v1 | v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v3 = 2 + v24;
        v3 *= 8;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v18 = v16;
        v0 = v8 & v13;
        v1 = v24 * 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v3 = 2 + v24;
        v3 *= 8;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = v24 * 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v4 = v24 * 8;
        v4 += &v7;
        v4 = *(v4);
        v4 >>= 3;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v4 = 2 + v24;
        v4 *= 8;
        v4 += &v7;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v1 = v24 * 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = v24 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 7 + v0;
        v0 = *(v0);
        v27 = v0;
        v0 = v24 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 5;
        v0 = *(v0);
        v1 = v24 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 7 + v1;
        *(v1) = v0;
        v1 = v24 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 5 + v1;
        *(v1) = v27;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v3 = v24 * 8;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v4 = v24 * 8;
        v4 += &v7;
        v4 = *(v4);
        v3 = v4 | v11;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v3 = v24 * 8;
        v3 += (char *)&v7;
        v3 = *(v3);
        v5 = 2 + v24;
        v5 *= 8;
        v5 += (char *)&v7;
        v5 = *(v5);
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 >>= (char)v4 & 63;
        v6 = 2 + v24;
        v6 *= 8;
        v6 += (char *)&v7;
        v6 = *(v6);
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v5 = v24 * 8;
        v5 += (char *)&v7;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v22 = v21;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v28 = v0;
        v0 = 2 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 1;
        v0 = *(v0);
        v1 = 2 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v28;
        v4 = v24 * 8;
        v4 += &v7;
        v4 = *(v4);
        v4 >>= 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v4 = v24 * 8;
        v4 += &v7;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v13;
        v13 = v0;
        v0 = 1 + v24;
        v24 = v0;
    }
    v1 = v12 & v11;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v8 ^ *((long long *)&v7);
    v0 = v1 << ((char)v0 & 63);
    v1 = v8 ^ *((long long *)&v7);
    v4 = v12 & v11;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v3 = v15 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v13 >> ((char)v2 & 63);
    v4 = v15 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v13 << ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = *((long long *)&v21) >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v16 << ((char)v2 & 63);
    v6 = *((long long *)&v21) >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v16 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v0 = v1 + v0;
    *(v32) = v0;
    return 0;
}
