extern void g_408020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x2210], Other Possible Types: unsigned int
    unsigned long v1;  // [bp-0x2208], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v2;  // [bp-0x2200], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x21f8], Other Possible Types: unsigned long long, void*
    unsigned long long v4;  // [bp-0x21f0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x21e8]
    char v6;  // [bp-0x2118]
    unsigned long long v7;  // [bp-0x58]
    unsigned long v8;  // [bp-0x50]
    unsigned long v9;  // [bp-0x48]
    unsigned long v10;  // [bp-0x40]
    unsigned long v11;  // [bp-0x38], Other Possible Types: unsigned long long
    unsigned long v12;  // [bp-0x30]
    unsigned long v13;  // [bp-0x28]
    unsigned long v14;  // [bp-0x20]
    void* v15;  // [bp-0x18]
    unsigned long long *v17;  // rdi
    unsigned long long *v18;  // rsi

    memcpy(&v6, &g_408020, 8368);
    v1 = 831122488 & *(v17);
    v7 = v1;
    v1 = *(v17) * 0x800000000000000;
    v2 = *(v17) >> 5;
    v1 |= v2;
    v1 *= 0x80000000000000;
    v2 = *(v17) * 0x800000000000000;
    v3 = *(v17) >> 5;
    v2 |= v3;
    v2 >>= 9;
    v1 |= v2;
    v8 = v1;
    v1 *= 0x200000000000000;
    v2 = v8 >> 7;
    v1 |= v2;
    v2 = *(v17) * 774931601;
    v1 = v2 - v1;
    v9 = v1;
    v1 = *(v17) >> 63;
    v2 = *(v17) * 2;
    v1 |= v2;
    v2 = v7 >> 7;
    v2 |= v9;
    v1 = v2 + v1;
    v10 = v1;
    v4 = v7 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v9 << ((char)v3 & 63);
    v5 = v7 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v9 >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 + v1;
    v4 = 15 & v8;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = *(v17) << ((char)v3 & 63);
    v5 = 15 & v8;
    v4 = 1 | v5;
    v3 = *(v17) >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 - v1;
    v11 = v1;
    v1 = *(v17) * v1;
    v2 = v10 | v7;
    v1 = v2 + v1;
    v12 = v1;
    v2 = v8 - v9;
    v1 = *(v17) * v2;
    v13 = v1;
    v1 = 667677637 + *(v17);
    v2 = v8 >> 61;
    v3 = v8 * 8;
    v2 |= v3;
    v1 = v2 + v1;
    v14 = v1;
    v15 = 0;
    while (true)
    {
        v0 = v15 < 7;
        if (!v0)
            break;
        v3 = v15 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v4 = 1 + v15;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 *= v2;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v2 = 1 + v15;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = 1 + v15;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v4 = 1 + v15;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v15;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v3 = v11 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v4 = 1 + v15;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v4 = v11 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        v11 = v1;
        v1 = 2 + v15;
        v15 = v1;
    }
    v1 = v8 + v7;
    v2 = v10 + v9;
    v1 *= v2;
    v2 = v12 + v11;
    v3 = v14 + v13;
    v2 = v3 & v2;
    v1 *= v2;
    *(v18) = v1;
    return 0;
}
