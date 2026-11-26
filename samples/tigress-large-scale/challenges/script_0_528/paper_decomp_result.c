int VM_1()
{
    unsigned long long *v0;  // [bp-0x170], Other Possible Types: void*, unsigned short, unsigned long, unsigned int, unsigned short *
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, void*, char, unsigned long long *
    unsigned long v2;  // [bp-0x160], Other Possible Types: void*, unsigned long long *, unsigned long long, char, unsigned short *
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x148], Other Possible Types: void*, unsigned long long *
    unsigned long long v6;  // [bp-0x140], Other Possible Types: void*
    char v7;  // [bp-0x68]
    char v8;  // [bp-0x61]
    unsigned long long v9;  // [bp-0x60]
    unsigned long long v10;  // [bp-0x58]
    unsigned long v11;  // [bp-0x50]
    unsigned long v12;  // [bp-0x48]
    unsigned long long v13;  // [bp-0x40], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x3c]
    unsigned short v15;  // [bp-0x3a]
    unsigned long v16;  // [bp-0x38], Other Possible Types: unsigned long long
    unsigned long v17;  // [bp-0x30]
    unsigned short v18;  // [bp-0x2c]
    unsigned short v19;  // [bp-0x2a]
    void* v20;  // [bp-0x28]
    char v21;  // [bp-0x20]
    unsigned short v22;  // [bp-0x1c]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    *((unsigned long long *)&v7) = 14807835575558069214 + (570222979 | *(v24));
    v9 = (*(v24) >> ((char)(64 - (1 | 15 & 14807835575558069214 + (570222979 | *(v24)) >> 3)) & 63) | *(v24) << ((char)(1 | 15 & 14807835575558069214 + (570222979 | *(v24)) >> 3) & 63)) >> 57 | (*(v24) >> ((char)(64 - (1 | 15 & 14807835575558069214 + (570222979 | *(v24)) >> 3)) & 63) | *(v24) << ((char)(1 | 15 & 14807835575558069214 + (570222979 | *(v24)) >> 3) & 63)) * 128;
    v10 = ((*(v24) >> ((char)(64 - (1 | 15 & 14807835575558069214 + (570222979 | *(v24)) >> 3)) & 63) | *(v24) << ((char)(1 | 15 & 14807835575558069214 + (570222979 | *(v24)) >> 3) & 63)) >> 57 | (*(v24) >> ((char)(64 - (1 | 15 & 14807835575558069214 + (570222979 | *(v24)) >> 3)) & 63) | *(v24) << ((char)(1 | 15 & 14807835575558069214 + (570222979 | *(v24)) >> 3) & 63)) * 128) & 14807835575558069214 + (570222979 | *(v24)) & *(v24);
    v11 = 251020432 + *(v24);
    v12 = ...;
    v13 = (*(v24) >> 59 | *(v24) * 32) << ((char)(64 - (1 | 15 & 987302644 * (*(v24) + 265827480))) & 63) | (*(v24) >> 59 | *(v24) * 32) >> ((char)(1 | 15 & 987302644 * (*(v24) + 265827480)) & 63);
    v16 = ...;
    v17 = *(v24) * 129954162;
    v20 = 0;
    while (true)
    {
        v0 = v20 < 7;
        if (!v0)
            break;
        v1 = v20 * 8;
        v0 = v1;
        v0 = &(&v7)[(int)v0];
        v1 = 15 & v13;
        v1 *= 8;
        v3 = v20 * 8;
        v2 = v3;
        v2 = &(&v7)[(int)v2];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v21 = v7;
        v7 = (&v7)[7];
        v8 = v21;
        v1 = v20 * 8;
        v0 = v1;
        v0 = &(&v7)[(int)v0];
        v2 = v20 * 8;
        v1 = v2;
        v1 = &(&v7)[(int)v1];
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v3 = v20 * 8;
        v2 = v3;
        v2 = &(&v7)[(int)v2];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v20;
        v1 = v2 * 8;
        v0 = v1;
        v0 = &(&v7)[(int)v0];
        v5 = v20 * 8;
        v4 = v5;
        v4 = &(&v7)[(int)v4];
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        *((long long *)&v1) = *((long long *)&v7) >> ((char)v1 & 63);
        v6 = v20 * 8;
        v5 = v6;
        v5 = &(&v7)[(int)v5];
        v5 = *(v5);
        v4 = v5 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        *((long long *)&v2) = *((long long *)&v7) << ((char)v3 & 63);
        *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
        v1 = 15 & *((long long *)&v1);
        v1 *= 8;
        v4 = 1 + v20;
        v3 = v4 * 8;
        v2 = v3;
        v2 = &(&v7)[(int)v2];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v20;
        v2 = v3 * 8;
        v1 = v2;
        v1 = &(&v7)[(int)v1];
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = 1 + v20;
        v3 = v4 * 8;
        v2 = v3;
        v2 = &(&v7)[(int)v2];
        *(v2) = v0;
        v1 = v20 * 8;
        v0 = v1;
        v0 = &(&v7)[(int)v0];
        v2 = v20 * 8;
        v1 = v2;
        v1 = &(&v7)[(int)v1];
        v1 = *(v1);
        v1 ^= v16;
        v1 = 31 & v1;
        v1 *= 8;
        v3 = v20 * 8;
        v2 = v3;
        v2 = &(&v7)[(int)v2];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v20;
        v20 = v1;
    }
    v1 = v10 | v16;
    v1 = 15 & v1;
    v1 *= 8;
    v1 |= v16;
    v16 = v1;
    v22 = *((short *)((char *)&v17 + 4));
    v18 = *((short *)((char *)&v17 + 6));
    v19 = v22;
    v0 = *((short *)((char *)&v13 + 4));
    v14 = v13;
    v13 = *((short *)((char *)&v13 + 6));
    v15 = v0;
    v4 = v9 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    *((long long *)&v1) = *((long long *)&v7) << ((char)v2 & 63);
    v3 = v9 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    *((long long *)&v2) = *((long long *)&v7) >> ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    v2 = v10 * v11;
    v1 = v2 + *((long long *)&v1);
    v4 = v13 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v12 >> ((char)v2 & 63);
    v5 = v13 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v12 << ((char)v4 & 63);
    v2 |= v3;
    v6 = v17 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v16 << ((char)v4 & 63);
    v5 = v17 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v16 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 + v2;
    v1 -= v2;
    *(v25) = v1;
    return 0;
}
