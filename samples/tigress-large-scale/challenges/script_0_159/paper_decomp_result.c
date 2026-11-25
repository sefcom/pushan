int VM_1()
{
    unsigned int v0;  // [bp-0x180]
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, char
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x158]
    unsigned long v6;  // [bp-0x150]
    unsigned long long v7;  // [bp-0x78], Other Possible Types: unsigned long, unsigned int
    unsigned int v8;  // [bp-0x74]
    unsigned long long v9;  // [bp-0x70], Other Possible Types: char
    char v10;  // [bp-0x6c]
    unsigned long long v11;  // [bp-0x68]
    char v12;  // [bp-0x67]
    char v13;  // [bp-0x65]
    char v14;  // [bp-0x64]
    char v15;  // [bp-0x63]
    char v16;  // [bp-0x61]
    unsigned long v17;  // [bp-0x60]
    unsigned long v18;  // [bp-0x58], Other Possible Types: unsigned short
    unsigned short v19;  // [bp-0x56]
    char v20;  // [bp-0x55]
    char v21;  // [bp-0x51]
    unsigned long long v22;  // [bp-0x50]
    unsigned short v23;  // [bp-0x48]
    unsigned long v24;  // [bp-0x40]
    char v25;  // [bp-0x38]
    char v26;  // [bp-0x32]
    unsigned int v27;  // [bp-0x28]
    char v28;  // [bp-0x22]
    unsigned short v29;  // [bp-0x20]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    v7 = 15564440312193303258 + (749265456 | *(v31));
    v9 = *(v31) - (15564440312193303258 + (749265456 | *(v31)));
    v11 = 15564440312193303258 + (749265456 | *(v31)) - (*(v31) - (15564440312193303258 + (749265456 | *(v31)))) + *(v31);
    v17 = *(v31) << ((char)(64 - (1 | 15 & *(v31) - (15564440312193303258 + (749265456 | *(v31))))) & 63) | *(v31) >> ((char)(1 | 15 & *(v31) - (15564440312193303258 + (749265456 | *(v31)))) & 63);
    v18 = 919845940 + *(v31) - (15564440312193303258 + (749265456 | *(v31)) - (*(v31) - (15564440312193303258 + (749265456 | *(v31)))) + *(v31)) * 240450059;
    v22 = (*(v31) << ((char)(64 - (1 | 15 & 15564440312193303258 + (749265456 | *(v31)) >> 1)) & 63) | *(v31) >> ((char)(1 | 15 & 15564440312193303258 + (749265456 | *(v31)) >> 1) & 63)) - ((919845940 + *(v31) - (15564440312193303258 + (749265456 | *(v31)) - (*(v31) - (15564440312193303258 + (749265456 | *(v31)))) + *(v31)) * 240450059 | 705373733) + *(v31) - (15564440312193303258 + (749265456 | *(v31))));
    *((unsigned long long *)&v23) = 134635287 + *(v31);
    v24 = (688361070 << ((char)(1 | 7 & 15564440312193303258 + (749265456 | *(v31)) - (*(v31) - (15564440312193303258 + (749265456 | *(v31)))) + *(v31) >> 2) & 63)) + *(v31);
    v0 = ...;
    if (v0)
    {
        v25 = *((char *)&v11 + 4);
        v14 = *((char *)&v11 + 7);
        v26 = *((char *)&v11 + 3);
        v13 = v25;
        v16 = v26;
        v26 = *((char *)&v11 + 5);
        v15 = *((char *)&v11 + 1);
        v12 = v26;
        v1 = v18 - v17;
        v7 = v1;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v27 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v8 = v27;
        v2 = 31 & *((long long *)&v23);
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v23 = (&v23)[3];
        v2 = 31 & v18;
        v1 = v2 * 8;
        v1 |= v9;
        v9 = v1;
        v4 = v24 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v18 >> ((char)v1 & 63);
        v4 = v24 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v18 << ((char)v2 & 63);
        v1 |= v2;
        v17 = v1;
        v28 = *((char *)&v18 + 3);
        v20 = *((char *)&v18 + 7);
        v21 = v28;
        v1 = *((char *)&v9 + 4);
        v10 = v9;
        v9 = v1;
        v2 = 31 & *((long long *)&v7);
        v1 = v2 * 16;
        v1 |= v22;
        v22 = v1;
        v29 = v18;
        v18 = *((short *)((char *)&v18 + 2));
        v19 = v29;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v1 |= *((long long *)&v7);
        v7 = v1;
        v2 = 7 & v18;
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v3 = v18 + v22;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v9;
        v9 = v1;
    }
    v5 = v24 + *((long long *)&v23);
    v6 = v22 + v18;
    v5 |= v6;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v9 & v7;
    v3 = v17 + v11;
    v2 = v3 + v2;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v24 + *((long long *)&v23);
    v6 = v22 + v18;
    v5 |= v6;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v9 & v7;
    v4 = v17 + v11;
    v3 = v4 + v3;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v32) = v1;
    return 0;
}
