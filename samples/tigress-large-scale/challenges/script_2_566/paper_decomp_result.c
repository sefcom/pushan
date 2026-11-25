int VM_1()
{
    unsigned long v0;  // [bp-0x280], Other Possible Types: unsigned short *, unsigned short, unsigned int, unsigned long long
    unsigned long v1;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned short *
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x250]
    unsigned long long v7;  // [bp-0x248]
    unsigned long v8;  // [bp-0x78]
    unsigned long v9;  // [bp-0x70]
    unsigned long v10;  // [bp-0x68]
    unsigned long v11;  // [bp-0x60]
    unsigned long v12;  // [bp-0x58]
    unsigned long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    unsigned long v15;  // [bp-0x40]
    unsigned long long v16;  // [bp-0x38]
    unsigned short v17;  // [bp-0x30]
    unsigned short v18;  // [bp-0x2e]
    unsigned long long *v20;  // rdi
    char v21;  // cl
    unsigned long long *v22;  // rsi

    v8 = (*(v20) - 549557252) * 128;
    v9 = *(v20) << ((char)(64 - (1 | 15 & __ROL__((*(v20) - 549557252) * 128, 9))) & 63) | *(v20) >> ((char)(1 | 15 & ((*(v20) - 549557252) * 128 >> 55 | (*(v20) - 549557252) * 0x10000)) & 63);
    v10 = *(v20) * 0x2000000000000 | *(v20) >> 15;
    v11 = *(v20) - (*(v20) << ((char)(64 - (1 | 15 & __ROL__((*(v20) - 549557252) * 128, 9))) & 63) | *(v20) >> ((char)(1 | 15 & ((*(v20) - 549557252) * 128 >> 55 | (*(v20) - 549557252) * 0x10000)) & 63));
    v12 = 179356496 + *(v20) - (*(v20) << ((char)(64 - (1 | 15 & __ROL__((*(v20) - 549557252) * 128, 9))) & 63) | *(v20) >> ((char)(1 | 15 & ((*(v20) - 549557252) * 128 >> 55 | (*(v20) - 549557252) * 0x10000)) & 63)) + *(v20);
    v13 = *(v20) << ((char)(64 - (1 | 15 & (*(v20) * 0x2000000000000 | *(v20) >> 15) >> 1)) & 63) | *(v20) >> ((char)(1 | 15 & (*(v20) * 0x2000000000000 | *(v20) >> 15) >> 1) & 63);
    v21 = 1 | 7 & ((*(v20) << ((char)(64 - (1 | 15 & (*(v20) * 0x2000000000000 | *(v20) >> 15) >> 1)) & 63) | *(v20) >> ((char)(1 | 15 & (*(v20) * 0x2000000000000 | *(v20) >> 15) >> 1) & 63)) ^ (*(v20) * 0x2000000000000 | *(v20) >> 15));
    v14 = *(v20) << (v21 & 63);
    v15 = *(v20) << (v21 & 63) | *(v20);
    v16 = 1;
    while (true)
    {
        v0 = v16 < 6;
        if (!v0)
            break;
        v1 = v16 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 += 1;
        v0 = *(v0);
        v17 = v0;
        v1 = v16 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v16 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 1;
        *(v1) = v0;
        v2 = v16 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 2;
        *(v1) = v17;
        v1 = v16 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v18 = v0;
        v1 = v16 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 += 1;
        v0 = *(v0);
        v2 = v16 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 2;
        *(v1) = v0;
        v2 = v16 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 1;
        *(v1) = v18;
        v0 = 2 + v16;
        v16 = v0;
    }
    v0 = v9 + v8;
    v3 = v11 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v10 << ((char)v2 & 63);
    v4 = v11 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v10 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 & v0;
    v3 = 7 & v13;
    v2 = 1 | v3;
    v1 = v12 << ((char)v2 & 63);
    v5 = v15 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v14 << ((char)v4 & 63);
    v6 = v15 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v14 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v4 = 7 & v13;
    v3 = 1 | v4;
    v2 = v12 << ((char)v3 & 63);
    v6 = v15 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v14 << ((char)v5 & 63);
    v7 = v15 >> 3;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v14 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 + v0;
    *(v22) = v0;
    return 0;
}
