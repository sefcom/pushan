extern void g_40f020;

int VM_1()
{
    unsigned int v0;  // [bp-0x57a0], Other Possible Types: unsigned long long, char, unsigned long
    unsigned long v1;  // [bp-0x5798], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x5790], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x5788], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x5780], Other Possible Types: unsigned long
    char v5;  // [bp-0x56a8]
    unsigned long long v6;  // [bp-0x68], Other Possible Types: unsigned long, char
    char v7;  // [bp-0x65]
    unsigned long v8;  // [bp-0x60]
    unsigned short v9;  // [bp-0x5e]
    unsigned short v10;  // [bp-0x5a]
    unsigned long long v11;  // [bp-0x58], Other Possible Types: unsigned long
    char v12;  // [bp-0x54]
    char v13;  // [bp-0x51]
    unsigned long v14;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned long v15;  // [bp-0x48], Other Possible Types: unsigned long long
    unsigned short v16;  // [bp-0x46]
    unsigned short v17;  // [bp-0x42]
    unsigned long v18;  // [bp-0x40], Other Possible Types: unsigned long long
    unsigned long v19;  // [bp-0x38], Other Possible Types: char
    unsigned short v20;  // [bp-0x34]
    unsigned short v21;  // [bp-0x32], Other Possible Types: char
    unsigned long long v22;  // [bp-0x30], Other Possible Types: unsigned long, unsigned short
    unsigned short v23;  // [bp-0x2c]
    char v24;  // [bp-0x28]
    unsigned short v25;  // [bp-0x26]
    unsigned short v26;  // [bp-0x24]
    unsigned short v27;  // [bp-0x22]
    unsigned short v28;  // [bp-0x1c]
    char v29;  // [bp-0x1a]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    memcpy(&v5, &g_40f020, 22056);
    v1 = *(v31) * 0x80000000000000;
    v2 = *(v31) >> 9;
    v1 |= v2;
    v6 = v1;
    v3 = v1 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v31) << ((char)v1 & 63);
    v3 = v6 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = *(v31) >> ((char)v2 & 63);
    v1 |= v2;
    v8 = v1;
    v1 = *(v31) - 234162731;
    v11 = v1;
    v1 = v8 + *(v31);
    v2 = v6 - v11;
    v1 = v2 + v1;
    v14 = v1;
    v3 = v11 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v31) >> ((char)v1 & 63);
    v3 = v11 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = *(v31) << ((char)v2 & 63);
    v1 |= v2;
    v15 = v1;
    v1 |= v8;
    v1 |= *(v31);
    v18 = v1;
    v2 = v15 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = *(v31) >> ((char)v1 & 63);
    v19 = v1;
    v1 = *(v31) >> 49;
    v2 = *(v31) * 0x8000;
    v1 |= v2;
    v3 = v18 - v19;
    v2 = v3 & v14;
    v1 = v2 + v1;
    v22 = v1;
    v2 = 15 & v8;
    v1 = v2 * 8;
    v1 |= v11;
    v11 = v1;
    v2 = v1 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v11 >> ((char)v1 & 63);
    v18 = v1;
    v0 = v1 | v15;
    v3 = 15 & v22;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v19 << ((char)v1 & 63);
    v3 = 15 & v22;
    v2 = 1 | v3;
    v2 = v19 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 + v0;
    v4 = v14 | v11;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v8 ^ v6;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v14 | v11;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v8 ^ v6;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v1 = v15 ^ v6;
        v14 = v1;
        v2 = v6 * v6;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v2 = 31 & v19;
        v1 = v2 * 16;
        v1 |= v6;
        v6 = v1;
        v29 = *((char *)&v11 + 4);
        v12 = *((char *)&v11 + 7);
        v13 = v29;
        v2 = 31 & v22;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v1 = v8 + v1;
        v22 = v1;
    }
    else
    {
        v2 = 15 & v19;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v2 = 7 & v6;
        v1 = 1 | v2;
        v1 = v11 << ((char)v1 & 63);
        v11 = v1;
        v24 = v6;
        v6 = *((char *)&v6 + 3);
        v7 = v24;
        v25 = v22;
        v22 = *((short *)((char *)&v22 + 4));
        v23 = v25;
        v4 = v22 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v22 >> ((char)v2 & 63);
        v4 = v22 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v22 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v26 = *((short *)((char *)&v8 + 6));
        v10 = *((short *)((char *)&v8 + 2));
        v9 = v26;
        v2 = v8 | v1;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v22;
        v22 = v1;
        v27 = *((short *)((char *)&v15 + 6));
        v17 = *((short *)((char *)&v15 + 2));
        v16 = v27;
        v2 = v11 | v15;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v15;
        v15 = v1;
        v1 = v18 + v8;
        v14 = v1;
        v2 = 7 & v22;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v2 = v11 + v18;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v6;
        v6 = v1;
        v2 = v1 | v18;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v1 -= v6;
        v1 += v22;
        v8 = v1;
        v3 = 7 & v18;
        v2 = 1 | v3;
        v2 = v18 >> ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v15;
        v15 = v1;
        v0 = *((char *)&v19 + 6);
        v21 = v19;
        v19 = v0;
        v2 = v6 - v1;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v3 = v6 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v15 >> ((char)v1 & 63);
        v3 = v6 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v15 << ((char)v2 & 63);
        v1 |= v2;
        v6 = v1;
        v2 = 63 & v14;
        v1 = v2 * 16;
        v1 |= v6;
        v6 = v1;
        v28 = *((short *)((char *)&v19 + 6));
        v21 = *((short *)((char *)&v19 + 4));
        v20 = v28;
    }
    v1 = v14 + v11;
    v2 = v8 ^ v6;
    v1 |= v2;
    v4 = v22 + v19;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v3 = v18 + v15;
    v2 = v3 >> ((char)v2 & 63);
    v4 = v22 + v19;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v4 = v18 + v15;
    v3 = v4 << ((char)v3 & 63);
    v2 |= v3;
    v1 *= v2;
    *(v32) = v1;
    return 0;
}
