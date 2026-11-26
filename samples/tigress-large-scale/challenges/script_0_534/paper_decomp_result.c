int VM_1()
{
    unsigned long v0;  // [bp-0x170], Other Possible Types: unsigned long long, char, char *, unsigned short *, unsigned short, unsigned long long *, unsigned int *, unsigned int
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long *, unsigned long long, char *, unsigned short *, unsigned int, unsigned int *
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long
    unsigned long v4;  // [bp-0x150], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x148], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x140], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x138], Other Possible Types: unsigned long long
    unsigned long v8;  // [bp-0x130]
    unsigned short v9;  // [bp-0x68]
    unsigned short v10;  // [bp-0x66]
    unsigned long long v11;  // [bp-0x60]
    unsigned long long v12;  // [bp-0x58]
    unsigned long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    unsigned long long v15;  // [bp-0x40]
    unsigned long v16;  // [bp-0x38]
    unsigned long long v17;  // [bp-0x30]
    unsigned long long v18;  // [bp-0x28]
    unsigned short v19;  // [bp-0x20]
    unsigned short v20;  // [bp-0x1e]
    char v21;  // [bp-0x1c]
    unsigned short v22;  // [bp-0x1a]
    char v23;  // [bp-0x18]
    unsigned int v24;  // [bp-0x16]
    unsigned long long *v26;  // rdi
    unsigned long long *v27;  // rsi

    *((unsigned long long *)&v9) = *(v26) * 0x1000;
    v11 = 565626188 ^ 927229106 + *(v26);
    v12 = 459440464 | *(v26);
    v13 = *(v26) * 0x1000 * (927229106 + *(v26) ^ 69628111) | *(v26) - (459440464 | *(v26));
    v14 = (565626188 ^ 927229106 + *(v26)) * 207369207 + *(v26);
    v15 = *(v26) << ((char)(64 - (1 | 15 & (*(v26) * 0x1000 * (927229106 + *(v26) ^ 69628111) | *(v26) - (459440464 | *(v26)) | 813892572))) & 63) | *(v26) >> ((char)(1 | 15 & (*(v26) * 0x1000 * (927229106 + *(v26) ^ 69628111) | *(v26) - (459440464 | *(v26)) | 813892572)) & 63);
    v16 = ...;
    v17 = ...;
    v18 = 1;
    while (true)
    {
        v0 = v18 < 7;
        if (!v0)
            break;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v19 = v0;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v19;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v19 = v0;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v19;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v17 & v1;
        v15 = v0;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v20 = v0;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v20;
        v0 = v11 + v11;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v21 = v0;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 1 + v0;
        v0 = *(v0);
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 1 + v1;
        *(v1) = v21;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 3;
        v0 = *(v0);
        v21 = v0;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 += 3;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v21;
        v2 = 1 + v18;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v0 += v11;
        v2 = v18 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v17;
        v17 = v0;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v1 = v16 * v1;
        v0 = 7 & v1;
        v0 *= 4;
        v2 = v18 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = v18 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = -1 + v18;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v0 += v15;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 4;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v6 = 1 + v18;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v7 = 1 + v18;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = 63 & v1;
        v0 *= 16;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v22 = (&v9)[1];
        v10 = v9;
        v9 = v22;
        v2 = 1 + v18;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v0 -= v15;
        v14 = v0;
        v2 = 1 + v18;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v23 = v0;
        v2 = 1 + v18;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v23;
        v2 = 1 + v18;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v23 = v0;
        v2 = 1 + v18;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v23;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = 63 & v1;
        v0 *= 16;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v24 = v1;
        v1 = v18 * 8;
        v0 = v1 + (char *)&v9;
        v2 = v18 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v18 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        *(v0) = v24;
        v0 = 2 + v18;
        v18 = v0;
    }
    v3 = v14 - v15;
    v8 = v16 - v17;
    v7 = v8 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 <<= (char)v4 & 63;
    v7 = v16 - v17;
    v6 = v7 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v5 = v14 - v15;
    v4 = v5 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 2;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v1 = v13 + v12;
    v2 = v11 | *((long long *)&v9);
    v1 += v2;
    v0 = v1 >> ((char)v0 & 63);
    *(v27) = v0;
    return 0;
}
