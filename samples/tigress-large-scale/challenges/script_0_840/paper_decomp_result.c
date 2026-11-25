int VM_1()
{
    int tmp_3516;  // tmp #3516
    unsigned long long *v0;  // [bp-0x170], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned short
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long *, void*, unsigned long long
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x150], Other Possible Types: unsigned long long, void*
    unsigned long long v5;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x140]
    unsigned long long v7;  // [bp-0x138]
    unsigned long v8;  // [bp-0x68], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0x64]
    unsigned long v10;  // [bp-0x60]
    unsigned long v11;  // [bp-0x58]
    unsigned long v12;  // [bp-0x50]
    unsigned long long v13;  // [bp-0x48]
    unsigned int v14;  // [bp-0x40]
    unsigned int v15;  // [bp-0x3c]
    unsigned long v16;  // [bp-0x38]
    unsigned long v17;  // [bp-0x30], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0x2e]
    unsigned short v19;  // [bp-0x2c]
    unsigned short v20;  // [bp-0x28]
    void* v21;  // [bp-0x24]
    unsigned int v22;  // [bp-0x1c]
    unsigned int v23;  // [bp-0x18]
    unsigned long long *v25;  // rdi
    unsigned long long *v27;  // rsi

    v8 = 0x5381114cfe20000 & 1031811159 + *(v25);
    v10 = *(v25) * 621440308;
    v11 = *(v25) * *(v25) * 621440308;
    v12 = ...;
    *((unsigned long long *)&v14) = *(v25) * 621440308 + 1041308667 + (*(v25) >> 51 | *(v25) * 0x2000);
    v16 = ...;
    v17 = (*(v25) * 0x800000000000000 | *(v25) >> 5) * (*(v25) * 621440308 + 1041308667 + (*(v25) >> 51 | *(v25) * 0x2000) >> 3);
    v20 = v17;
    v17 = *((short *)((char *)&v17 + 2));
    tmp_3516 = *((short *)((char *)&v17 + 4));
    v1 = tmp_3516;
    v18 = v1;
    v19 = v20;
    v13 = (31 & *(v25) >> 7) * 8 | *(v25) >> 7;
    v21 = 0;
    while (true)
    {
        v0 = v21 < 6;
        if (!v0)
            break;
        v1 = v21 * 8;
        v0 = v1 + &v8;
        v2 = v21 * 8;
        v1 = v2 + &v8;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v3 = v21 * 8;
        v2 = v3 + &v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v21 * 8;
        v0 = v1 + &v8;
        v1 = 63 & v13;
        v1 *= 16;
        v3 = v21 * 8;
        v2 = v3 + &v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v21 * 8;
        v0 = v1 + &v8;
        v2 = v21 * 8;
        v1 = v2 + &v8;
        v1 = *(v1);
        v3 = v21 * 8;
        v2 = v3 + &v8;
        v2 = *(v2);
        v1 *= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v3 = v21 * 8;
        v2 = v3 + &v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v21;
        v1 *= 8;
        v0 = v1 + &v8;
        v1 = 15 & v10;
        v1 *= 4;
        v3 = 2 + v21;
        v3 *= 8;
        v2 = v3 + &v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v22 = *((int *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v22;
        v1 = 2 + v21;
        v1 *= 8;
        v0 = v1 + &v8;
        v2 = v21 * 8;
        v1 = v2 + &v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v3 = 2 + v21;
        v3 *= 8;
        v2 = v3 + &v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v23 = v14;
        v14 = (&v14)[1];
        v15 = v23;
        v1 = v21 * 8;
        v0 = v1 + &v8;
        v4 = v21 * 8;
        v3 = v4 + &v8;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v12 << ((char)v2 & 63);
        *(v0) = v1;
        v1 = 1 + v21;
        v21 = v1;
    }
    v1 = v10 ^ v8;
    v2 = v12 | v11;
    v1 *= v2;
    v5 = v17 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v16 >> ((char)v4 & 63);
    v6 = v17 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v16 << ((char)v5 & 63);
    v3 |= v4;
    v4 = *((long long *)&v14) + v13;
    v3 += v4;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v2 = v10 ^ v8;
    v3 = v12 | v11;
    v2 *= v3;
    v6 = v17 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v16 >> ((char)v5 & 63);
    v7 = v17 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v16 << ((char)v6 & 63);
    v4 |= v5;
    v5 = *((long long *)&v14) + v13;
    v4 += v5;
    v4 >>= 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    *(v27) = v1;
    return 0;
}
