int VM_1()
{
    unsigned int v0;  // [bp-0x180]
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x158]
    unsigned long long v6;  // [bp-0x150]
    unsigned long long v7;  // [bp-0x148]
    unsigned long long v8;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long v9;  // [bp-0x70], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x6c]
    unsigned long long v11;  // [bp-0x68]
    unsigned long v12;  // [bp-0x60], Other Possible Types: unsigned short, unsigned int, unsigned long long
    unsigned short v13;  // [bp-0x5e]
    unsigned short v14;  // [bp-0x5c], Other Possible Types: unsigned int, char
    unsigned long v15;  // [bp-0x58], Other Possible Types: unsigned int, unsigned long long
    unsigned int v16;  // [bp-0x54]
    unsigned long v17;  // [bp-0x50]
    unsigned long long v18;  // [bp-0x48]
    unsigned short v19;  // [bp-0x44]
    char v20;  // [bp-0x43]
    unsigned short v21;  // [bp-0x42]
    char v22;  // [bp-0x41]
    unsigned long v23;  // [bp-0x40]
    unsigned short v24;  // [bp-0x3e]
    unsigned short v25;  // [bp-0x3c]
    unsigned int v26;  // [bp-0x34]
    unsigned short v27;  // [bp-0x30]
    unsigned short v28;  // [bp-0x2c]
    unsigned int v29;  // [bp-0x28]
    char v30;  // [bp-0x24]
    unsigned short v31;  // [bp-0x22]
    unsigned short v32;  // [bp-0x20]
    unsigned long long *v34;  // rdi
    unsigned long long *v35;  // rsi

    v8 = *(v34) * 0x8000000000000000 | *(v34) >> 1;
    v9 = *(v34) >> 49 | *(v34) * 0x8000;
    v11 = (*(v34) * 0x8000000000000000 | *(v34) >> 1) + (*(v34) >> 49 | *(v34) * 0x8000) + 835172667 + *(v34);
    v12 = *(v34) - (*(v34) * 0x8000000000000000 | *(v34) >> 1);
    v15 = ((*(v34) * 0x8000000000000000 | *(v34) >> 1) + (*(v34) >> 49 | *(v34) * 0x8000) + 835172667 + *(v34) | *(v34) - (*(v34) * 0x8000000000000000 | *(v34) >> 1)) + *(v34);
    v17 = (*(v34) * 0x8000000000000000 | *(v34) >> 1) + (*(v34) >> 49 | *(v34) * 0x8000) + 835172667 + *(v34) - 837211952 + (*(v34) >> ((char)(64 - (1 | 15 & *(v34) - (*(v34) * 0x8000000000000000 | *(v34) >> 1))) & 63) | *(v34) << ((char)(1 | 15 & *(v34) - (*(v34) * 0x8000000000000000 | *(v34) >> 1)) & 63));
    v18 = __ROR__(*(v34) >> 49 | *(v34) * 0x8000, 1) | *(v34) << ((char)(64 - (1 | 15 & *(v34) - (*(v34) * 0x8000000000000000 | *(v34) >> 1))) & 63) | *(v34) >> ((char)(1 | 15 & *(v34) - (*(v34) * 0x8000000000000000 | *(v34) >> 1)) & 63);
    v23 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = 63 & v17;
        v1 = v2 * 16;
        v1 |= v15;
        v15 = v1;
        v4 = v9 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v8 << ((char)v2 & 63);
        v5 = v9 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v8 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v2 = v17 * v1;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v1 = *((int *)((char *)&v15 + 4));
        v16 = v15;
        v15 = v1;
        v2 = *((long long *)&v15) >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v8 << ((char)v1 & 63);
        v12 = v1;
    }
    else
    {
        v2 = 63 & v23;
        v1 = v2 * 16;
        v1 |= v12;
        v12 = v1;
        v26 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v14 = v26;
        v27 = v14;
        v14 = *((short *)((char *)&v12 + 2));
        v13 = v27;
        v14 = *((char *)&v13 + 1);
        v28 = *((short *)((char *)&v23 + 2));
        v24 = *((short *)((char *)&v23 + 4));
        v25 = v28;
        v29 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v10 = v29;
        v30 = *((char *)&v18 + 7);
        v22 = *((char *)&v18 + 5);
        v20 = v30;
        v2 = v8 * v18;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v2 = 31 & v1;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v2 = 31 & *((long long *)&v9);
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
    }
    v31 = v12;
    v12 = *((short *)((char *)&v12 + 4));
    v14 = v31;
    v2 = 31 & v8;
    v1 = v2 * 16;
    v1 |= v11;
    v11 = v1;
    v32 = *((short *)((char *)&v18 + 4));
    v19 = *((short *)((char *)&v18 + 6));
    v21 = v32;
    v5 = 15 & v12;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v11 << ((char)v3 & 63);
    v6 = 15 & v12;
    v5 = 1 | v6;
    v4 = v11 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v4 = 7 & v9;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v1 = v2 << ((char)v1 & 63);
    v4 = 7 & v9;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v6 = 15 & v12;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v11 << ((char)v4 & 63);
    v7 = 15 & v12;
    v6 = 1 | v7;
    v5 = v11 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v2 = v17 | v15;
    v4 = v23 | v18;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 -= v2;
    *(v35) = v1;
    return 0;
}
