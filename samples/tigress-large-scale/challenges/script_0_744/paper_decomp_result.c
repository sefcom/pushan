int VM_1()
{
    char v0;  // [bp-0x170], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned short, unsigned long
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148]
    unsigned long v6;  // [bp-0x140]
    unsigned long long v7;  // [bp-0x138]
    unsigned long long v8;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x5c]
    unsigned long long v11;  // [bp-0x58]
    char v12;  // [bp-0x57]
    char v13;  // [bp-0x53]
    unsigned long v14;  // [bp-0x50], Other Possible Types: unsigned short, char
    unsigned short v15;  // [bp-0x4e]
    char v16;  // [bp-0x4b]
    unsigned long long v17;  // [bp-0x48]
    unsigned long long v18;  // [bp-0x40]
    unsigned short v19;  // [bp-0x3e]
    unsigned short v20;  // [bp-0x3c]
    unsigned short v21;  // [bp-0x3a]
    unsigned long long v22;  // [bp-0x38], Other Possible Types: char
    char v23;  // [bp-0x34], Other Possible Types: unsigned short
    unsigned short v24;  // [bp-0x32]
    unsigned long long v25;  // [bp-0x30]
    char v26;  // [bp-0x27]
    char v27;  // [bp-0x24]
    unsigned short v28;  // [bp-0x22]
    unsigned short v29;  // [bp-0x1e]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    v8 = (*(v31) >> 7) - 0x5775686e000;
    v9 = *(v31) - 133261468 << ((char)(64 - (1 | 15 & (657709070 & (*(v31) >> 7) - 0x5775686e000) + 214579973)) & 63) | *(v31) - 133261468 >> ((char)(1 | 15 & (657709070 & (*(v31) >> 7) - 0x5775686e000) + 214579973) & 63);
    v11 = 0xb29a600 + ((*(v31) >> 7) - 0x5775686e000 | *(v31));
    v14 = (0xb29a600 + ((*(v31) >> 7) - 0x5775686e000 | *(v31))) * ((*(v31) >> 7) - 0x5775686e000) + *(v31) * 8;
    v17 = ...;
    v18 = (*(v31) >> 7) - 0x5775686e000 | *(v31);
    v22 = (*(v31) - 941284654) * ((((*(v31) >> 7) - 0x5775686e000 | *(v31)) >> ((char)(1 | 7 & (*(v31) >> 7) - 0x5775686e000 >> 2) & 63)) + 634027454);
    v25 = 973077487 + *(v31);
    v0 = ...;
    if (v0)
    {
        v3 = 15 & v8;
        v3 = 1 | v3;
        v2 = v8 >> ((char)v3 & 63);
        v5 = 15 & v8;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v8 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v0 = *((char *)&v14 + 5);
        v16 = v14;
        v14 = v0;
        v26 = *((char *)&v11 + 5);
        v13 = *((char *)&v11 + 1);
        v12 = v26;
        v1 = v22 + v8;
        v8 = v1;
        v2 = v17 + v8;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v8;
        v2 = v18 + v9;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        v8 = v1;
        v2 = 15 & v17;
        v2 *= 8;
        v1 = v2 | v11;
        v11 = v1;
        v2 = 15 & v14;
        v2 *= 8;
        v1 = v2 | v14;
        v14 = v1;
        v1 = *((short *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v1;
        v27 = v22;
        v22 = *((char *)&v22 + 4);
        v23 = v27;
        v3 = 15 & v14;
        v3 = 1 | v3;
        v2 = v17 << ((char)v3 & 63);
        v5 = 15 & v14;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v17 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v11;
        v11 = v1;
        v28 = *((short *)((char *)&v22 + 6));
        v24 = *((short *)((char *)&v22 + 4));
        v23 = v28;
        v1 = *((short *)((char *)&v14 + 2));
        v15 = v14;
        v14 = v1;
        v2 = 31 & v17;
        v2 *= 16;
        v1 = v2 | v22;
        v22 = v1;
        v29 = *((short *)((char *)&v18 + 6));
        v21 = *((short *)((char *)&v18 + 4));
        v20 = v29;
        v29 = *((short *)((char *)&v18 + 2));
        v19 = v21;
        v21 = v29;
        v2 = v14 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v9 << ((char)v2 & 63);
        v4 = v14 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v9 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v25 = v1;
        v2 = 31 & v8;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v3 = v18 >> 3;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 = v25 >> ((char)v3 & 63);
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v9;
        v9 = v1;
    }
    v2 = v9 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v8 << ((char)v2 & 63);
    v3 = 15 & v14;
    v3 = 1 | v3;
    v2 = v11 << ((char)v3 & 63);
    v5 = 15 & v14;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v11 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v2 >>= 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v3 = v9 >> 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v8 << ((char)v3 & 63);
    v5 = 15 & v14;
    v5 = 1 | v5;
    v4 = v11 << ((char)v5 & 63);
    v7 = 15 & v14;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v5 = v11 >> ((char)v6 & 63);
    v4 = v5 | v4;
    v4 >>= 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v2 = v18 ^ v17;
    v3 = v25 + v22;
    v2 = v3 + v2;
    v1 -= v2;
    *(v32) = v1;
    return 0;
}
