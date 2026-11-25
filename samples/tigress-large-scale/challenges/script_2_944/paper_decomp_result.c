int VM_1()
{
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260]
    unsigned long long v5;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x250]
    unsigned long long v7;  // [bp-0x248]
    unsigned long long v8;  // [bp-0x240]
    unsigned long long v9;  // [bp-0x78]
    unsigned long long v10;  // [bp-0x70]
    unsigned long v11;  // [bp-0x68]
    unsigned long long v12;  // [bp-0x60]
    unsigned long long v13;  // [bp-0x58]
    unsigned long long v14;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned short v15;  // [bp-0x4e]
    unsigned int v16;  // [bp-0x4c]
    unsigned short v17;  // [bp-0x4a]
    unsigned long long v18;  // [bp-0x48]
    unsigned long long v19;  // [bp-0x40]
    unsigned int v20;  // [bp-0x38]
    unsigned short v21;  // [bp-0x34]
    unsigned long long *v23;  // rdi
    unsigned long long *v24;  // rsi

    v9 = *(v23) * 0x8000000000000000 | *(v23) >> 1;
    v10 = (*(v23) >> 59 | *(v23) * 32) >> ((char)(64 - (1 | 15 & ((*(v23) * 0x8000000000000000 | *(v23) >> 1) >> 7) + 800734704 >> 1)) & 63) | (*(v23) >> 59 | *(v23) * 32) << ((char)(1 | 15 & ((*(v23) * 0x8000000000000000 | *(v23) >> 1) >> 7) + 800734704 >> 1) & 63);
    v11 = 985840465 + *(v23);
    v12 = *(v23) * ((*(v23) >> 59 | *(v23) * 32) >> ((char)(64 - (1 | 15 & ((*(v23) * 0x8000000000000000 | *(v23) >> 1) >> 7) + 800734704 >> 1)) & 63) | (*(v23) >> 59 | *(v23) * 32) << ((char)(1 | 15 & ((*(v23) * 0x8000000000000000 | *(v23) >> 1) >> 7) + 800734704 >> 1) & 63));
    v13 = ...;
    v14 = *(v23) * 0x8000000000000000 | *(v23) >> 1;
    v18 = *(v23) * 227481879;
    v19 = 985840465 + *(v23) | *(v23);
    v0 = ...;
    if (v0)
    {
        v20 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v16 = v20;
        v21 = *((short *)((char *)&v14 + 2));
        v15 = *((short *)((char *)&v16 + 2));
        v17 = v21;
        v0 = v9 * v9;
        v12 = v0;
        v3 = v11 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v13 << ((char)v1 & 63);
        v3 = v11 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v13 >> ((char)v1 & 63);
        v0 |= v1;
        v19 = v0;
        v2 = v11 >> 3;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v9 >> ((char)v0 & 63);
        v4 = v11 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v9 << ((char)v2 & 63);
        v0 |= v1;
        v18 = v0;
        v1 = v0 + v12;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= *((long long *)&v14);
        v14 = v0;
        v0 = 15 & v9;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
        v1 = v18 * v12;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v18;
        v18 = v0;
    }
    v0 = v10 + v9;
    v1 = v12 + v11;
    v0 = v1 ^ v0;
    v3 = v14 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v13 >> ((char)v1 & 63);
    v5 = v14 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v13 << ((char)v3 & 63);
    v1 |= v2;
    v6 = 15 & v19;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v5 = v18 >> ((char)v5 & 63);
    v8 = 15 & v19;
    v7 = 1 | v8;
    v6 = v18 << ((char)v7 & 63);
    v5 |= v6;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v6 = 15 & v19;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v5 = v18 >> ((char)v5 & 63);
    v8 = 15 & v19;
    v7 = 1 | v8;
    v6 = v18 << ((char)v7 & 63);
    v5 |= v6;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v5 = v14 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v13 >> ((char)v3 & 63);
    v7 = v14 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v13 << ((char)v5 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 *= v1;
    *(v24) = v0;
    return 0;
}
