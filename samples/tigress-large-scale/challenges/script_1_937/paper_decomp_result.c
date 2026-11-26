extern void g_408020;

int VM_1()
{
    unsigned int v0;  // [bp-0x2230], Other Possible Types: unsigned long, unsigned long long
    unsigned long long v1;  // [bp-0x2228], Other Possible Types: unsigned long
    unsigned long v2;  // [bp-0x2220], Other Possible Types: unsigned long long
    unsigned long v3;  // [bp-0x2218], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x2210]
    unsigned long long v5;  // [bp-0x2208]
    unsigned long long v6;  // [bp-0x2200], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x21f8]
    unsigned long long v8;  // [bp-0x21f0], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x21e8], Other Possible Types: unsigned long
    char v10;  // [bp-0x2138]
    unsigned long v11;  // [bp-0x58]
    unsigned long v12;  // [bp-0x50]
    unsigned long v13;  // [bp-0x48]
    unsigned long v14;  // [bp-0x40]
    unsigned long long v15;  // [bp-0x38]
    unsigned long long v16;  // [bp-0x30]
    unsigned short v17;  // [bp-0x28], Other Possible Types: unsigned long long
    unsigned short v18;  // [bp-0x22]
    unsigned long v19;  // [bp-0x20]
    unsigned short v20;  // [bp-0x18]
    unsigned long long *v22;  // rdi
    unsigned long long *v23;  // rsi

    memcpy(&v10, &g_408020, 8400);
    v1 = *(v22) - 124702920;
    v11 = v1;
    v1 = *(v22) - 170557759;
    v12 = v1;
    v1 = *(v22) * 1024805631;
    v13 = v1;
    v1 = 805433897 ^ v11;
    v1 += *(v22);
    v14 = v1;
    v1 -= 771543396;
    v1 += *(v22);
    v15 = v1;
    v2 = 237966846 & *(v22);
    v8 = v11 * 128;
    v8 >>= 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v5 = 538513356 << ((char)v6 & 63);
    v9 = v11 * 128;
    v9 >>= 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = 538513356 >> ((char)v7 & 63);
    v5 |= v6;
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v16 = v2;
    v1 = 980390689 & *(v22);
    v17 = v1;
    v1 = 885731534 | v13;
    v2 = *(v22) * v12;
    v1 += v2;
    v19 = v1;
    v2 = 7 & v1;
    v1 = 1 | v2;
    v0 = v17 << ((char)v1 & 63);
    v1 = v16 + v15;
    v0 = v1 * v0;
    v1 = v14 & v13;
    v5 = v12 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v11 >> ((char)v3 & 63);
    v6 = v12 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v11 << ((char)v4 & 63);
    v2 |= v3;
    v1 ^= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v1 = 15 & v17;
        v1 *= 4;
        v1 |= v19;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v2 = v1 + v11;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
    }
    v20 = v17;
    v17 = 0;
    v18 = v20;
    v1 = v15 + v17;
    v1 = v17 * v1;
    v2 = v16 ^ v15;
    v1 |= v2;
    v5 = v14 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v13 >> ((char)v3 & 63);
    v6 = v14 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v13 << ((char)v4 & 63);
    v2 |= v3;
    v3 = v12 ^ v11;
    v2 = v3 * v2;
    v1 |= v2;
    *(v23) = v1;
    return 0;
}
