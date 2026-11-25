extern void g_40c020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x42e0], Other Possible Types: void*, char *, unsigned short *, unsigned long, unsigned int *, unsigned int
    unsigned long v1;  // [bp-0x42d8], Other Possible Types: unsigned long long, void*, unsigned short, unsigned short *, char *, char, unsigned int, unsigned long long *, unsigned int *
    unsigned long v2;  // [bp-0x42d0], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *
    unsigned long v3;  // [bp-0x42c8], Other Possible Types: void*, unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x42c0], Other Possible Types: unsigned long long
    unsigned long v5;  // [bp-0x42b8], Other Possible Types: unsigned long long
    char v6;  // [bp-0x41e8]
    unsigned long long v7;  // [bp-0x78]
    unsigned long v8;  // [bp-0x70]
    unsigned long v9;  // [bp-0x68]
    unsigned long long v10;  // [bp-0x60]
    char v11;  // [bp-0x58]
    char v12;  // [bp-0x55]
    char v13;  // [bp-0x53]
    unsigned long v14;  // [bp-0x50], Other Possible Types: unsigned short
    unsigned short v15;  // [bp-0x4a]
    unsigned long v16;  // [bp-0x48]
    unsigned int v17;  // [bp-0x40]
    unsigned int v18;  // [bp-0x3c]
    void* v19;  // [bp-0x38]
    unsigned int v20;  // [bp-0x30]
    unsigned short v21;  // [bp-0x28]
    char v22;  // [bp-0x26]
    char v23;  // [bp-0x25]
    unsigned short v24;  // [bp-0x24]
    char v25;  // [bp-0x22]
    unsigned long long *v27;  // rdi
    unsigned long long *v28;  // rsi

    memcpy(&v6, &g_40c020, 16728);
    v2 = 588725475 + *(v27);
    v1 = 20962465208319490 | v2;
    v7 = v1;
    v1 = *(v27) * 0x20000000000000;
    v2 = *(v27) >> 11;
    v1 |= v2;
    v8 = v1;
    v2 = v1 ^ *(v27);
    v1 = v2 * 2;
    v9 = v1;
    v1 = *(v27) >> 59;
    v2 = *(v27) * 32;
    v1 |= v2;
    v10 = v1;
    v2 = 46555797 + v7;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = *(v27) << ((char)v1 & 63);
    *((unsigned long *)&v11) = v1;
    v2 = *(v27) >> 1;
    v1 = v2 * 0x8000000000000;
    v2 = *(v27) >> 1;
    v2 >>= 13;
    v1 |= v2;
    v14 = v1;
    v1 = v9 + 971233102;
    v2 = *(v27) * 32;
    v1 += v2;
    v16 = v1;
    v1 = v7 & v8;
    v4 = 15 & v16;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = *(v27) << ((char)v2 & 63);
    v5 = 15 & v16;
    v4 = 1 | v5;
    v3 = *(v27) >> ((char)v4 & 63);
    v2 |= v3;
    v1 += v2;
    *((unsigned long *)&v17) = v1;
    v19 = 0;
    while (true)
    {
        v0 = v19 < 7;
        if (!v0)
            break;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v20 = v1;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v1 = *(v2);
        *(v0) = v1;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v20;
        v1 = *((short *)((char *)&v14 + 6));
        v15 = v14;
        v14 = v1;
        v1 = v19 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v19;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v4 = v7 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v5 = 1 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v5 = 1 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v5 = v7 >> 1;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 |= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v19 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 >>= 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        *(v0) = v1;
        v1 = v19 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        v21 = v1;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v21;
        v1 = v19 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v5 = 1 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 ^ v7;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 1 + v2;
        v1 = *(v1);
        v22 = v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 1 + v1;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v22;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v23 = v1;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 3 + v1;
        *(v0) = v23;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        v24 = v1;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 6 + v1;
        *(v0) = v24;
        v2 = 1 + v19;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 ^ v1;
        *(v0) = v1;
        v25 = (&v11)[5];
        v13 = (&v11)[3];
        v12 = v25;
        v1 = (&v17)[1];
        v18 = v17;
        v17 = v1;
        v1 = v19 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v3 = v16 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 1 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v1 = v19 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v19;
        v19 = v1;
    }
    v1 = v14 + *((long long *)&v11);
    v2 = *((long long *)&v17) + v16;
    v1 = v2 ^ v1;
    v2 = v7 * v8;
    v3 = v10 & v9;
    v2 -= v3;
    v1 += v2;
    *(v28) = v1;
    return 0;
}
