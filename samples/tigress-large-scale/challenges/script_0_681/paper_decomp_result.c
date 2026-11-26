int VM_1()
{
    unsigned long long v0;  // [bp-0x1c0], Other Possible Types: unsigned long, unsigned int *, unsigned long long *, unsigned short *, char *, unsigned int, void*
    unsigned long v1;  // [bp-0x1b8], Other Possible Types: unsigned long long *, void*, unsigned long long, unsigned int, unsigned int *, char, unsigned short, unsigned short *, char *
    unsigned long v2;  // [bp-0x1b0], Other Possible Types: void*, unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x1a8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x198], Other Possible Types: unsigned long, void*, unsigned long long *
    void* v6;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long
    unsigned long v7;  // [bp-0xb8], Other Possible Types: unsigned long long
    unsigned long long v8;  // [bp-0xb0], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned short v9;  // [bp-0xae]
    unsigned int v10;  // [bp-0xac], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0xaa]
    unsigned long v12;  // [bp-0xa8], Other Possible Types: unsigned short, char
    char v13;  // [bp-0xa7]
    unsigned short v14;  // [bp-0xa6]
    unsigned short v15;  // [bp-0xa4]
    unsigned short v16;  // [bp-0xa2]
    char v17;  // [bp-0xa1]
    unsigned long long v18;  // [bp-0xa0], Other Possible Types: unsigned long, char
    char v19;  // [bp-0x9e]
    char v20;  // [bp-0x9d]
    char v21;  // [bp-0x9c]
    char v22;  // [bp-0x9b]
    char v23;  // [bp-0x99]
    unsigned long v24;  // [bp-0x98], Other Possible Types: unsigned long long
    unsigned long long v25;  // [bp-0x90]
    unsigned long v26;  // [bp-0x88], Other Possible Types: unsigned short, unsigned int
    unsigned short v27;  // [bp-0x86]
    unsigned short v28;  // [bp-0x84], Other Possible Types: unsigned int
    char v29;  // [bp-0x83]
    char v30;  // [bp-0x82], Other Possible Types: unsigned short
    unsigned long v31;  // [bp-0x80], Other Possible Types: char, unsigned long long
    char v32;  // [bp-0x7e]
    char v33;  // [bp-0x7a]
    void* v34;  // [bp-0x6e]
    unsigned int v35;  // [bp-0x64]
    unsigned short v36;  // [bp-0x5c]
    unsigned int v37;  // [bp-0x58]
    char v38;  // [bp-0x52]
    unsigned int v39;  // [bp-0x4e]
    char v40;  // [bp-0x4a]
    unsigned short v41;  // [bp-0x48]
    char v42;  // [bp-0x42]
    char v43;  // [bp-0x41]
    char v44;  // [bp-0x3c]
    unsigned short v45;  // [bp-0x3a]
    char v46;  // [bp-0x34]
    unsigned short v47;  // [bp-0x30]
    char v48;  // [bp-0x2e]
    char v49;  // [bp-0x20]
    unsigned short v50;  // [bp-0x1e]
    unsigned short v51;  // [bp-0x1c]
    unsigned short v52;  // [bp-0x1a]
    unsigned long long *v54;  // rdi
    unsigned long long *v55;  // rsi

    v7 = 2756795 + *(v54);
    v8 = 491466541 + *(v54);
    v12 = (491466541 + *(v54)) * 222455247191619780 ^ (*(v54) >> ((char)(64 - (1 | 15 & 2756795 + *(v54) >> 1)) & 63) | *(v54) << ((char)(1 | 15 & 2756795 + *(v54) >> 1) & 63));
    v18 = *(v54) >> 55 | *(v54) * 0x200;
    v24 = (*(v54) * 0x20000000000000 | *(v54) >> 11) * (125062366 << ((char)(1 | 15 & (1063024328 ^ 491466541 + *(v54)) >> 2) & 63));
    v26 = (*(v54) >> ((char)(1 | 7 & 491466541 + *(v54)) & 63)) * (7720735661034568 + *(v54) * 2 - (*(v54) * 0x20000000000000 | *(v54) >> 11) * (125062366 << ((char)(1 | 15 & (1063024328 ^ 491466541 + *(v54)) >> 2) & 63)));
    v31 = ...;
    v0 = ...;
    if (v0)
    {
        v0 = 63 & v12;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v0 = v31 | v26;
        v12 = v0;
    }
    else
    {
        v0 = 31 & v8;
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v12 = *((short *)((char *)&v12 + 4));
        v0 = 31 & v31;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v0 = v18 * v31;
        v24 = v0;
        v4 = v18 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v18 >> ((char)v2 & 63);
        v5 = v18 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v18 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v24;
        v24 = v0;
    }
    v0 = v18 | v7;
    v0 ^= v7;
    v25 = v0;
    v0 = v8 - v26;
    v31 = v0;
    v34 = 0;
    while (true)
    {
        v0 = v34 < 7;
        if (!v0)
            break;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v35 = v1;
        v1 = v34 * 8;
        v0 = v1 + &v7;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v35;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = v1 + (char *)v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v1 ^= v18;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 4;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v5 = v34 * 8;
        v4 = v5 + &v7;
        v4 = *(v4);
        v4 >>= 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v12 >> ((char)v2 & 63);
        v6 = v34 * 8;
        v5 = v6 + &v7;
        v5 = *(v5);
        v5 >>= 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v12 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v18;
        v18 = v0;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v36 = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v34 * 8;
        v0 = v1 + &v7;
        *(v0) = v36;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v1 = v8 * v1;
        v0 = 7 & v1;
        v0 *= 4;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v1 &= v12;
        v0 = 15 & v1;
        v0 *= 8;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = v24 | v1;
        v31 = v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v37 = v1;
        v1 = v34 * 8;
        v0 = v1 + &v7;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v37;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v37 = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v34 * 8;
        v0 = v1 + &v7;
        *(v0) = v37;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = v1 + (char *)v0;
        v8 = v0;
        v0 = 2 + v34;
        v34 = v0;
    }
    v34 = 0;
    while (true)
    {
        v0 = v34 < 7;
        if (!v0)
            break;
        v5 = v34 * 8;
        v4 = v5 + &v7;
        v4 = *(v4);
        v4 >>= 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v26 >> ((char)v2 & 63);
        v0 = 15 & v1;
        v0 *= 8;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = v1 - v18;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v1 = *((char *)&v18 + 7);
        v23 = v18;
        v18 = v1;
        v0 = 63 & v18;
        v0 *= 16;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v5 = 1 + v34;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 <<= (char)v1 & 63;
        v18 = v0;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v38 = v1;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 1 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 1 + v0;
        *(v0) = v38;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = v1 * v0;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v0 = 7 & v18;
        v0 *= 4;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v39 = v1;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v0 = v1 + &v7;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v39;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 2;
        v1 = *(v1);
        v40 = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 5 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 5 + v0;
        *(v0) = v40;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 8;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 8;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 4;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v3 = v34 * 8;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 = v2 + v1;
        v0 = 7 & v1;
        v0 *= 4;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v0 = 7 & v31;
        v0 *= 4;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v31;
        v31 = v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v6 = 1 + v34;
        v5 = v6 * 8;
        v4 = v5 + &v7;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 = 31 & v1;
        v0 *= 8;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        v41 = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v34 * 8;
        v0 = v1 + &v7;
        *(v0) = v41;
        v1 = v34 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v5 = 1 + v34;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 >>= (char)v1 & 63;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v6 = 1 + v34;
        v5 = v6 * 8;
        v4 = v5 + &v7;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v42 = *((char *)&v12 + 7);
        v17 = *((char *)&v12 + 1);
        v13 = v42;
        v43 = *((char *)&v18 + 4);
        v21 = *((char *)&v18 + 3);
        v20 = v43;
        v22 = v18;
        v0 = v31 + v18;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v5 = v34 * 8;
        v4 = v5 + &v7;
        v4 = *(v4);
        v4 >>= 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v12 >> ((char)v2 & 63);
        v6 = v34 * 8;
        v5 = v6 + &v7;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v12 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v44 = *((char *)&v26 + 5);
        v29 = *((char *)&v26 + 6);
        v30 = v44;
        v0 = 1 + v34;
        v34 = v0;
    }
    v0 = v25 & v24;
    v1 = v31 + v26;
    v0 = v1 + (char *)v0;
    v1 = v12 * v18;
    v2 = v7 - v8;
    v1 ^= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v0 = v12 & v7;
        v18 = v0;
        v1 = v18 + v7;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v24;
        v24 = v0;
        v0 = v7 + v18;
        v18 = v0;
        v45 = v26;
        v26 = *((short *)((char *)&v26 + 4));
        v28 = v45;
        v1 = v25 - v26;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v0 = 31 & v7;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v1 = v18 + v25;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v0 = v26 | v18;
        v26 = v0;
        v0 = v8 - v0;
        v12 = v0;
        v1 = *((int *)((char *)&v26 + 4));
        v28 = v26;
        v26 = v1;
        v4 = v12 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v31 << ((char)v2 & 63);
        v5 = v12 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v31 >> ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v31;
        v31 = v0;
        v0 = v7 ^ v24;
        v24 = v0;
        v46 = v12;
        v12 = *((char *)&v12 + 7);
        v17 = v46;
        v0 = 7 & v31;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v47 = *((short *)((char *)&v12 + 6));
        v16 = *((short *)((char *)&v12 + 2));
        v14 = v47;
        v47 = *((short *)((char *)&v12 + 4));
        v15 = v16;
        v16 = v47;
        v0 = 15 & v7;
        v0 *= 4;
        v0 |= v31;
        v31 = v0;
    }
    else
    {
        v48 = v31;
        v31 = *((char *)&v31 + 2);
        v32 = v48;
        v1 = *((char *)&v31 + 6);
        v33 = v31;
        v31 = v1;
        v1 = *((short *)((char *)&v8 + 2));
        v9 = v8;
        v8 = v1;
        v1 = *((int *)((char *)&v8 + 4));
        v10 = v8;
        v8 = v1;
        v0 = *((long long *)&v8) | v26;
        v18 = v0;
        v0 = v18 + v12;
        v25 = v0;
        v1 = *((char *)&v18 + 7);
        v23 = v18;
        v18 = v1;
        v49 = *((char *)&v18 + 5);
        v22 = *((char *)&v18 + 2);
        v19 = v49;
        v2 = 7 & v31;
        v1 = 1 | v2;
        v0 = v18 >> ((char)v1 & 63);
        v7 = v0;
        v50 = *((short *)((char *)&v26 + 2));
        v27 = *((short *)((char *)&v26 + 6));
        v30 = v50;
        v1 = *((short *)((char *)&v26 + 4));
        v28 = v26;
        v26 = v1;
    }
    v51 = v8;
    v8 = *((short *)((char *)&v8 + 6));
    v11 = v51;
    v1 = v8 + v25;
    v0 = 15 & v1;
    v0 *= 8;
    v0 |= v7;
    v7 = v0;
    v52 = *((short *)((char *)&v8 + 4));
    v10 = *((short *)((char *)&v8 + 2));
    v9 = v52;
    v0 = v12 - v18;
    v4 = *((long long *)&v8) >> 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v7 >> ((char)v2 & 63);
    v0 = v1 * v0;
    v4 = v31 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = *((long long *)&v26) >> ((char)v2 & 63);
    v5 = v31 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *((long long *)&v26) << ((char)v3 & 63);
    v1 |= v2;
    v5 = v25 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v24 << ((char)v3 & 63);
    v6 = v25 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v24 >> ((char)v4 & 63);
    v2 |= v3;
    v1 &= v2;
    v0 = v1 + (char *)v0;
    *(v55) = v0;
    return 0;
}
