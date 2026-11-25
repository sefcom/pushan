int VM_1()
{
    unsigned long long v0;  // [bp-0x160], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x158], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v2;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x58]
    unsigned long long v6;  // [bp-0x50]
    unsigned long long v7;  // [bp-0x48]
    unsigned long v8;  // [bp-0x40]
    unsigned long long v9;  // [bp-0x38]
    unsigned long v10;  // [bp-0x30]
    unsigned long long v11;  // [bp-0x28]
    unsigned long long v12;  // [bp-0x20]
    char v13;  // [bp-0x1e]
    char v14;  // [bp-0x1a]
    char v15;  // [bp-0x18]
    unsigned long long *v17;  // rdi
    unsigned long v18;  // rsi

    v5 = (*(v17) >> 61 | *(v17) * 8) >> 7;
    v7 = *(v17) >> 7;
    v8 = (1920424682 + (*(v17) << ((char)(1 | 7 & (*(v17) >> 61 | *(v17) * 8) >> 8) & 63)) | *(v17)) >> ((char)(1 | 7 & (*(v17) >> 7) - __ROR__((*(v17) >> 61 | *(v17) * 8) >> 7, 51) >> 1) & 63);
    v9 = *(v17) >> 1;
    v10 = *(v17) - (*(v17) >> 7);
    v11 = (*(v17) >> 7) * 32 + *(v17) * ((1920424682 + (*(v17) << ((char)(1 | 7 & (*(v17) >> 61 | *(v17) * 8) >> 8) & 63)) | *(v17)) >> ((char)(1 | 7 & (*(v17) >> 7) - __ROR__((*(v17) >> 61 | *(v17) * 8) >> 7, 51) >> 1) & 63));
    v12 = ...;
    v15 = *((char *)&v12 + 2);
    v13 = *((char *)&v12 + 6);
    v14 = v15;
    v6 = (31 & *(v17) >> 1) * 8 | 1920424682 + (*(v17) << ((char)(1 | 7 & (*(v17) >> 61 | *(v17) * 8) >> 8) & 63));
    v0 = ...;
    if (v0)
    {
        v1 = 7 & v5;
        v1 *= 4;
        v0 = v1 | v11;
        v11 = v0;
        v0 = 15 & v5;
        v0 = 1 | v0;
        v0 = v9 >> ((char)v0 & 63);
        v3 = 15 & v5;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v9 << ((char)v2 & 63);
        v0 = v1 | v0;
        v7 = v0;
    }
    v0 = v6 & v5;
    v2 = v8 ^ v7;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = v10 & v9;
    v3 = v11 * v12;
    v2 = v3 + v2;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = v10 & v9;
    v4 = v11 * v12;
    v3 = v4 + v3;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v6 & v5;
    v4 = v8 ^ v7;
    v3 = v4 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v18;
    *(v1) = v0;
    return 0;
}
