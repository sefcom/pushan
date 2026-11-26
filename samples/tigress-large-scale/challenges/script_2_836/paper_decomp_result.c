int VM_1()
{
    unsigned long long *v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int
    unsigned long v1;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v2;  // [bp-0x270], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long v4;  // [bp-0x260], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long *v5;  // [bp-0x258], Other Possible Types: unsigned long, unsigned long long
    unsigned long v6;  // [bp-0x250]
    unsigned long v7;  // [bp-0x248]
    unsigned long long v8;  // [bp-0x78]
    unsigned long long v9;  // [bp-0x70]
    unsigned long v10;  // [bp-0x68]
    unsigned long v11;  // [bp-0x60]
    unsigned long v12;  // [bp-0x58]
    unsigned long long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    unsigned long long v15;  // [bp-0x40]
    unsigned long long v16;  // [bp-0x38]
    unsigned long long *v18;  // rdi
    unsigned long long *v19;  // rsi

    v8 = *(v18) * 2;
    v9 = 754433149 | *(v18) * *(v18) * 2;
    v10 = *(v18) * 16 + ((754433149 | *(v18) * *(v18) * 2) ^ *(v18));
    v11 = *(v18) * 2 + 900204785 + *(v18);
    v12 = *(v18) * 16 + ((754433149 | *(v18) * *(v18) * 2) ^ *(v18)) >> ((char)(64 - (1 | 15 & (754433149 | *(v18) * *(v18) * 2) >> 4)) & 63) | *(v18) * 16 + ((754433149 | *(v18) * *(v18) * 2) ^ *(v18)) << ((char)(1 | 15 & (754433149 | *(v18) * *(v18) * 2) >> 4) & 63) | *(v18) * *(v18) * 2;
    v13 = *(v18) * 0x2000000000000 | *(v18) >> 15;
    v14 = (*(v18) * 0x20000000000000 | *(v18) >> 11) - (*(v18) * 16 + ((754433149 | *(v18) * *(v18) * 2) ^ *(v18))) * 32;
    v15 = ((*(v18) * 0x2000000000000 | *(v18) >> 15) ^ *(v18) * 16 + ((754433149 | *(v18) * *(v18) * 2) ^ *(v18))) + 230170520 + *(v18);
    v16 = 1;
    while (true)
    {
        v0 = v16 < 6;
        if (!v0)
            break;
        v2 = -1 + v16;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v3 = 2 + v16;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = v16 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v2 = -1 + v16;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v4 = 2 + v16;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 | v8;
        *(v0) = v1;
        v6 = 2 + v16;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v7 = 2 + v16;
        v6 = v7 * 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v8;
        v5 = *(v5);
        v4 = (char *)v5 + v4;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v13;
        v13 = v1;
        v2 = -1 + v16;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v3 = -1 + v16;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = v10 | v12;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = v16 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v4 = 7 & v12;
        v4 = 1 | v4;
        v7 = -1 + v16;
        v6 = v7 * 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v8;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
        v1 = 2 + v16;
        v16 = v1;
    }
    v3 = v14 - v15;
    v2 = v3 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v13 + v12;
    v1 = v2 << ((char)v1 & 63);
    v2 = v9 + v8;
    v3 = 7 & v11;
    v3 = 1 | v3;
    v3 = v10 << ((char)v3 & 63);
    v2 = v3 + v2;
    v1 = v2 * v1;
    *(v19) = v1;
    return 0;
}
