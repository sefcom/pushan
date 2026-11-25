int VM_1()
{
    unsigned short v0;  // [bp-0x180], Other Possible Types: unsigned int, char
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, char
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long, char
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160]
    unsigned long long v5;  // [bp-0x158]
    unsigned long long v6;  // [bp-0x78]
    unsigned long v7;  // [bp-0x70]
    char v8;  // [bp-0x6e]
    char v9;  // [bp-0x6d]
    char v10;  // [bp-0x6b]
    char v11;  // [bp-0x6a]
    char v12;  // [bp-0x69]
    unsigned long long v13;  // [bp-0x68], Other Possible Types: char, unsigned short, unsigned long
    unsigned short v14;  // [bp-0x62]
    unsigned long long v15;  // [bp-0x60]
    char v16;  // [bp-0x58]
    char v17;  // [bp-0x55]
    unsigned long long v18;  // [bp-0x50]
    unsigned long long v19;  // [bp-0x48], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x46]
    unsigned short v21;  // [bp-0x42]
    unsigned long v22;  // [bp-0x40], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0x3c]
    unsigned short v24;  // [bp-0x38]
    char v25;  // [bp-0x32]
    char v26;  // [bp-0x2a]
    unsigned long long *v28;  // rdi
    unsigned long long *v29;  // rsi

    v6 = 1037998858 + *(v28) - 0xabe07ec00;
    v7 = (*(v28) - 417502185) * (325704529 & 1037998858 + *(v28) - 0xabe07ec00);
    *((unsigned long long *)&v13) = (650781156 & 1037998858 + *(v28) - 0xabe07ec00) + (*(v28) - 417502185) * (325704529 & 1037998858 + *(v28) - 0xabe07ec00) + (*(v28) >> 61 | *(v28) * 8);
    v15 = ...;
    *((unsigned long long *)&v16) = *(v28) - 45059547883 ^ (554700988 | *(v28));
    v18 = *(v28) * 394319991;
    v19 = ...;
    v22 = 1024926879 >> ((char)(1 | 7 & (*(v28) - 417502185) * (325704529 & 1037998858 + *(v28) - 0xabe07ec00) >> 1) & 63) | *(v28) * 394319991 + *(v28);
    v0 = ...;
    if (v0)
    {
        v3 = v7 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v18 >> ((char)v2 & 63);
        v13 = v1;
        v24 = v13;
        v13 = *((short *)((char *)&v13 + 6));
        v14 = v24;
        v0 = *((short *)((char *)&v22 + 4));
        v23 = v22;
        v22 = v0;
        v2 = *((long long *)&v16) + v22;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v0 = *((short *)((char *)&v19 + 2));
        v20 = v19;
        v19 = *((short *)((char *)&v19 + 6));
        v21 = v0;
        v25 = *((char *)&v7 + 6);
        v11 = *((char *)&v7 + 5);
        v10 = v25;
        v25 = *((char *)&v7 + 7);
        v12 = *((char *)&v7 + 3);
        v9 = v25;
        v1 = v15 + v13;
        v13 = v1;
        v2 = 63 & v18;
        v1 = v2 * 16;
        v1 |= v13;
        v13 = v1;
        *((unsigned long long *)&v1) = v18 - v1;
        *((long long *)&v16) = *((long long *)&v1);
        v26 = *((char *)&v7 + 2);
        v8 = v12;
        v12 = v26;
        v1 = v19 * v13;
        v6 = v1;
        v1 = v7 + v7;
        v19 = v1;
        v2 = 15 & v13;
        v1 = v2 * 8;
        v1 |= v13;
        v13 = v1;
        v1 = v6 ^ v1;
        v18 = v1;
        v5 = v13 >> 2;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v18 >> ((char)v3 & 63);
        v4 = v13 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v18 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v0 = (&v16)[3];
        v17 = v16;
        v16 = v0;
        v4 = v7 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        *((long long *)&v1) = *((long long *)&v16) >> ((char)v2 & 63);
        v3 = v7 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        *((long long *)&v2) = *((long long *)&v16) << ((char)v2 & 63);
        *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
        *((long long *)&v13) = *((long long *)&v1);
        v22 = *((short *)((char *)&v22 + 6));
    }
    v1 = v7 ^ v6;
    v2 = v15 + v13;
    v1 = v2 & v1;
    v2 = *((long long *)&v16) - v18;
    v3 = v19 - v22;
    v2 -= v3;
    v1 *= v2;
    *(v29) = v1;
    return 0;
}
