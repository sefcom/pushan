int VM_1()
{
    unsigned long long *v0;  // [bp-0x170], Other Possible Types: unsigned long, unsigned short, unsigned short *, unsigned long long, char, unsigned int, char *
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *, char *
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long, unsigned long long *, char *
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x148], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v6;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x138], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v8;  // [bp-0x130], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x128], Other Possible Types: unsigned long
    unsigned long long v10;  // [bp-0x68]
    unsigned long long v11;  // [bp-0x60]
    unsigned long v12;  // [bp-0x58]
    unsigned long long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    unsigned long long v15;  // [bp-0x40]
    unsigned long v16;  // [bp-0x38]
    unsigned long long v17;  // [bp-0x30], Other Possible Types: unsigned long
    unsigned long long v18;  // [bp-0x28]
    unsigned short v19;  // [bp-0x20]
    char v20;  // [bp-0x1e]
    unsigned long long *v22;  // rdi
    unsigned long long *v23;  // rsi

    v10 = 474554084 ^ *(v22);
    v11 = 628759226 | *(v22);
    v12 = *(v22) * 471341741 * ((628759226 | *(v22)) - 42673975);
    v13 = 288827365 ^ *(v22);
    v14 = *(v22) >> ((char)(1 | 7 & (474554084 ^ *(v22)) >> 2) & 63);
    v15 = (*(v22) >> ((char)(1 | 7 & (474554084 ^ *(v22)) >> 2) & 63)) + 146566161 | *(v22);
    v16 = *(v22) * 0x20000000000000 | *(v22) >> 11;
    v17 = (((*(v22) >> ((char)(1 | 7 & (474554084 ^ *(v22)) >> 2) & 63)) + 146566161 | *(v22)) + *(v22)) * (230723242 << ((char)(1 | 15 & (*(v22) * 0x20000000000000 | *(v22) >> 11) + 872806777 >> 3) & 63));
    v18 = 1;
    while (true)
    {
        v0 = v18 < 7;
        if (!v0)
            break;
        v2 = 1 + v18;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v5 = -1 + v18;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v4 = -1 + v18;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v2 = *(v2);
        v7 = -1 + v18;
        v6 = v7 * 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v10;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v18 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v1 += v16;
        *(v0) = v1;
        v1 = v18 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v2 = 7 & v13;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v19 = v0;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v19;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v19 = v0;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v19;
        v2 = -1 + v18;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v2 = *(v2);
        v1 = v2 * v1;
        *(v0) = v1;
        v1 = v18 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v7 = 1 + v18;
        v6 = v7 * 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v10;
        v5 = *(v5);
        v5 >>= 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v15 << ((char)v4 & 63);
        v9 = 1 + v18;
        v8 = v9 * 8;
        v7 = v8;
        v7 = (int)v7 + (char *)&v10;
        v7 = *(v7);
        v7 >>= 1;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v15 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v0 = *(v1);
        v20 = v0;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 3 + v1;
        v0 = *(v0);
        v4 = -1 + v18;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v0;
        v4 = -1 + v18;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 3 + v2;
        *(v1) = v20;
        v5 = 1 + v18;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v15;
        v15 = v1;
        v2 = -1 + v18;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v2 = 7 & v11;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v18;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v6 = v18 * 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v10;
        v5 = *(v5);
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v15 >> ((char)v4 & 63);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v18;
        v18 = v1;
    }
    v1 = v16 + v11;
    v16 = v1;
    v4 = 7 & v1;
    v4 = 1 | v4;
    v3 = v17 << ((char)v4 & 63);
    v2 = 15 & v3;
    v2 *= 4;
    v1 = v2 | v17;
    v17 = v1;
    v3 = v14 + v16;
    v2 = 15 & v3;
    v2 *= 4;
    v1 = v2 | v10;
    v10 = v1;
    v1 = v13 | v12;
    v4 = v11 >> 4;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v10 << ((char)v3 & 63);
    v1 += v2;
    v5 = v15 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v14 >> ((char)v4 & 63);
    v7 = v15 >> 1;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v14 << ((char)v5 & 63);
    v3 = v4 | v3;
    v5 = v16 - v17;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 >>= (char)v4 & 63;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v13 | v12;
    v5 = v11 >> 4;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v10 << ((char)v4 & 63);
    v2 += v3;
    v7 = v15 >> 1;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = v14 >> ((char)v6 & 63);
    v9 = v15 >> 1;
    v8 = 15 & v9;
    v8 = 1 | v8;
    v7 = 64 - v8;
    v6 = v14 << ((char)v7 & 63);
    v5 = v6 | v5;
    v7 = v16 - v17;
    v6 = 7 & v7;
    v6 = 1 | v6;
    v5 >>= (char)v6 & 63;
    v5 >>= 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    *(v23) = v1;
    return 0;
}
