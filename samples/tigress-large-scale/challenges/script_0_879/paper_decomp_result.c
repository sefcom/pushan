int VM_1()
{
    unsigned long long v0;  // [bp-0x180], Other Possible Types: unsigned long, unsigned int, unsigned short, unsigned long long *, char, void*
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *, char, void*
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long, void*
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x150]
    unsigned long v7;  // [bp-0x148]
    unsigned long v8;  // [bp-0x78]
    unsigned long long v9;  // [bp-0x70]
    char v10;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned long
    char v11;  // [bp-0x66], Other Possible Types: unsigned short
    unsigned short v12;  // [bp-0x62]
    unsigned long long v13;  // [bp-0x60]
    unsigned long v14;  // [bp-0x58], Other Possible Types: unsigned short
    char v15;  // [bp-0x52]
    unsigned int v16;  // [bp-0x50], Other Possible Types: unsigned long long, unsigned long
    unsigned int v17;  // [bp-0x4c]
    unsigned long long v18;  // [bp-0x48]
    unsigned short v19;  // [bp-0x46]
    unsigned short v20;  // [bp-0x42]
    unsigned long long v21;  // [bp-0x40]
    unsigned short v22;  // [bp-0x38]
    unsigned int v23;  // [bp-0x34]
    unsigned short v24;  // [bp-0x2c]
    unsigned int v25;  // [bp-0x26]
    void* v26;  // [bp-0x20]
    char v27;  // [bp-0x18]
    unsigned long long *v29;  // rdi
    unsigned long long *v30;  // rsi

    v8 = *(v29) * 2;
    v9 = 15852670688344490433 + (*(v29) >> ((char)(64 - (1 | 15 & *(v29) * 2 >> 2)) & 63) | *(v29) << ((char)(1 | 15 & *(v29) * 2 >> 2) & 63));
    v10 = *(v29) >> ((char)(1 | 7 & *(v29) * 2057463798) & 63);
    v13 = *(v29) * 2 + *(v29);
    v14 = ...;
    v16 = ...;
    v18 = *(v29) >> 51 | *(v29) * 0x2000;
    v21 = 15852670688344490433 + (*(v29) >> ((char)(64 - (1 | 15 & *(v29) * 2 >> 2)) & 63) | *(v29) << ((char)(1 | 15 & *(v29) * 2 >> 2) & 63)) | *(v29);
    v0 = ...;
    if (v0)
    {
        v22 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 6));
        v20 = v22;
        v1 = v14 + v18;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
        v0 |= v14;
        v21 = v0;
        v23 = v16;
        v0 = *((int *)((char *)&v16 + 4));
        v16 = v0;
        v0 = v23;
        v17 = v16;
        v16 = v0;
        v5 = v18 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 >> ((char)v2 & 63);
        v5 = v18 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v18 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= *((long long *)&v16);
        v16 = v0;
        v5 = v18 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 << ((char)v2 & 63);
        v5 = v18 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v18 >> ((char)v3 & 63);
        v1 |= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v1 = v10 + v13;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v13;
        v13 = v0;
        v0 = v8 | v21;
        v14 = v0;
        v0 = *((short *)((char *)&v10 + 6));
        v24 = v0;
        v0 = *((short *)((char *)&v10 + 2));
        v12 = v0;
        v11 = v24;
        v1 = v16 * v13;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
        v0 = *((char *)&v14 + 5);
        v15 = v0;
        v3 = v13 >> 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v21 << ((char)v1 & 63);
        v21 = v0;
        v0 = 31 & v16;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v0 = 15 & v21;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
        v1 = v18 | v8;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v0 = 7 & v18;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
        v0 = 15 & v8;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v25 = v16;
        v0 = *((int *)((char *)&v16 + 4));
        v16 = v0;
        v17 = v25;
        v0 = 7 & v9;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v1 = v10 ^ v9;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v13;
        v13 = v0;
        v0 = 15 & v8;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
        v0 = *((short *)((char *)&v14 + 6));
        v14 = v0;
    }
    v26 = 0;
    while (true)
    {
        v0 = v26 < 7;
        if (!v0)
            break;
        v2 = v26 * 8;
        v1 = v2;
        v0 = v1 + &v8;
        v0 = *(v0);
        v6 = 1 + v26;
        v6 *= 8;
        v5 = v6;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 <<= (char)v1 & 63;
        v3 = v26 * 8;
        v2 = v3;
        v1 = v2 + &v8;
        v1 = *(v1);
        v6 = 1 + v26;
        v6 *= 8;
        v5 = v6;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = v2 + &v8;
        *(v1) = v0;
        v27 = v10;
        v10 = (&v10)[2];
        v11 = v27;
        v7 = 1 + v26;
        v7 *= 8;
        v6 = v7;
        v5 = v6 + (char *)&v8;
        v5 = *(v5);
        v5 >>= 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 >> ((char)v2 & 63);
        v7 = 1 + v26;
        v7 *= 8;
        v6 = v7;
        v5 = v6 + (char *)&v8;
        v5 = *(v5);
        v5 >>= 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v18 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v3 = 1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + &v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + &v8;
        *(v1) = v0;
        v0 = 1 + v26;
        v26 = v0;
    }
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v8 << ((char)v1 & 63);
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v8 >> ((char)v2 & 63);
    v0 |= v1;
    v4 = v13 >> 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    *((long long *)&v1) = *((long long *)&v10) >> ((char)v2 & 63);
    v0 -= *((long long *)&v1);
    v4 = v16 >> 2;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v14 >> ((char)v2 & 63);
    v5 = v21 + v18;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v5 = v16 >> 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v14 >> ((char)v3 & 63);
    v5 = v21 + v18;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 + v0;
    *(v30) = v0;
    return 0;
}
