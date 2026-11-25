int VM_1()
{
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x250]
    unsigned long long v7;  // [bp-0x248]
    unsigned long long v8;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x70]
    unsigned long long v10;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v11;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v12;  // [bp-0x58], Other Possible Types: unsigned int
    unsigned short v13;  // [bp-0x56]
    unsigned int v14;  // [bp-0x54]
    unsigned short v15;  // [bp-0x52]
    unsigned long long v16;  // [bp-0x50]
    unsigned long long v17;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long long v18;  // [bp-0x40], Other Possible Types: unsigned long
    char v19;  // [bp-0x3c]
    char v20;  // [bp-0x3b]
    unsigned int v21;  // [bp-0x38]
    unsigned short v22;  // [bp-0x34]
    char v23;  // [bp-0x32]
    unsigned long long *v25;  // rdi
    unsigned long long *v26;  // rsi

    v8 = (634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1;
    v9 = ((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1) + *(v25) - 6230967960;
    v10 = ((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1) + *(v25) - 7097537783 + (((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1) ^ *(v25));
    v11 = *(v25) - (((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1) ^ 209475776);
    v12 = -159419142 & *(v25);
    v16 = *(v25) * ((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1);
    v17 = __ROL__(((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1) + *(v25) - 7097537783 + (((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1) ^ *(v25)), 5) + *(v25) * ((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1);
    v18 = *(v25) >> ((char)(1 | 7 & (*(v25) * ((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1) & ((634999895 + *(v25)) * 0x8000000000000000 | 634999895 + *(v25) >> 1)) >> 3) & 63);
    v0 = ...;
    if (!v0)
    {
        v0 = v8 - v17;
        v10 = v0;
        v1 = v18 * v0;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
        v2 = v17 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v9 >> ((char)v1 & 63);
        v3 = v17 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v9 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v1 = v12 >> 2;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v9 >> ((char)v0 & 63);
        v17 = v0;
        v1 = v11 * v16;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v8;
        v8 = v0;
        v1 = 15 & v16;
        v0 = v1 * 4;
        v0 |= v12;
        v12 = v0;
        v1 = 7 & v8;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v1 = 31 & v9;
        v0 = v1 * 8;
        v0 |= v10;
        v10 = v0;
        v0 = v17 - v18;
        v18 = v0;
        v1 = v16 + v16;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v11;
        v11 = v0;
        v1 = 7 & v17;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v2 = v9 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v16 >> ((char)v1 & 63);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
    }
    else
    {
        v0 = v17 | v10;
        v8 = v0;
        v1 = 63 & v16;
        v0 = v1 * 16;
        v0 |= v12;
        v12 = v0;
        v21 = v12;
        v0 = *((int *)((char *)&v12 + 4));
        v12 = v0;
        v14 = v21;
        v0 = v18 + v8;
        v17 = v0;
        v1 = 31 & v18;
        v0 = v1 * 16;
        v0 |= *((long long *)&v12);
        v12 = v0;
        v2 = v8 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v11 >> ((char)v1 & 63);
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v11;
        v11 = v0;
        v1 = 15 & v8;
        v0 = v1 * 4;
        v0 |= v17;
        v17 = v0;
        v22 = *((short *)((char *)&v12 + 6));
        v15 = *((short *)((char *)&v12 + 2));
        v13 = v22;
        v1 = 31 & v12;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
        v23 = *((char *)&v18 + 4);
        v19 = *((char *)&v18 + 5);
        v20 = v23;
        v1 = 7 & v17;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v1 = 63 & v16;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
        v1 = v8 >> 3;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v8 >> ((char)v0 & 63);
        v2 = v8 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v8 << ((char)v1 & 63);
        v0 |= v1;
        v10 = v0;
        v1 = 7 & v11;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
    }
    v4 = v17 * v18;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v4 = v16 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v12 >> ((char)v3 & 63);
    v5 = v16 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v12 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v5 = v17 * v18;
    v4 = v5 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v5 = v16 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v12 >> ((char)v4 & 63);
    v6 = v16 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v12 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v9 ^ v8;
    v2 = v10 * v11;
    v1 = v2 + v1;
    v0 = v1 << ((char)v0 & 63);
    v5 = v17 * v18;
    v4 = v5 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v5 = v16 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v12 >> ((char)v4 & 63);
    v6 = v16 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v12 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 << ((char)v3 & 63);
    v6 = v17 * v18;
    v5 = v6 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v6 = v16 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v5 = v12 >> ((char)v5 & 63);
    v7 = v16 >> 4;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v6 = v12 << ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v9 ^ v8;
    v3 = v10 * v11;
    v2 = v3 + v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    *(v26) = v0;
    return 0;
}
