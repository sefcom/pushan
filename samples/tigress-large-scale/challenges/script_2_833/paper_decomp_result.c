int VM_1()
{
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, char, unsigned int, unsigned short
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x250]
    unsigned long long v7;  // [bp-0x78]
    unsigned long v8;  // [bp-0x70], Other Possible Types: char, unsigned int, unsigned long long
    char v9;  // [bp-0x6e]
    unsigned int v10;  // [bp-0x6c]
    unsigned long v11;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v12;  // [bp-0x66]
    unsigned long long v13;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long v14;  // [bp-0x58]
    unsigned long long v15;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned long v16;  // [bp-0x48], Other Possible Types: char
    char v17;  // [bp-0x46]
    char v18;  // [bp-0x43]
    char v19;  // [bp-0x42]
    unsigned long v20;  // [bp-0x40]
    char v21;  // [bp-0x30]
    unsigned long long *v23;  // rdi
    char v24;  // cl
    unsigned long long *v25;  // rsi

    v7 = (497407635 & *(v23)) - 118188116082198256;
    v24 = 1 | 15 & (497407635 & *(v23)) - 118188116082198256;
    v8 = *(v23) << ((char)(64 - (1 | 15 & (497407635 & *(v23)) - 118188116082198256)) & 63) | *(v23) >> (v24 & 63);
    v11 = *(v23) << ((char)(64 - (1 | 15 & (497407635 & *(v23)) - 118188116082198256)) & 63) | *(v23) >> (v24 & 63) | *(v23);
    v13 = 434882261 * ((*(v23) << ((char)(64 - (1 | 15 & (497407635 & *(v23)) - 118188116082198256)) & 63) | *(v23) >> ((char)(1 | 15 & (497407635 & *(v23)) - 118188116082198256) & 63) | *(v23)) << ((char)(1 | 7 & (497407635 & *(v23)) - 118188116082198256 >> 2) & 63)) + *(v23) - 974749015;
    v14 = ...;
    v15 = ...;
    v16 = *(v23) * (*(v23) << ((char)(64 - (1 | 15 & (497407635 & *(v23)) - 118188116082198256)) & 63) | *(v23) >> ((char)(1 | 15 & (497407635 & *(v23)) - 118188116082198256) & 63)) * (310646289 << ((char)(64 - (1 | 15 & (497407635 & *(v23)) - 118188116082198256 >> 1)) & 63) | 310646289 >> ((char)(1 | 15 & (497407635 & *(v23)) - 118188116082198256 >> 1) & 63));
    v20 = *(v23) * 8;
    v0 = ...;
    if (!v0)
    {
        v1 = 31 & v16;
        v0 = v1 * 16;
        v0 |= v15;
        v15 = v0;
        v1 = v16 * v11;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v21 = v16;
        v0 = *((char *)&v16 + 2);
        v16 = v0;
        v17 = v21;
        v0 = *((char *)&v16 + 6);
        v21 = v0;
        v0 = *((char *)&v16 + 5);
        v19 = v0;
        v18 = v21;
        v0 = v14 * v14;
        v8 = v0;
        v1 = 31 & v15;
        v0 = v1 * 16;
        v0 |= v13;
        v13 = v0;
        v1 = 31 & v0;
        v0 = v1 * 8;
        v0 |= v13;
        v13 = v0;
        v0 *= v7;
        v20 = v0;
        v1 = v16 | v14;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
    }
    else
    {
        v0 = *((int *)((char *)&v8 + 4));
        v10 = v8;
        v8 = v0;
        v1 = 15 & v16;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
        v1 = 7 & v11;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
        v2 = v20 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v13 >> ((char)v1 & 63);
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v13;
        v13 = v0;
        v0 = *((char *)&v8 + 2);
        v9 = v8;
        v8 = v0;
        v2 = v15 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v14 << ((char)v1 & 63);
        v3 = v15 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v14 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= *((long long *)&v8);
        v8 = v0;
        v1 = v15 >> 3;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v8 >> ((char)v0 & 63);
        v2 = v15 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v8 << ((char)v1 & 63);
        v0 |= v1;
        v7 = v0;
        v1 = v15 >> 2;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v16 << ((char)v0 & 63);
        v2 = v15 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v16 >> ((char)v1 & 63);
        v0 |= v1;
        v8 = v0;
        v0 = *((short *)((char *)&v11 + 2));
        v12 = v11;
        v11 = v0;
    }
    v3 = v20 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v16 << ((char)v2 & 63);
    v4 = v20 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v16 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v15 | v14;
    v0 = v1 << ((char)v0 & 63);
    v4 = v20 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v16 << ((char)v3 & 63);
    v5 = v20 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v16 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v15 | v14;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v4 = v13 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v11 << ((char)v3 & 63);
    v5 = v13 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v11 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = v8 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v7 >> ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v5 = v13 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v11 << ((char)v4 & 63);
    v6 = v13 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v11 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v8 >> 2;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = v7 >> ((char)v3 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 ^= v1;
    *(v25) = v0;
    return 0;
}
