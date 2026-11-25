int VM_1()
{
    unsigned long long *v0;  // [bp-0x190], Other Possible Types: unsigned int, char, char *, unsigned int *, unsigned long
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *, unsigned int *, char *, void*
    unsigned long v2;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *, char *
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x170], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x168], Other Possible Types: unsigned long long, void*
    unsigned long long v6;  // [bp-0x160], Other Possible Types: void*
    unsigned long long v7;  // [bp-0x158]
    unsigned long long v8;  // [bp-0x88]
    unsigned long v9;  // [bp-0x80]
    unsigned long v10;  // [bp-0x78], Other Possible Types: unsigned long long, char
    char v11;  // [bp-0x74]
    unsigned long v12;  // [bp-0x70], Other Possible Types: unsigned short
    char v13;  // [bp-0x6f]
    unsigned short v14;  // [bp-0x6e]
    char v15;  // [bp-0x6d]
    char v16;  // [bp-0x69]
    unsigned long long v17;  // [bp-0x68]
    unsigned long v18;  // [bp-0x60], Other Possible Types: char
    char v19;  // [bp-0x5b]
    unsigned long v20;  // [bp-0x58]
    unsigned long v21;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v22;  // [bp-0x4c]
    unsigned long long v23;  // [bp-0x48], Other Possible Types: void*
    char v24;  // [bp-0x40]
    unsigned int v25;  // [bp-0x3e]
    unsigned int v26;  // [bp-0x38]
    char v27;  // [bp-0x34]
    unsigned short v28;  // [bp-0x32]
    unsigned int v29;  // [bp-0x30]
    char v30;  // [bp-0x2c]
    char v31;  // [bp-0x2b]
    unsigned int v32;  // [bp-0x28]
    char v33;  // [bp-0x20]
    char v34;  // [bp-0x1f]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    v8 = *(v36) >> 49 | *(v36) * 0x8000;
    v9 = *(v36) - (*(v36) >> 49 | *(v36) * 0x8000) - 22869012;
    v10 = *(v36) >> 1;
    v12 = *(v36) * 0x2000000000000000 | *(v36) >> 3;
    v17 = *(v36) - (*(v36) >> 49 | *(v36) * 0x8000) - 22869012 & *(v36);
    v18 = -57310791723960 | *(v36) * 0x8000000000000 | *(v36) >> 13;
    v20 = *(v36) >> ((char)(1 | 7 & (*(v36) * 0x2000000000000000 | *(v36) >> 3)) & 63);
    v21 = 3109932 | *(v36) - (*(v36) >> 49 | *(v36) * 0x8000) - 22869012 ^ *(v36);
    v23 = 0;
    while (true)
    {
        v0 = v23 < 6;
        if (!v0)
            break;
        v3 = 2 + v23;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v23;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = v23 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 ^= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v24 = v18;
        v18 = *((char *)&v18 + 5);
        v19 = v24;
        v1 = 2 + v23;
        v23 = v1;
    }
    v23 = 0;
    while (true)
    {
        v0 = v23 < 6;
        if (!v0)
            break;
        v1 = v21 + v21;
        v21 = v1;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v25 = v0;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v25;
        v2 = v23 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v3 = v23 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v3 = 2 + v23;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v5 = v23 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v21 >> ((char)v2 & 63);
        v6 = v23 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v21 << ((char)v3 & 63);
        v1 |= v2;
        *(v0) = v1;
        v2 = v23 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v3 = v23 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v18 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 15 & v1;
        v1 *= 4;
        v4 = v23 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v23;
        v23 = v1;
    }
    v23 = 1;
    while (true)
    {
        v0 = v23 < 6;
        if (!v0)
            break;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v26 = v0;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v26;
        v27 = v10;
        v10 = *((char *)&v10 + 4);
        v11 = v27;
        v28 = v12;
        v12 = *((short *)((char *)&v12 + 2));
        v14 = v28;
        v4 = -1 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v29 = v0;
        v4 = -1 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v5 = -1 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v0;
        v5 = -1 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v29;
        v2 = v23 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 * v1;
        *(v0) = v1;
        v2 = v23 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v3 = v23 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v5 = v23 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v4 = v23 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v6 = v23 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 3 + v1;
        v0 = *(v0);
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v0;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v30 = v0;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v5 = 2 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v30;
        v2 = v23 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v1 = 15 & v20;
        v1 *= 8;
        v4 = v23 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v23 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = -1 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = v17 * v1;
        v1 = 31 & v1;
        v1 *= 8;
        v4 = v23 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v23;
        v23 = v1;
    }
    v23 = 1;
    while (true)
    {
        v0 = v23 < 6;
        if (!v0)
            break;
        v3 = 2 + v23;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v1 = v20 + (char *)v1;
        *(v0) = v1;
        v2 = v23 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v4 = v23 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v23 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = 2 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v5 = -1 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 7 & v1;
        v1 *= 4;
        v4 = v23 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v23;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v3 = v23 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v4 = v23 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v4 = v8 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v4 = -1 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 5 + v1;
        v0 = *(v0);
        v31 = v0;
        v4 = -1 + v23;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 6 + v1;
        v0 = *(v0);
        v5 = -1 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 5 + v2;
        *(v1) = v0;
        v5 = -1 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 6 + v2;
        *(v1) = v31;
        v3 = -1 + v23;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v1 = 31 & v8;
        v1 *= 16;
        v5 = -1 + v23;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v23;
        v23 = v1;
    }
    v0 = v21 + v20;
    v3 = v18 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v17 << ((char)v2 & 63);
    v4 = v18 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v17 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 - v0;
    v1 = v8 * v9;
    v5 = v12 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v10 << ((char)v4 & 63);
    v6 = v12 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v10 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v2 = v8 * v9;
    v6 = v12 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v10 << ((char)v5 & 63);
    v7 = v12 >> 4;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v10 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v1 = 7 & v21;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v32 = v21;
        v21 = *((int *)((char *)&v21 + 4));
        v22 = v32;
        v1 = v9 - v18;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v17;
        v17 = v1;
        v1 = 15 & v12;
        v1 *= 8;
        v1 |= v17;
        v17 = v1;
        v1 = v12 * *((long long *)&v21);
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v10;
        v10 = v1;
        v33 = *((char *)&v12 + 3);
        v15 = *((char *)&v12 + 7);
        v16 = v33;
        v34 = v15;
        v15 = *((char *)&v12 + 1);
        v13 = v34;
    }
    v1 = v9 ^ v8;
    v2 = v12 + v10;
    v1 = v2 + v1;
    v3 = v17 * v18;
    v7 = 7 & v21;
    v6 = 1 | v7;
    v5 = v20 >> ((char)v6 & 63);
    v5 >>= 2;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v3 <<= (char)v4 & 63;
    v3 >>= 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    *(v37) = v1;
    return 0;
}
