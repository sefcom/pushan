extern void g_408020;

int VM_1()
{
    unsigned long v0;  // [bp-0x2220], Other Possible Types: unsigned long long
    unsigned long v1;  // [bp-0x2218], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x2210], Other Possible Types: unsigned long long *
    unsigned long long v3;  // [bp-0x2208], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2200], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x21f8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x21f0]
    unsigned long long v7;  // [bp-0x21e8], Other Possible Types: unsigned long
    unsigned long v8;  // [bp-0x21e0], Other Possible Types: unsigned long long
    unsigned long long v9;  // [bp-0x21d8]
    unsigned long long v10;  // [bp-0x21d0]
    unsigned long long v11;  // [bp-0x21c8]
    char v12;  // [bp-0x2128]
    unsigned long v13;  // [bp-0x58]
    unsigned long v14;  // [bp-0x50]
    unsigned long v15;  // [bp-0x48]
    unsigned long v16;  // [bp-0x40]
    unsigned short v17;  // [bp-0x3e]
    unsigned short v18;  // [bp-0x3a]
    unsigned long long v19;  // [bp-0x38]
    unsigned long v20;  // [bp-0x30]
    unsigned long v21;  // [bp-0x28]
    unsigned long long v22;  // [bp-0x20]
    unsigned short v23;  // [bp-0x18]
    unsigned long long *v25;  // rdi
    unsigned long v26;  // rsi

    memcpy(&v12, &g_408020, 8376);
    v0 = *(v25) * 559880427;
    v0 *= 201620095593380420;
    v13 = v0;
    v0 += *(v25);
    v14 = v0;
    v0 = *(v25) - v13;
    v4 = v14 >> 59;
    v5 = v14 * 32;
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v1 = *(v25) - v13;
    v4 = v14 >> 59;
    v5 = v14 * 32;
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v15 = v0;
    v0 = v14 + *(v25);
    v16 = v0;
    v0 = 279927185 | *(v25);
    v1 = v13 + 688387591;
    v0 *= v1;
    v19 = v0;
    v3 = v16 >> 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 = *(v25) >> ((char)v1 & 63);
    v1 = v19 >> 63;
    v2 = v19 * 2;
    v1 |= v2;
    v1 |= 253474169;
    v0 -= v1;
    v20 = v0;
    v0 = *(v25) * 0x20000000000000;
    v1 = *(v25) >> 11;
    v0 |= v1;
    v0 = 0xa3900 + v0;
    v21 = v0;
    v0 = v19 * 8;
    v0 ^= *(v25);
    v22 = v0;
    v23 = *((short *)((char *)&v16 + 2));
    v17 = *((short *)((char *)&v16 + 6));
    v18 = v23;
    v0 = 7 & v21;
    v0 *= 4;
    v0 |= v22;
    v22 = v0;
    v0 = v14 | v13;
    v3 = v15 * v16;
    v3 >>= 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v8 = v20 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v19 >> ((char)v5 & 63);
    v8 = v20 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v19 << ((char)v6 & 63);
    v4 |= v5;
    v11 = v22 >> 2;
    v10 = 15 & v11;
    v9 = 1 | v10;
    v8 = 64 - v9;
    v7 = v21 << ((char)v8 & 63);
    v11 = v22 >> 2;
    v10 = 15 & v11;
    v9 = 1 | v10;
    v8 = v21 >> ((char)v9 & 63);
    v7 |= v8;
    v7 >>= 1;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 <<= (char)v5 & 63;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v1 = v14 | v13;
    v4 = v15 * v16;
    v4 >>= 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v8 = v20 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v19 >> ((char)v5 & 63);
    v8 = v20 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v19 << ((char)v6 & 63);
    v4 |= v5;
    v11 = v22 >> 2;
    v10 = 15 & v11;
    v9 = 1 | v10;
    v8 = 64 - v9;
    v7 = v21 << ((char)v8 & 63);
    v11 = v22 >> 2;
    v10 = 15 & v11;
    v9 = 1 | v10;
    v8 = v21 >> ((char)v9 & 63);
    v7 |= v8;
    v7 >>= 1;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 <<= (char)v5 & 63;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v2 = v26;
    *(v2) = v0;
    return 0;
}
