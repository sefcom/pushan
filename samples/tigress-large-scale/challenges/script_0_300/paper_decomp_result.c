int VM_1()
{
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150]
    unsigned long long v5;  // [bp-0x68]
    unsigned long long v6;  // [bp-0x60]
    unsigned long long v7;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x50]
    unsigned long long v9;  // [bp-0x48], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x44]
    unsigned long v11;  // [bp-0x40], Other Possible Types: unsigned short, unsigned int, unsigned long long
    char v12;  // [bp-0x3f]
    unsigned short v13;  // [bp-0x3c], Other Possible Types: unsigned int
    unsigned short v14;  // [bp-0x3a], Other Possible Types: char
    unsigned long long v15;  // [bp-0x38]
    unsigned long long v16;  // [bp-0x30], Other Possible Types: unsigned short
    char v17;  // [bp-0x2f]
    char v18;  // [bp-0x2d]
    char v19;  // [bp-0x2c], Other Possible Types: unsigned short
    unsigned int v20;  // [bp-0x24]
    char v21;  // [bp-0x20]
    unsigned short v22;  // [bp-0x1e]
    char v23;  // [bp-0x1c]
    unsigned int v24;  // [bp-0x1a]
    unsigned long long *v26;  // rdi
    unsigned long long *v27;  // rsi

    v5 = *(v26) * 473739814;
    v6 = (*(v26) >> ((char)(1 | 7 & *(v26) * 473739814 >> 1) & 63)) * 2;
    v7 = (946919387 << ((char)(1 | 15 & *(v26) * 473739814) & 63)) + 785625595 | *(v26) - 393266336;
    v8 = ((*(v26) >> ((char)(1 | 7 & *(v26) * 473739814 >> 1) & 63)) * 2 << ((char)(1 | 7 & *(v26) * 473739814 >> 1) & 63)) + *(v26);
    v9 = (*(v26) >> 7) * ((*(v26) >> ((char)(1 | 7 & *(v26) * 473739814 >> 1) & 63)) * 2 >> ((char)(1 | 7 & ((946919387 << ((char)(1 | 15 & *(v26) * 473739814) & 63)) + 785625595 | *(v26) - 393266336) >> 1) & 63));
    v11 = ...;
    v15 = *(v26) >> 5;
    v16 = *(v26) * 128;
    v0 = ...;
    if (v0)
    {
        v0 = 63 & v11;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v0 = 31 & v7;
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v0 = *((int *)((char *)&v9 + 4));
        v20 = v0;
        v0 = v9;
        v9 = v0;
        v10 = v20;
        v2 = 15 & v5;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v5 << ((char)v1 & 63);
        v2 = 15 & v5;
        v1 = 1 | v2;
        v1 = v5 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v2 = v8 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v8 << ((char)v1 & 63);
        v2 = v8 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v8 >> ((char)v1 & 63);
        v0 |= v1;
        v16 = v0;
        v1 = v6 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v8 >> ((char)v0 & 63);
        v15 = v0;
        v21 = *((char *)&v16 + 3);
        v18 = *((char *)&v16 + 1);
        v17 = *((char *)&v16 + 4);
        v19 = v21;
        v22 = v11;
        v11 = *((short *)((char *)&v11 + 6));
        v14 = *((short *)((char *)&v11 + 4));
        v13 = v22;
        v0 = v8 - v11;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
        v0 = 63 & *((long long *)&v9);
        v0 *= 16;
        v0 |= *((long long *)&v9);
        v9 = v0;
        v23 = *((char *)&v11 + 1);
        v12 = v14;
        v14 = v23;
        v0 = *((int *)&v13);
        v24 = v0;
        v0 = v11;
        v11 = v0;
        v13 = v24;
    }
    v0 = v16 | v15;
    v3 = v11 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v9 << ((char)v2 & 63);
    v3 = v11 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v9 >> ((char)v2 & 63);
    v1 |= v2;
    v0 |= v1;
    v1 = v8 | v7;
    v2 = v6 + v5;
    v1 |= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v2 = 15 & v11;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v7 << ((char)v1 & 63);
        v2 = 15 & v11;
        v1 = 1 | v2;
        v1 = v7 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v0 = 15 & v6;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v0 += v11;
        v16 = v0;
        v1 = *((short *)((char *)&v11 + 4));
        v13 = v11;
        v11 = v1;
        v0 = v6 - v5;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v6;
        v6 = v0;
    }
    v0 = 15 & v6;
    v0 *= 4;
    v0 |= v7;
    v7 = v0;
    v1 = v0 >> 2;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v6 >> ((char)v0 & 63);
    v3 = v7 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v6 << ((char)v2 & 63);
    v0 |= v1;
    v9 = v0;
    v0 = v6 + v7;
    v0 = 15 & v0;
    v0 *= 4;
    v0 |= v7;
    v7 = v0;
    v1 = 7 & v11;
    v0 = 1 | v1;
    v0 = v8 >> ((char)v0 & 63);
    v8 = v0;
    v0 = 63 & v0;
    v0 *= 16;
    v0 |= v6;
    v6 = v0;
    v1 = *((short *)((char *)&v16 + 4));
    v19 = v16;
    v16 = v1;
    v2 = v11 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v9 << ((char)v1 & 63);
    v2 = v11 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v9 >> ((char)v1 & 63);
    v0 |= v1;
    v3 = v16 | v15;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v3 = v16 | v15;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v4 = v11 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v9 << ((char)v3 & 63);
    v4 = v11 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v9 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v7 * v8;
    v2 = v5 * v6;
    v1 |= v2;
    v0 |= v1;
    *(v27) = v0;
    return 0;
}
