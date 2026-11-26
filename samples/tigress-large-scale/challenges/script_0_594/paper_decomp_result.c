int VM_1()
{
    unsigned int v0;  // [bp-0x170]
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150]
    unsigned long long v5;  // [bp-0x68]
    unsigned long long v6;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long v8;  // [bp-0x50], Other Possible Types: unsigned long long
    char v9;  // [bp-0x4f]
    char v10;  // [bp-0x4e]
    char v11;  // [bp-0x4d]
    char v12;  // [bp-0x4b]
    unsigned long long v13;  // [bp-0x48], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x42]
    unsigned long long v15;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned long long v16;  // [bp-0x38]
    char v17;  // [bp-0x36]
    char v18;  // [bp-0x35]
    char v19;  // [bp-0x32]
    unsigned long long v20;  // [bp-0x30], Other Possible Types: unsigned long
    unsigned short v21;  // [bp-0x2c]
    unsigned short v22;  // [bp-0x2a]
    unsigned short v23;  // [bp-0x28]
    char v24;  // [bp-0x26]
    char v25;  // [bp-0x22]
    char v26;  // [bp-0x1a]
    unsigned long long *v28;  // rdi
    unsigned long long *v29;  // rsi

    v5 = 923636534 | *(v28);
    v6 = (*(v28) >> ((char)(64 - (1 | 15 & (923636534 | *(v28)) >> 2)) & 63) | *(v28) << ((char)(1 | 15 & (923636534 | *(v28)) >> 2) & 63)) * 347485507;
    v7 = (*(v28) >> ((char)(64 - (1 | 15 & (923636534 | *(v28)) >> 2)) & 63) | *(v28) << ((char)(1 | 15 & (923636534 | *(v28)) >> 2) & 63)) * 44478144896 + *(v28) - (923636534 | *(v28));
    v8 = (923636534 | *(v28)) * __ROR__((*(v28) >> ((char)(64 - (1 | 15 & (923636534 | *(v28)) >> 2)) & 63) | *(v28) << ((char)(1 | 15 & (923636534 | *(v28)) >> 2) & 63)) * 347485507, 3) | *(v28) >> 1;
    v13 = ...;
    v15 = *(v28) - 920380208;
    v16 = ...;
    v20 = ...;
    v0 = ...;
    if (v0)
    {
        v1 = v7 + v13;
        v20 = v1;
        v23 = *((short *)((char *)&v20 + 6));
        v22 = *((short *)((char *)&v20 + 4));
        v21 = v23;
        v24 = *((char *)&v16 + 6);
        v19 = *((char *)&v16 + 3);
        v18 = *((char *)&v16 + 2);
        v17 = v24;
        v3 = 15 & v13;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v16 << ((char)v2 & 63);
        v4 = 15 & v13;
        v3 = 1 | v4;
        v3 = v16 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v5;
        v5 = v1;
        v2 = 15 & v1;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v1 = *((short *)((char *)&v13 + 6));
        v14 = v13;
        v13 = v1;
        v2 = v16 - v6;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v2 = 31 & v15;
        v1 = v2 * 16;
        v1 |= v5;
        v5 = v1;
        v1 &= v6;
        v15 = v1;
        v25 = *((char *)&v16 + 2);
        v17 = *((char *)&v16 + 3);
        v18 = v25;
        v2 = v16 * v16;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v2 = v5 - v1;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v2 = 63 & v6;
        v1 = v2 * 16;
        v1 |= v13;
        v13 = v1;
        v1 = v20 | v6;
        v20 = v1;
        v2 = 31 & v15;
        v1 = v2 * 16;
        v1 |= v5;
        v5 = v1;
        v2 = v16 + v16;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v2 = 63 & v13;
        v1 = v2 * 16;
        v1 |= v5;
        v5 = v1;
    }
    else
    {
        v2 = 15 & v8;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v2 = v20 - v16;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v7;
        v7 = v1;
        v2 = 31 & v15;
        v1 = v2 * 16;
        v1 |= v7;
        v7 = v1;
        v2 = 31 & v16;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v26 = *((char *)&v8 + 3);
        v11 = *((char *)&v8 + 1);
        v9 = v26;
        v26 = *((char *)&v8 + 5);
        v12 = *((char *)&v8 + 2);
        v10 = v26;
        v2 = 15 & v8;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
    }
    v3 = v15 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v15 << ((char)v2 & 63);
    v2 = 7 & v2;
    v1 = v2 * 4;
    v1 |= v7;
    v7 = v1;
    v3 = v5 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v8 >> ((char)v2 & 63);
    v2 = 31 & v2;
    v1 = v2 * 16;
    v1 |= v6;
    v6 = v1;
    v2 = v20 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v6 >> ((char)v1 & 63);
    v3 = v20 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v6 << ((char)v2 & 63);
    v1 |= v2;
    v20 = v1;
    v2 = v7 + v13;
    v2 = 7 & v2;
    v1 = v2 * 4;
    v1 |= v8;
    v8 = v1;
    v1 = v8 - v13;
    v6 = v1;
    v2 = v5 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v6 << ((char)v1 & 63);
    v7 = v1;
    v2 = v6 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v5 >> ((char)v1 & 63);
    v3 = v8 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v7 >> ((char)v2 & 63);
    v4 = v8 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v7 << ((char)v3 & 63);
    v2 |= v3;
    v1 *= v2;
    v2 = v20 | v16;
    v3 = v15 & v13;
    v2 |= v3;
    v1 *= v2;
    *(v29) = v1;
    return 0;
}
