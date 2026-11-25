extern void g_409020;

int VM_1()
{
    unsigned long v0;  // [bp-0x29a8], Other Possible Types: unsigned long long
    unsigned long v1;  // [bp-0x29a0], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x2998], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x2990], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2988], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x2980], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x2978]
    unsigned long long v7;  // [bp-0x2970]
    unsigned long long v8;  // [bp-0x2968]
    char v9;  // [bp-0x28b8]
    unsigned long v10;  // [bp-0x58]
    unsigned long long v11;  // [bp-0x48]
    unsigned long long v12;  // [bp-0x40]
    unsigned long long v13;  // [bp-0x38]
    unsigned long v14;  // [bp-0x30], Other Possible Types: unsigned long long
    unsigned long v15;  // [bp-0x28]
    unsigned long v16;  // [bp-0x20]
    unsigned long long *v18;  // rdi
    unsigned long long *v19;  // rsi

    memcpy(&v9, &g_409020, 10320);
    v0 = *(v18) * 0x800000000000000;
    v1 = *(v18) >> 5;
    v0 |= v1;
    v10 = v0;
    v0 = 67168518 & *(v18);
    v11 = v0;
    v0 *= 0x2000000000000;
    v1 = v11 >> 15;
    v0 |= v1;
    v4 = v10 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = *(v18) >> ((char)v2 & 63);
    v3 = v10 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = *(v18) << ((char)v2 & 63);
    v1 |= v2;
    v0 |= v1;
    v12 = v0;
    v0 = 185101187 + *(v18);
    v0 >>= 7;
    v13 = v0;
    v0 = v10 >> 59;
    v1 = v10 * 32;
    v0 |= v1;
    v0 |= *(v18);
    v14 = v0;
    v1 = v14 * 0x800000000000000;
    v2 = v14 >> 5;
    v1 |= v2;
    v0 = v11 - v1;
    v1 = v12 + *(v18);
    v0 |= v1;
    v15 = v0;
    v0 = *(v18) >> 5;
    v1 = v11 | 659264066;
    v0 -= v1;
    v16 = v0;
    v1 = 31 & v11;
    v0 = v1 * 16;
    v0 |= v12;
    v12 = v0;
    v0 += v14;
    v14 = v0;
    v4 = 15 & v12;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v11 << ((char)v2 & 63);
    v5 = 15 & v12;
    v4 = 1 | v5;
    v3 = v11 >> ((char)v4 & 63);
    v2 |= v3;
    v2 >>= 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v10 * 2;
    v0 = v1 << ((char)v0 & 63);
    v1 = v10 * 2;
    v5 = 15 & v12;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v11 << ((char)v3 & 63);
    v6 = 15 & v12;
    v5 = 1 | v6;
    v4 = v11 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v6 = v14 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v13 >> ((char)v4 & 63);
    v5 = v14 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v13 << ((char)v4 & 63);
    v3 |= v4;
    v6 = v16 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v15 << ((char)v4 & 63);
    v7 = v16 >> 3;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v15 >> ((char)v6 & 63);
    v4 |= v5;
    v3 *= v4;
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v5 = v14 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v13 >> ((char)v3 & 63);
    v4 = v14 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v13 << ((char)v3 & 63);
    v2 |= v3;
    v5 = v16 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v15 << ((char)v3 & 63);
    v6 = v16 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v15 >> ((char)v5 & 63);
    v3 |= v4;
    v2 *= v3;
    v2 >>= 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v6 = 15 & v12;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v11 << ((char)v4 & 63);
    v7 = 15 & v12;
    v6 = 1 | v7;
    v5 = v11 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v3 = v10 * 2;
    v2 = v3 << ((char)v2 & 63);
    v3 = v10 * 2;
    v7 = 15 & v12;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v11 << ((char)v5 & 63);
    v8 = 15 & v12;
    v7 = 1 | v8;
    v6 = v11 >> ((char)v7 & 63);
    v5 |= v6;
    v5 >>= 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 >>= (char)v4 & 63;
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    *(v19) = v0;
    return 0;
}
