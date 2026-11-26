extern void g_40a020;

int VM_1()
{
    unsigned long v0;  // [bp-0x3320], Other Possible Types: unsigned long long
    unsigned long long v1;  // [bp-0x3318], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x3310], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x3308], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x3300], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x32f8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x32f0]
    unsigned long long v7;  // [bp-0x32e8]
    unsigned long long v8;  // [bp-0x32e0]
    char v9;  // [bp-0x3228]
    unsigned long v10;  // [bp-0x68]
    unsigned short v11;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned short v12;  // [bp-0x5e]
    unsigned short v13;  // [bp-0x5a]
    unsigned long long v14;  // [bp-0x58]
    unsigned long v15;  // [bp-0x50]
    unsigned long v16;  // [bp-0x48]
    unsigned long v17;  // [bp-0x40]
    unsigned long v18;  // [bp-0x38], Other Possible Types: char
    char v19;  // [bp-0x35]
    unsigned long v20;  // [bp-0x30]
    unsigned short v21;  // [bp-0x28]
    char v22;  // [bp-0x26]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    memcpy(&v9, &g_40a020, 12720);
    v0 = *(v24) * 0x8000000000000;
    v1 = *(v24) >> 13;
    v0 |= v1;
    v10 = v0;
    v0 = 869074796 - v0;
    v0 |= *(v24);
    v11 = v0;
    v0 = *(v24) >> 49;
    v1 = *(v24) * 0x8000;
    v0 |= v1;
    v0 >>= 49;
    v1 = *(v24) >> 49;
    v2 = *(v24) * 0x8000;
    v1 |= v2;
    v1 *= 0x8000;
    v0 |= v1;
    v14 = v0;
    v3 = v0 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v11 >> ((char)v1 & 63);
    v4 = v14 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v11 << ((char)v2 & 63);
    v0 |= v1;
    v1 = 890321676 + *(v24);
    v0 += v1;
    v15 = v0;
    v4 = v10 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 157015703 << ((char)v2 & 63);
    v0 = v1;
    v1 = v15 + *(v24);
    v0 += v1;
    v16 = v0;
    v3 = v14 >> 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 = *(v24) << ((char)v1 & 63);
    v17 = v0;
    v0 = v10 & *(v24);
    v18 = v0;
    v21 = v11;
    v11 = *((short *)((char *)&v11 + 6));
    v13 = *((short *)((char *)&v11 + 2));
    v12 = v21;
    v0 = v10 + v0;
    v20 = v0;
    v22 = *((char *)&v18 + 3);
    v19 = v18;
    v18 = v22;
    v0 += v16;
    v10 = v0;
    v0 = v11 + v0;
    v6 = v15 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v14 >> ((char)v4 & 63);
    v7 = v15 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v14 << ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v5 = 15 & v20;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v18 << ((char)v4 & 63);
    v6 = 15 & v20;
    v5 = 1 | v6;
    v4 = v18 >> ((char)v5 & 63);
    v3 |= v4;
    v7 = v17 >> 2;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 = v16 << ((char)v5 & 63);
    v3 += v4;
    v3 >>= 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v1 = v11 + v10;
    v7 = v15 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v14 >> ((char)v5 & 63);
    v8 = v15 >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v14 << ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v6 = 15 & v20;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v18 << ((char)v5 & 63);
    v7 = 15 & v20;
    v6 = 1 | v7;
    v5 = v18 >> ((char)v6 & 63);
    v4 |= v5;
    v8 = v17 >> 2;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v5 = v16 << ((char)v6 & 63);
    v4 += v5;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    *(v25) = v0;
    return 0;
}
