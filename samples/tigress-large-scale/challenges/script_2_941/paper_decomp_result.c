int VM_1()
{
    unsigned long long *v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned long long, unsigned int
    unsigned long v1;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v2;  // [bp-0x270], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x268], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x260], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x258], Other Possible Types: void*
    unsigned long long v6;  // [bp-0x78]
    unsigned long v7;  // [bp-0x70]
    unsigned long v8;  // [bp-0x68]
    unsigned long v9;  // [bp-0x60]
    unsigned long v10;  // [bp-0x58]
    unsigned int v11;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned int v12;  // [bp-0x4c]
    unsigned long long v13;  // [bp-0x48]
    unsigned long v14;  // [bp-0x40]
    void* v15;  // [bp-0x38], Other Possible Types: unsigned long long
    unsigned int v16;  // [bp-0x2c]
    unsigned long long *v18;  // rdi
    unsigned long long *v19;  // rsi

    v6 = 0x53b027a8000 ^ *(v18);
    v7 = *(v18) >> ((char)(64 - (1 | 15 & (0x53b027a8000 ^ *(v18)) >> 2)) & 63) | *(v18) << ((char)(1 | 15 & (0x53b027a8000 ^ *(v18)) >> 2) & 63);
    v10 = ...;
    v11 = ...;
    v13 = 84835273 ^ *(v18);
    v14 = *(v18) >> ((char)(64 - (1 | 15 & (0x53b027a8000 ^ *(v18)) >> 3)) & 63) | *(v18) << ((char)(1 | 15 & (0x53b027a8000 ^ *(v18)) >> 3) & 63);
    v15 = 1;
    while (true)
    {
        v0 = v15 < 7;
        if (!v0)
            break;
        v1 = v15 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = v15 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v15 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v15;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = -1 + v15;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = -1 + v15;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 ^= v13;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v15 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = v15 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = -1 + v15;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v4 = v15 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 + -0x1 * v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v15;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = -1 + v15;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v15 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v5 = -1 + v15;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 += v3;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v15;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = -1 + v15;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v2 = 63 & v10;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v15 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = -1 + v15;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = -1 + v15;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = 1 + v15;
        v15 = v1;
    }
    v15 = 0;
    while (true)
    {
        v0 = v15 < 7;
        if (!v0)
            break;
        v2 = 1 + v15;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = 1 + v15;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = 1 + v15;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v4 = v15 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 >>= (char)v3 & 63;
        v5 = 1 + v15;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v5 = v15 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 <<= (char)v4 & 63;
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v15;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = 1 + v15;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = 1 + v15;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v15;
        v15 = v1;
    }
    v2 = v6 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v14 << ((char)v2 & 63);
    v8 = v1;
    v1 = v11 - v14;
    v9 = v1;
    v16 = v11;
    v11 = *((int *)((char *)&v11 + 4));
    v12 = v16;
    v1 = v13 * v14;
    v2 = *((long long *)&v11) ^ v10;
    v1 += v2;
    v3 = 7 & v7;
    v3 = 1 | v3;
    v2 = v6 >> ((char)v3 & 63);
    v3 = v8 - v9;
    v2 = v3 | v2;
    v1 = v2 - v1;
    *(v19) = v1;
    return 0;
}
