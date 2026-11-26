extern void g_409020;

int VM_1()
{
    unsigned long v0;  // [bp-0x25a8], Other Possible Types: unsigned long long
    unsigned long v1;  // [bp-0x25a0], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x2598], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x2590], Other Possible Types: unsigned long
    char v4;  // [bp-0x24b8]
    unsigned long v5;  // [bp-0x58]
    unsigned long v6;  // [bp-0x50]
    unsigned long v7;  // [bp-0x48]
    unsigned long v8;  // [bp-0x40]
    char v9;  // [bp-0x3a]
    char v10;  // [bp-0x39]
    unsigned long v11;  // [bp-0x38]
    unsigned long v12;  // [bp-0x30]
    unsigned long v13;  // [bp-0x28]
    unsigned long long v14;  // [bp-0x20]
    char v15;  // [bp-0x18]
    unsigned long long *v17;  // rdi
    unsigned long long *v18;  // rsi

    memcpy(&v4, &g_409020, 9288);
    v0 = *(v17) >> 3;
    v1 = *(v17) * 0x2000000000000000;
    v0 = v1 | v0;
    v5 = v0;
    v2 = v5 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = *(v17) >> ((char)v2 & 63);
    v3 = v5 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = *(v17) << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 * 271785573;
    v6 = v0;
    v0 = 484087969 & v5;
    v0 >>= 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = *(v17) << ((char)v0 & 63);
    v3 = 484087969 & v5;
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = *(v17) >> ((char)v2 & 63);
    v0 = v1 | v0;
    v7 = v0;
    v1 = *(v17) - v6;
    v0 = v1 * 1811639479;
    v8 = v0;
    v0 = v6 | *(v17);
    v11 = v0;
    v0 = *(v17) >> 11;
    v1 = *(v17) * 0x20000000000000;
    v0 = v1 | v0;
    v2 = v11 + v6;
    v1 = v2 | v8;
    v1 >>= 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v3 = v11 + v6;
    v2 = v3 | v8;
    v2 >>= 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = *(v17) >> 11;
    v3 = *(v17) * 0x20000000000000;
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v12 = v0;
    v0 = v5 + *(v17);
    v2 = v8 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v12 >> ((char)v2 & 63);
    v1 += v7;
    v1 >>= 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v3 = v8 >> 2;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v12 >> ((char)v3 & 63);
    v2 += v7;
    v2 >>= 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v5 + *(v17);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v13 = v0;
    v1 = v12 ^ v7;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = *(v17) >> ((char)v1 & 63);
    v2 = v12 ^ v7;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = *(v17) << ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = 31 & v5;
    v1 = v2 * 16;
    v0 = v1 | v0;
    v15 = *((char *)&v8 + 6);
    v9 = *((char *)&v8 + 7);
    v10 = v15;
    v2 = v13 + v8;
    v2 = 31 & v2;
    v1 = v2 * 16;
    v0 = v1 | v0;
    v14 = v0;
    v0 = v8 + v7;
    v2 = v6 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v5 >> ((char)v2 & 63);
    v3 = v6 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v5 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 += v1;
    v1 = v12 & v11;
    v2 = v13 - v14;
    v2 >>= 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v3 = v13 - v14;
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v12 & v11;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 -= v1;
    *(v18) = v0;
    return 0;
}
