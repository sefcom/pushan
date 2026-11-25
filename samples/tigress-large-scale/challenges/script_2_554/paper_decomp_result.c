int VM_1()
{
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258]
    unsigned long long v6;  // [bp-0x250]
    unsigned long long v7;  // [bp-0x248]
    unsigned long long v8;  // [bp-0x240]
    unsigned long long v9;  // [bp-0x78]
    unsigned long long v10;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0x6c]
    unsigned long long v12;  // [bp-0x68]
    unsigned long long v13;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x5c]
    unsigned long long v15;  // [bp-0x58]
    unsigned long long v16;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned long long v17;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long long v18;  // [bp-0x40], Other Possible Types: char
    char v19;  // [bp-0x3f]
    unsigned short v20;  // [bp-0x34]
    unsigned short v21;  // [bp-0x32]
    char v22;  // [bp-0x30]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    v9 = *(v24) * 82268867;
    v10 = 383507551 | *(v24);
    v12 = 530664943 + *(v24) * 82268867 ^ *(v24);
    v13 = ...;
    v15 = ...;
    v16 = ...;
    v17 = ...;
    v18 = *(v24) >> 7;
    v0 = ...;
    if (!v0)
    {
        v1 = 15 & v15;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
        v1 = 15 & v18;
        v0 = v1 * 8;
        v0 |= v13;
        v13 = v0;
        v22 = v18;
        v18 = *((char *)&v18 + 1);
        v19 = v22;
        v1 = 15 & v12;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v1 = 63 & v0;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v2 = v18 + v18;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v1 = 31 & v12;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
    }
    else
    {
        v5 = v16 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v17 << ((char)v2 & 63);
        v6 = v16 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v17 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
        v20 = v13;
        v13 = *((short *)((char *)&v13 + 4));
        v14 = v20;
        v0 = v10 * v17;
        v15 = v0;
        v0 = v13 & v16;
        v12 = v0;
        v0 = v15 * 0x2000000000000;
        v1 = v15 >> 15;
        v0 |= v1;
        v9 = v0;
        v5 = v12 >> 1;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v10 >> ((char)v3 & 63);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v13;
        v13 = v0;
        v21 = v10;
        v10 = *((short *)((char *)&v10 + 4));
        v11 = v21;
        v1 = 7 & v0;
        v0 = v1 * 4;
        v0 |= v10;
        v10 = v0;
        v2 = v9 * v18;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v9;
        v9 = v0;
        v3 = 15 & v0;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v18 >> ((char)v1 & 63);
        v2 = 15 & v9;
        v1 = 1 | v2;
        v1 = v18 << ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v1 = 15 & v12;
        v0 = v1 * 4;
        v0 |= v17;
        v17 = v0;
        v1 = 7 & v12;
        v0 = v1 * 4;
        v0 |= v10;
        v10 = v0;
        v1 = 15 & v13;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v1 = 15 & v17;
        v0 = v1 * 4;
        v0 |= v10;
        v10 = v0;
        v0 = v16 - v13;
        v17 = v0;
        v2 = v0 - v9;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v15;
        v15 = v0;
        v5 = 15 & v18;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v12 >> ((char)v3 & 63);
        v4 = 15 & v18;
        v3 = 1 | v4;
        v3 = v12 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v12;
        v12 = v0;
        v1 = 31 & v17;
        v0 = v1 * 8;
        v0 |= v10;
        v10 = v0;
        v3 = 7 & v9;
        v2 = 1 | v3;
        v2 = v0 << ((char)v2 & 63);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
    }
    v3 = v18 + v17;
    v7 = v16 >> 3;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 = v15 >> ((char)v5 & 63);
    v3 = v4 * v3;
    v3 >>= 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v3 = 15 & v10;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v9 << ((char)v1 & 63);
    v4 = 15 & v10;
    v3 = 1 | v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v12 - v13;
    v1 = v2 + v1;
    v0 = v1 << ((char)v0 & 63);
    v3 = 15 & v10;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v9 << ((char)v1 & 63);
    v4 = 15 & v10;
    v3 = 1 | v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v12 - v13;
    v1 = v2 + v1;
    v4 = v18 + v17;
    v8 = v16 >> 3;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v5 = v15 >> ((char)v6 & 63);
    v4 = v5 * v4;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    *(v25) = v0;
    return 0;
}
