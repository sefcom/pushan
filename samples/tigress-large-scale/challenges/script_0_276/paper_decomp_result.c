int VM_1()
{
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned int, unsigned long
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x140]
    unsigned long long v7;  // [bp-0x138]
    unsigned long v8;  // [bp-0x68]
    unsigned long long v9;  // [bp-0x60]
    unsigned long v10;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    unsigned short v11;  // [bp-0x56]
    unsigned short v12;  // [bp-0x54]
    unsigned short v13;  // [bp-0x52]
    unsigned long v14;  // [bp-0x50]
    char v15;  // [bp-0x4e]
    char v16;  // [bp-0x4d]
    char v17;  // [bp-0x49]
    unsigned long long v18;  // [bp-0x48]
    unsigned long v19;  // [bp-0x40], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x3c]
    unsigned long long v21;  // [bp-0x38]
    unsigned long v22;  // [bp-0x30], Other Possible Types: unsigned short, unsigned long long
    unsigned short v23;  // [bp-0x2e]
    unsigned short v24;  // [bp-0x2c]
    unsigned short v25;  // [bp-0x2a]
    void* v26;  // [bp-0x28]
    char v27;  // [bp-0x20]
    unsigned short v28;  // [bp-0x1e]
    unsigned short v29;  // [bp-0x1c]
    unsigned short v30;  // [bp-0x1a]
    unsigned long long *v32;  // rdi
    unsigned long long *v33;  // rsi

    v8 = *(v32) - 1148527132;
    v9 = (823060627 ^ *(v32) - 1148527132) + *(v32);
    v10 = 582541894 << ((char)(1 | 15 & (823060627 ^ *(v32) - 1148527132) + *(v32) >> 2) & 63) | *(v32);
    v14 = 647171953 ^ *(v32);
    v18 = *(v32) - 1005256318;
    v19 = 14321446815621966650 + *(v32) * 993799721;
    v21 = ...;
    v22 = (582541894 << ((char)(1 | 15 & (823060627 ^ *(v32) - 1148527132) + *(v32) >> 2) & 63) | *(v32)) + *(v32);
    v26 = 0;
    while (true)
    {
        v0 = v26 < 6;
        if (!v0)
            break;
        v7 = v8 >> 3;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v9 >> ((char)v4 & 63);
        v6 = v8 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v9 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v10;
        v10 = v1;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v4 = 2 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        v18 = v1;
        v27 = *((char *)&v14 + 7);
        v17 = *((char *)&v14 + 2);
        v15 = v27;
        v16 = *((char *)&v14 + 4);
        v1 = 2 + v26;
        v26 = v1;
    }
    v2 = 31 & v18;
    v1 = v2 * 16;
    v1 |= v22;
    v22 = v1;
    v2 = 31 & v21;
    v1 = v2 * 8;
    v1 |= v22;
    v22 = v1;
    v28 = v19;
    v19 = *((short *)((char *)&v19 + 4));
    v20 = v28;
    v3 = v14 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v10 << ((char)v0 & 63);
    v4 = v14 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v10 >> ((char)v2 & 63);
    v0 |= v1;
    v3 = 15 & v9;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v8 << ((char)v1 & 63);
    v4 = 15 & v9;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v1 |= v2;
    v0 |= v1;
    v1 = v21 - v22;
    v2 = v18 - v19;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v10 - v9;
        v10 = v1;
        v29 = v10;
        v10 = *((short *)((char *)&v10 + 6));
        v13 = v29;
        v29 = *((short *)((char *)&v10 + 2));
        v11 = *((short *)((char *)&v10 + 4));
        v12 = v29;
        v2 = 31 & v14;
        v1 = v2 * 8;
    }
    else
    {
        v6 = v21 >> 2;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 = v14 >> ((char)v4 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v10;
        v10 = v1;
        v2 = 31 & v22;
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v2 = 15 & v21;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
        v6 = v1 >> 3;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 = v19 >> ((char)v4 & 63);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        v4 = v19 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v8 << ((char)v1 & 63);
        v5 = v19 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v8 >> ((char)v3 & 63);
        v1 |= v2;
        v8 = v1;
        v2 = 7 & v14;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v6 = v14 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v14 << ((char)v3 & 63);
        v7 = v14 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v14 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v30 = v22;
        v22 = *((short *)((char *)&v22 + 2));
        v23 = v30;
        v30 = *((short *)((char *)&v22 + 6));
        v25 = *((short *)((char *)&v22 + 4));
        v24 = v30;
        v3 = v14 & v10;
        v2 = 63 & v3;
        v1 = v2 * 16;
    }
    v1 |= v18;
    v18 = v1;
    v1 = v8 - v9;
    v2 = v14 + v10;
    v1 = v2 + v1;
    v5 = v22 + v21;
    v6 = v18 * v19;
    v5 = v6 * v5;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = v22 + v21;
    v5 = v18 * v19;
    v4 = v5 * v4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v8 - v9;
    v4 = v14 + v10;
    v3 = v4 + v3;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v33) = v1;
    return 0;
}
