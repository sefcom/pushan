int VM_1()
{
    unsigned long v0;  // [bp-0x2b0], Other Possible Types: unsigned long long, unsigned short *, char, char *, unsigned int, unsigned long long *, unsigned int *
    unsigned long v1;  // [bp-0x2a8], Other Possible Types: unsigned long long *, unsigned long long, unsigned short, unsigned short *, char *, unsigned int *
    unsigned long v2;  // [bp-0x2a0], Other Possible Types: unsigned long long
    unsigned long v3;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x290], Other Possible Types: unsigned long, char
    unsigned long long v5;  // [bp-0x288], Other Possible Types: char, unsigned long
    unsigned long long v6;  // [bp-0x280], Other Possible Types: char
    unsigned long v7;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int
    unsigned int v8;  // [bp-0xa4]
    unsigned long long v9;  // [bp-0xa0], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x9a]
    char v11;  // [bp-0x98], Other Possible Types: unsigned long long
    char v12;  // [bp-0x96]
    unsigned long long v13;  // [bp-0x90], Other Possible Types: char
    unsigned int v14;  // [bp-0x88], Other Possible Types: unsigned long, unsigned long long
    unsigned int v15;  // [bp-0x84]
    char v16;  // [bp-0x80]
    unsigned long long v17;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0x76]
    unsigned short v19;  // [bp-0x72]
    char v20;  // [bp-0x70]
    unsigned int v21;  // [bp-0x68]
    unsigned int v22;  // [bp-0x64]
    unsigned short v23;  // [bp-0x60]
    unsigned long long v24;  // [bp-0x5c]
    unsigned short v25;  // [bp-0x52]
    unsigned short v26;  // [bp-0x50]
    char v27;  // [bp-0x4e]
    char v28;  // [bp-0x4d]
    unsigned int v29;  // [bp-0x48]
    unsigned short v30;  // [bp-0x44]
    unsigned short v31;  // [bp-0x40]
    unsigned int v32;  // [bp-0x3c]
    unsigned long long *v34;  // rdi
    unsigned long v36;  // rsi

    v7 = *(v34) >> 58 | (*(v34) >> 3) * 0x200;
    v9 = (*(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200)) * 0x80000000000000 | *(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200) >> 9;
    *((unsigned long long *)&v11) = *(v34) << ((char)(64 - (1 | 15 & ((*(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200)) * 0x80000000000000 | *(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200) >> 9 | *(v34) >> 58 | (*(v34) >> 3) * 0x200) >> 1)) & 63) | *(v34) >> ((char)(1 | 15 & ((*(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200)) * 0x80000000000000 | *(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200) >> 9 | *(v34) >> 58 | (*(v34) >> 3) * 0x200) >> 1) & 63);
    *((unsigned long long *)&v13) = *(v34) * 8;
    v14 = ((*(v34) >> 58 | (*(v34) >> 3) * 0x200) >> ((char)(64 - (1 | 15 & ((*(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200)) * 0x80000000000000 | *(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200) >> 9) >> 3)) & 63) | (*(v34) >> 58 | (*(v34) >> 3) * 0x200) << ((char)(1 | 15 & ((*(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200)) * 0x80000000000000 | *(v34) - (*(v34) >> 58 | (*(v34) >> 3) * 0x200) >> 9) >> 3) & 63)) + *(v34);
    *((unsigned long long *)&v16) = ...;
    v17 = *(v34) - 196665278;
    *((unsigned long long *)&v20) = ...;
    v21 = *((int *)((char *)&v14 + 4));
    v15 = v14;
    v14 = v21;
    v22 = *((int *)((char *)&v7 + 4));
    v8 = v7;
    v7 = v22;
    v23 = v9;
    v9 = *((short *)((char *)&v9 + 6));
    v10 = v23;
    v24 = 1;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 >>= 3;
        v1 = 7 & v1;
        v0 = 1 | v1;
        *((long long *)&v0) = *((long long *)&v11) << ((char)v0 & 63);
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = *((long long *)&v0);
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v25 = v1;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v25;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v26 = v1;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        *(v0) = v26;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v26 = v1;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v26;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        *((unsigned long *)&v0) = *((long long *)&v20) & v0;
        v7 = *((long long *)&v0);
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 * v0;
        v2 = v24 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v27 = v11;
        v11 = (&v11)[2];
        v12 = v27;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v7 - v1;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 1 + v0;
        v0 = *(v0);
        v28 = v0;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 7 + v0;
        v0 = *(v0);
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        *(v1) = v0;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 7 + v1;
        *(v1) = v28;
        v2 = v24 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = v24 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v29 = v0;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v29;
        v2 = v24 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 |= v17;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 8;
        v2 = v24 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v24 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = v7 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v3 = v7 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 1 + v24;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v2 = v24 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v30 = v1;
        v1 = v24 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v2 = v24 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v24 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v30;
        v2 = v24 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v30 = v1;
        v1 = v24 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v2 = v24 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v24 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v30;
        v1 = v24 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 3 + v0;
        v0 = *(v0);
        v2 = v24 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v31 = v1;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        *(v0) = v31;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        v31 = v1;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v31;
        v0 = 2 + v24;
        v24 = v0;
    }
    v1 = 15 & *((long long *)&v11);
    v0 = v1 * 8;
    v0 |= *((long long *)&v13);
    v13 = v0;
    v1 = 15 & *((long long *)&v11);
    v0 = v1 * 4;
    v0 |= *((long long *)&v14);
    v14 = v0;
    v32 = v14;
    v14 = *((int *)((char *)&v14 + 4));
    v15 = v32;
    v1 = v17 ^ *((long long *)&v14);
    v1 = 15 & v1;
    v0 = v1 * 4;
    v0 |= *((long long *)&v11);
    v11 = v0;
    v1 = *((short *)((char *)&v17 + 2));
    v18 = v17;
    v17 = *((short *)((char *)&v17 + 6));
    v19 = v1;
    *((unsigned long long *)&v4) = *((long long *)&v20) | v17;
    v4 = *((long long *)&v4) >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v3 = *((long long *)&v16) + *((long long *)&v14);
    v2 = v3 << ((char)v2 & 63);
    v3 = *((long long *)&v16) + *((long long *)&v14);
    *((unsigned long long *)&v5) = *((long long *)&v20) | v17;
    v5 = *((long long *)&v5) >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 >>= (char)v4 & 63;
    v2 |= v3;
    v2 >>= 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v11 - v13;
    v2 = v7 - v9;
    v1 += v2;
    v0 = v1 << ((char)v0 & 63);
    v1 = v11 - v13;
    v2 = v7 - v9;
    v1 += v2;
    *((unsigned long long *)&v5) = *((long long *)&v20) | v17;
    v5 = *((long long *)&v5) >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v4 = *((long long *)&v16) + *((long long *)&v14);
    v3 = v4 << ((char)v3 & 63);
    v4 = *((long long *)&v16) + *((long long *)&v14);
    *((unsigned long long *)&v6) = *((long long *)&v20) | v17;
    v6 = *((long long *)&v6) >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 >>= (char)v5 & 63;
    v3 |= v4;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v36;
    *(v1) = v0;
    return 0;
}
