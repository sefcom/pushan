int VM_1()
{
    unsigned long v0;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned short, void*, unsigned short *, unsigned long long *, unsigned int
    unsigned long v1;  // [bp-0x278], Other Possible Types: void*, unsigned long long *, unsigned long long, unsigned short *
    unsigned long v2;  // [bp-0x270], Other Possible Types: void*, unsigned long long, unsigned long long *, unsigned short *
    unsigned long v3;  // [bp-0x268], Other Possible Types: unsigned long long, void*
    unsigned long v4;  // [bp-0x260]
    unsigned long long v5;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x250]
    unsigned long long v7;  // [bp-0x78]
    unsigned long long v8;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x6e]
    unsigned long long v10;  // [bp-0x68]
    unsigned long v11;  // [bp-0x60]
    unsigned long v12;  // [bp-0x58]
    unsigned long long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    unsigned long v15;  // [bp-0x40]
    void* v16;  // [bp-0x38]
    unsigned short v17;  // [bp-0x2e]
    unsigned short v18;  // [bp-0x2c]
    unsigned long long *v20;  // rdi
    unsigned long long *v21;  // rsi

    v7 = (*(v20) >> 5) * 1110320177;
    v8 = (*(v20) * 0x200000000000000 | *(v20) >> 7) << ((char)(1 | 7 & 98920524 >> ((char)(1 | 7 & (*(v20) >> 5) * 1110320177 >> 3) & 63) >> 1) & 63);
    v10 = ...;
    v11 = ...;
    v12 = ...;
    v13 = ...;
    v14 = ...;
    v15 = ...;
    v16 = 0;
    while (true)
    {
        v0 = v16 < 7;
        if (!v0)
            break;
        v0 = *((short *)((char *)&v8 + 2));
        v9 = v8;
        v8 = v0;
        v2 = v16 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v0 = *(v0);
        v17 = v0;
        v2 = v16 * 8;
        v1 = v2;
        v1 += &v7;
        v0 = *(v1);
        v3 = v16 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        *(v1) = v0;
        v3 = v16 * 8;
        v2 = v3;
        v2 += &v7;
        *(v2) = v17;
        v3 = 1 + v16;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v18 = v0;
        v3 = 1 + v16;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = 1 + v16;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 1 + v16;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 6 + v2;
        *(v1) = v18;
        v0 = v13 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v8 << ((char)v0 & 63);
        v3 = v13 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v8 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v10 = v0;
        v3 = v16 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v1 = v16 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v3 = v16 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v16 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v2 = 1 + v16;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v2 = v16 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 += v1;
        v15 = v0;
        v1 = v16 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 7 & v0;
        v0 = 1 | v0;
        v3 = 1 + v16;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v3 = 1 + v16;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v16;
        v16 = v0;
    }
    v0 = v11 + v10;
    v1 = v7 * v8;
    v0 += v1;
    v1 = v12 - v13;
    v2 = v15 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v14 << ((char)v2 & 63);
    v5 = v15 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v14 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v3 = v15 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v14 << ((char)v3 & 63);
    v6 = v15 >> 3;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v14 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v12 - v13;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 | v0;
    *(v21) = v0;
    return 0;
}
