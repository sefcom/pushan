int VM_1()
{
    unsigned long long *v0;  // [bp-0x290], Other Possible Types: unsigned int, unsigned long, unsigned long long
    unsigned long v1;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x270], Other Possible Types: unsigned long long
    unsigned long v5;  // [bp-0x268], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0x260]
    unsigned long v7;  // [bp-0x88]
    unsigned long v8;  // [bp-0x80]
    unsigned long v9;  // [bp-0x78]
    unsigned long v10;  // [bp-0x70]
    unsigned long v11;  // [bp-0x68]
    char v12;  // [bp-0x66]
    char v13;  // [bp-0x65]
    unsigned long long v14;  // [bp-0x60], Other Possible Types: char
    char v15;  // [bp-0x5f]
    unsigned long v16;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v17;  // [bp-0x4c]
    unsigned long long v18;  // [bp-0x48]
    char v19;  // [bp-0x3c]
    char v20;  // [bp-0x3b]
    unsigned long long *v22;  // rdi
    unsigned long long *v23;  // rsi

    v7 = 1428216673 + *(v22);
    v8 = (304404822 + *(v22)) * (1428216673 + *(v22)) * 2;
    v9 = *(v22) * 0x8000000000000 | *(v22) >> 13;
    v10 = *(v22) * 2;
    v11 = *(v22) + 2195426059 + *(v22) * 2 | (304404822 + *(v22)) * (1428216673 + *(v22)) * 2 | *(v22);
    v14 = ...;
    v16 = *(v22) >> 49 | *(v22) * 0x8000;
    v18 = 1;
    while (true)
    {
        v0 = v18 < 6;
        if (!v0)
            break;
        v2 = -1 + v18;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v2 = v18 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v5 = 2 + v18;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v5 = 2 + v18;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v4 = v18 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v18;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v4 = v18 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v16 + v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v4 = -1 + v18;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v18 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v3 = 15 & v9;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v11 >> ((char)v2 & 63);
        v3 = 15 & v9;
        v2 = 1 | v3;
        v2 = v11 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v0 = *((int *)((char *)&v16 + 4));
        v17 = v16;
        v16 = v0;
        v1 = 2 + v18;
        v18 = v1;
    }
    v1 = v14 - v9;
    v19 = v14;
    v14 = *((char *)&v14 + 1);
    v15 = v19;
    v20 = *((char *)&v11 + 2);
    v12 = *((char *)&v11 + 3);
    v13 = v20;
    v2 = v16 ^ v1;
    v4 = v14 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v11 << ((char)v3 & 63);
    v6 = v14 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v11 >> ((char)v5 & 63);
    v3 |= v4;
    v2 |= v3;
    v2 >>= 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = v9 - v10;
    v3 = v8 ^ v7;
    v2 = v3 * v2;
    v1 = v2 << ((char)v1 & 63);
    *(v23) = v1;
    return 0;
}
