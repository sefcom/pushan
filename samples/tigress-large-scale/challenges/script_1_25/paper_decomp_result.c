extern void g_410020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x5d10], Other Possible Types: unsigned long, unsigned int, unsigned long long *, char *, unsigned int *, void*
    unsigned long long *v1;  // [bp-0x5d08], Other Possible Types: unsigned long, unsigned long long, void*, char *, char, unsigned int *, unsigned short
    unsigned long v2;  // [bp-0x5d00], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned int
    unsigned long long v3;  // [bp-0x5cf8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x5cf0], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0x5ce8]
    unsigned long long v6;  // [bp-0x5ce0]
    unsigned long long v7;  // [bp-0x5cd8]
    char v8;  // [bp-0x5c18]
    unsigned long long v9;  // [bp-0x78]
    unsigned long long *v10;  // [bp-0x70]
    unsigned long v11;  // [bp-0x68], Other Possible Types: unsigned int
    unsigned long v12;  // [bp-0x65], Other Possible Types: char
    char v13;  // [bp-0x64], Other Possible Types: unsigned int
    unsigned int v14;  // [bp-0x60]
    unsigned int v15;  // [bp-0x5c]
    unsigned long v16;  // [bp-0x58]
    unsigned long v17;  // [bp-0x50], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0x4e]
    unsigned long long v19;  // [bp-0x48]
    unsigned long long v20;  // [bp-0x40]
    void* v21;  // [bp-0x38], Other Possible Types: unsigned long long
    unsigned int v22;  // [bp-0x2c]
    char v23;  // [bp-0x28]
    unsigned int v24;  // [bp-0x1a]
    char v25;  // [bp-0x16]
    unsigned long long *v27;  // rdi
    unsigned long long *v28;  // rsi

    memcpy(&v8, &g_410020, 23440);
    v0 = 953158257 & *(v27);
    v9 = v0;
    v1 = v0 * 1018746499;
    v1 >>= 1;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = *(v27) << ((char)v0 & 63);
    v3 = v9 * 1018746499;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = *(v27) >> ((char)v2 & 63);
    v0 |= v1;
    v10 = v0;
    v0 = *(v27) >> 57;
    v1 = *(v27) * 128;
    v0 |= v1;
    v11 = v0;
    *((unsigned long long **)&v0) = (char *)v10 + *(v27);
    *((long long *)&v14) = *((long long *)&v0);
    v1 = *((long long *)&v0) + 456326970;
    v0 = v1 + *(v27);
    v16 = v0;
    v0 = 685170191 | *(v27);
    v17 = v0;
    v0 = 305661159 + *(v27);
    v0 >>= 57;
    v2 = 305661159 + *(v27);
    v1 = v2 * 128;
    v0 |= v1;
    v19 = v0;
    *((unsigned long long *)&v0) = *((long long *)&v14) & *(v27);
    v0 = *((long long *)&v0) >> 1;
    v20 = v0;
    v21 = 0;
    while (true)
    {
        v0 = v21 < 7;
        if (!v0)
            break;
        v22 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v13 = v22;
        v1 = 1 + v21;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v2 = 1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 = (char *)v1 + v0;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 += 2;
        v1 = *(v1);
        v23 = v1;
        v1 = v21 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v21 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 1;
        *(v0) = v23;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        v23 = v1;
        v1 = v21 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 7 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v21 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 7 + v0;
        *(v0) = v23;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v3 = 1 + v21;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 + (char *)v1;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v1 = v21 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v3 = v21 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v2 >>= 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 >>= (char)v1 & 63;
        v10 = v0;
        v0 = 2 + v21;
        v21 = v0;
    }
    v21 = 0;
    while (true)
    {
        v0 = v21 < 6;
        if (!v0)
            break;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v3 = 2 + v21;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 *= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v1 = 31 & v10;
        v0 = v1 * 8;
        v0 |= v9;
        v9 = v0;
        v1 = 31 & v17;
        v0 = v1 * 16;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v4 = v21 * 8;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v19;
        v19 = v0;
        v0 = 2 + v21;
        v21 = v0;
    }
    v21 = 1;
    while (true)
    {
        v0 = v21 < 6;
        if (!v0)
            break;
        v1 = *((short *)((char *)&v17 + 2));
        v18 = v17;
        v17 = v1;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v2 = 2 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v1 = v21 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 *= v1;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v0 = (&v14)[1];
        v15 = v14;
        v14 = v0;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 15 & v1;
        v0 = v1 * 4;
        v2 = 2 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v3 = v21 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v2 >>= 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v11 << ((char)v1 & 63);
        v5 = v21 * 8;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v11 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v1 = v0 >> 3;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v3 = v20 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v16 = v0;
        v1 = 2 + v21;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v24 = v0;
        v1 = 2 + v21;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = 2 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 += 1;
        *(v1) = v0;
        v2 = 2 + v21;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v24;
        v25 = *((char *)&v11 + 4);
        v13 = v12;
        v12 = v25;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 63 & v1;
        v0 = v1 * 16;
        v2 = 2 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 15 & v1;
        v0 = v1 * 4;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v0 = 1 + v21;
        v21 = v0;
    }
    *((unsigned long *)&v0) = *((long long *)&v14) & v11;
    v1 = v10 ^ v9;
    v0 = (char *)v1 + -1 * *((long long *)&v0);
    v4 = 15 & v17;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v16 >> ((char)v3 & 63);
    v4 = 15 & v17;
    v3 = 1 | v4;
    v3 = v16 << ((char)v3 & 63);
    v2 |= v3;
    v5 = v20 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v19 << ((char)v4 & 63);
    v7 = v20 >> 4;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v19 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 1;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v2 >>= 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v4 = 15 & v17;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v16 >> ((char)v3 & 63);
    v4 = 15 & v17;
    v3 = 1 | v4;
    v3 = v16 << ((char)v3 & 63);
    v2 |= v3;
    v5 = v20 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v19 << ((char)v4 & 63);
    v7 = v20 >> 4;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v19 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 1;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v2 >>= 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    *((unsigned long *)&v2) = *((long long *)&v14) & v11;
    v3 = v10 ^ v9;
    v2 = (char *)v3 + -1 * *((long long *)&v2);
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    *(v28) = v0;
    return 0;
}
